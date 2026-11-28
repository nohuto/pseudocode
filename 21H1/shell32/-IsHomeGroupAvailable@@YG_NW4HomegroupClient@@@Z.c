/*
 * XREFs of ?IsHomeGroupAvailable@@YG_NW4HomegroupClient@@@Z @ 0x69960EC4
 * Callers:
 *     ?GetAttributesOf@COtherUsersFolder@@UAGJIPBQBU_ITEMID_CHILD@@PAK@Z @ 0x69960E80 (-GetAttributesOf@COtherUsersFolder@@UAGJIPBQBU_ITEMID_CHILD@@PAK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _RtlUIntAdd@12 @ 0x69933829 (_RtlUIntAdd@12.c)
 *     ?GetUIStatusAndMemberCountFromRegCache@@YGJPAW4HGUI_STATUS_FLAGS@@PAPAG1PAH@Z @ 0x69960F1B (-GetUIStatusAndMemberCountFromRegCache@@YGJPAW4HGUI_STATUS_FLAGS@@PAPAG1PAH@Z.c)
 *     ?ForceHomeGroupAvailable@@YG_NXZ @ 0x69960FB4 (-ForceHomeGroupAvailable@@YG_NXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memcpy @ 0x699A8481 (_memcpy.c)
 *     _StringCchLengthW@12 @ 0x69CEA8B1 (_StringCchLengthW@12.c)
 *     ?ShouldShowHomegroupUsersForStatus@@YGHW4HGUI_STATUS_FLAGS@@@Z @ 0x69CED6F2 (-ShouldShowHomegroupUsersForStatus@@YGHW4HGUI_STATUS_FLAGS@@@Z.c)
 */

bool __usercall IsHomeGroupAvailable@<al>(unsigned __int16 **a1@<ebx>, int a2@<edi>, int a3@<esi>)
{
  bool result; // al
  HLOCAL v4; // esi
  int v5; // ebx
  HMODULE v6; // edi
  int *v7; // eax
  HANDLE ProcessHeap; // eax
  void *v9; // eax
  LPVOID v10; // edx
  HANDLE v11; // eax
  _DWORD *v12; // eax
  unsigned __int64 v13; // kr00_8
  HANDLE v14; // eax
  HANDLE v15; // eax
  HANDLE v16; // eax
  HANDLE v17; // eax
  HANDLE v18; // eax
  void *v19; // eax
  HANDLE v20; // eax
  _DWORD *v21; // eax
  unsigned __int64 v22; // kr08_8
  unsigned int v23; // esi
  HANDLE v24; // eax
  int *v25; // eax
  int *v26; // edi
  _DWORD *v27; // eax
  unsigned int v28; // edi
  unsigned int v29; // eax
  unsigned int v30; // edi
  unsigned int v31; // ecx
  char *v32; // eax
  char *v33; // ecx
  unsigned int v34; // edi
  char *v35; // ecx
  unsigned int v36; // edi
  unsigned int v37; // ecx
  unsigned int v38; // edi
  unsigned int v39; // eax
  int v40; // esi
  HANDLE v41; // eax
  LPVOID v42; // eax
  unsigned int v43; // edi
  unsigned int v44; // ecx
  int *v45; // esi
  int v46; // eax
  _DWORD *v47; // eax
  int v48; // eax
  signed int v49; // eax
  void *v50; // edi
  int *v51; // eax
  int v52; // eax
  _DWORD *v53; // edx
  unsigned int v54; // edi
  int v55; // ecx
  int *v56; // eax
  int v57; // eax
  _DWORD *v58; // eax
  unsigned int v59; // edi
  int *v60; // eax
  int v61; // eax
  int *v62; // eax
  int v63; // eax
  _DWORD *v64; // eax
  int *v65; // esi
  int v66; // eax
  _DWORD *v67; // eax
  unsigned __int16 *v68; // eax
  unsigned int v69; // esi
  unsigned __int64 v70; // rax
  signed int v71; // ebx
  HANDLE v72; // eax
  char *v73; // eax
  char *v74; // esi
  unsigned int v75; // ecx
  char *v76; // eax
  HANDLE v77; // eax
  int v78; // ebx
  HANDLE v79; // eax
  unsigned __int8 v80; // cl
  unsigned int n; // edx
  unsigned __int8 *v82; // esi
  int v83; // edx
  int v84; // edi
  unsigned int v85; // eax
  int v86; // esi
  unsigned int v87; // eax
  int v88; // edx
  int v89; // eax
  _BYTE *v90; // esi
  unsigned int v91; // edx
  unsigned int v92; // eax
  int v93; // eax
  int v94; // edx
  int v95; // eax
  int v96; // edx
  int v97; // eax
  int v98; // edx
  bool v99; // zf
  const void *v100; // edi
  HANDLE v101; // eax
  _DWORD *v102; // esi
  HANDLE v103; // eax
  void *v104; // eax
  HANDLE v105; // eax
  void *v106; // eax
  HANDLE v107; // eax
  _DWORD *v108; // eax
  HANDLE v109; // eax
  HANDLE v110; // eax
  HANDLE v111; // eax
  HANDLE v112; // eax
  _DWORD *v113; // edi
  HANDLE v114; // eax
  HANDLE v115; // eax
  HANDLE v116; // eax
  HANDLE v117; // eax
  HANDLE v118; // eax
  int v119; // edx
  signed int v120; // ebx
  unsigned int v121; // eax
  HANDLE v122; // eax
  _DWORD *v123; // eax
  int *v124; // ebx
  void *v125; // ecx
  _DWORD *v126; // ebx
  void *v127; // ecx
  _DWORD *v128; // ebx
  unsigned int v129; // eax
  HANDLE v130; // eax
  signed int v131; // eax
  unsigned int v132; // ecx
  HMODULE v133; // eax
  int *v134; // ecx
  bool v135; // cc
  unsigned int v136; // edi
  HANDLE v137; // eax
  void *v138; // eax
  unsigned int v139; // ecx
  int *v140; // ecx
  int v141; // edi
  NTSTATUS (__cdecl *NtQuerySystemInformation)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG); // edi
  int v143; // eax
  unsigned int v144; // edx
  signed int v145; // eax
  bool v146; // sf
  _DWORD *v147; // edi
  unsigned int v148; // ebx
  char *v149; // ecx
  unsigned int *v150; // esi
  unsigned int v151; // ecx
  unsigned int v152; // esi
  unsigned int v153; // eax
  unsigned int v154; // esi
  HANDLE v155; // eax
  _DWORD *v156; // esi
  int v157; // ebx
  HANDLE v158; // eax
  void *v159; // eax
  unsigned int v160; // ebx
  HANDLE v161; // eax
  void *v162; // eax
  int v163; // ebx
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
  void *v174; // edi
  unsigned int v175; // esi
  HANDLE v176; // eax
  void *v177; // eax
  unsigned __int8 v178; // dl
  int v179; // edi
  char v180; // si
  unsigned __int8 *v181; // eax
  int v182; // eax
  unsigned int v183; // eax
  unsigned int v184; // esi
  int v185; // ecx
  unsigned int v186; // eax
  void *v187; // eax
  unsigned __int8 *v188; // ecx
  int v189; // esi
  int v190; // edi
  int v191; // esi
  int v192; // esi
  _BYTE *v193; // edi
  unsigned int v194; // eax
  unsigned int v195; // ecx
  int v196; // eax
  int v197; // ecx
  int v198; // eax
  int v199; // ecx
  int v200; // eax
  int v201; // ecx
  LPVOID v202; // ecx
  unsigned int ii; // eax
  int v204; // esi
  HANDLE v205; // eax
  _BYTE *v206; // esi
  HANDLE v207; // eax
  signed int v208; // ebx
  unsigned int v209; // edi
  int *v210; // esi
  void *v211; // ecx
  int *v212; // eax
  int v213; // eax
  HANDLE v214; // eax
  HANDLE v215; // eax
  _DWORD *v216; // esi
  HANDLE v217; // eax
  HANDLE v218; // eax
  HANDLE v219; // eax
  HANDLE v220; // eax
  HANDLE v221; // eax
  HANDLE v222; // eax
  _DWORD *v223; // edi
  HANDLE v224; // eax
  HANDLE v225; // eax
  HANDLE v226; // eax
  HANDLE v227; // eax
  int v228; // esi
  HANDLE v229; // eax
  int v230; // edi
  int *v231; // eax
  int v232; // eax
  char *v233; // edi
  int v234; // eax
  void *v235; // eax
  _DWORD *v236; // ecx
  int v237; // edi
  _DWORD *v238; // ecx
  int v239; // edi
  char *v240; // edi
  void **v241; // eax
  char *v242; // edi
  const void *v243; // edi
  _DWORD *v244; // ecx
  int v245; // ecx
  int *v246; // eax
  int v247; // eax
  _DWORD *v248; // ecx
  char *v249; // esi
  unsigned int *v250; // eax
  unsigned int v251; // ecx
  _DWORD *v252; // edi
  const void *v253; // esi
  int *v254; // edi
  int v255; // esi
  _DWORD *v256; // edx
  _DWORD *v257; // ecx
  int *v258; // edi
  _DWORD *v259; // esi
  signed int v260; // edi
  unsigned int *v261; // eax
  unsigned int v262; // ecx
  unsigned int v263; // esi
  unsigned int v264; // esi
  unsigned __int64 v265; // rax
  signed int v266; // edi
  HANDLE v267; // eax
  _DWORD *v268; // eax
  unsigned int v269; // ecx
  char *v270; // eax
  unsigned int v271; // ecx
  HANDLE v272; // eax
  int v273; // edi
  int v274; // edi
  unsigned int v275; // edi
  HANDLE v276; // eax
  char *v277; // esi
  unsigned int v278; // eax
  unsigned __int8 k; // cl
  unsigned __int8 *v280; // esi
  int v281; // edx
  int v282; // ebx
  int v283; // edi
  unsigned __int8 *v284; // eax
  int v285; // esi
  int v286; // esi
  int v287; // ebx
  int v288; // ebx
  int v289; // ebx
  unsigned int v290; // ebx
  unsigned int v291; // edx
  int v292; // ebx
  unsigned int v293; // ebx
  unsigned int v294; // ebx
  unsigned int v295; // ebx
  unsigned int v296; // ebx
  int v297; // ebx
  int v298; // ebx
  unsigned int v299; // ebx
  _BYTE *v300; // eax
  unsigned int v301; // edx
  unsigned int v302; // ebx
  int v303; // edx
  int v304; // ebx
  int v305; // edx
  int v306; // ebx
  int v307; // edx
  int v308; // ebx
  HANDLE v309; // eax
  _DWORD *v310; // eax
  _DWORD *v311; // esi
  int v312; // edi
  HANDLE v313; // eax
  void *v314; // eax
  HANDLE v315; // eax
  void *v316; // eax
  HANDLE v317; // eax
  _DWORD *v318; // eax
  HANDLE v319; // eax
  HANDLE v320; // eax
  HANDLE v321; // eax
  HANDLE v322; // eax
  HANDLE v323; // eax
  HANDLE v324; // eax
  _DWORD *v325; // esi
  HANDLE v326; // eax
  HANDLE v327; // eax
  HANDLE v328; // eax
  int v329; // edx
  signed int v330; // edi
  unsigned int v331; // eax
  HANDLE v332; // eax
  _DWORD *v333; // eax
  unsigned int v334; // ecx
  unsigned int v335; // ecx
  unsigned int v336; // eax
  HANDLE v337; // eax
  signed int v338; // eax
  unsigned int v339; // ecx
  unsigned int v340; // eax
  _DWORD *v341; // ecx
  unsigned int v342; // eax
  HANDLE v343; // eax
  void *v344; // eax
  LPVOID v345; // ecx
  _DWORD *v346; // ecx
  NTSTATUS (__cdecl *ProcAddress)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG); // edi
  int v348; // eax
  unsigned int v349; // eax
  signed int LastError; // eax
  bool v351; // sf
  unsigned int v352; // edi
  char *v353; // ecx
  unsigned int *v354; // edx
  unsigned int v355; // ecx
  unsigned int v356; // edx
  unsigned int v357; // eax
  unsigned int v358; // edx
  unsigned int v359; // edx
  HANDLE v360; // eax
  _DWORD *v361; // esi
  int v362; // edi
  HANDLE v363; // eax
  void *v364; // eax
  int v365; // edi
  HANDLE v366; // eax
  void *v367; // eax
  unsigned int v368; // edi
  HANDLE v369; // eax
  void *v370; // eax
  HANDLE v371; // eax
  HANDLE v372; // eax
  HANDLE v373; // eax
  HANDLE v374; // eax
  _DWORD *v375; // esi
  HANDLE v376; // eax
  HANDLE v377; // eax
  HANDLE v378; // eax
  HANDLE v379; // eax
  unsigned __int8 *v380; // edi
  int v381; // eax
  unsigned int v382; // esi
  HANDLE v383; // eax
  char *v384; // eax
  unsigned int v385; // eax
  unsigned __int8 v386; // dl
  int v387; // ebx
  int v388; // esi
  unsigned int v389; // ecx
  LPVOID v390; // ecx
  unsigned int v391; // edi
  unsigned int v392; // esi
  _BYTE *v393; // ebx
  int v394; // edi
  LPVOID v395; // ecx
  unsigned __int8 *v396; // esi
  unsigned int v397; // ebx
  unsigned int v398; // ecx
  int v399; // edi
  int v400; // ebx
  unsigned int v401; // eax
  int v402; // esi
  int v403; // esi
  int v404; // ebx
  int v405; // ebx
  unsigned int v406; // ebx
  int v407; // ebx
  unsigned int v408; // ebx
  int v409; // ebx
  int v410; // ebx
  int v411; // ebx
  int v412; // ebx
  int v413; // ebx
  unsigned int v414; // ebx
  _BYTE *v415; // eax
  unsigned int v416; // ebx
  int v417; // ecx
  int v418; // ebx
  int v419; // ecx
  int v420; // ebx
  int v421; // ecx
  int v422; // ebx
  int v423; // ecx
  void *v424; // ecx
  const void *v425; // edi
  int v426; // esi
  HANDLE v427; // eax
  unsigned int v428; // esi
  unsigned __int16 *v429; // eax
  HANDLE v430; // eax
  signed int v431; // edi
  unsigned int v432; // esi
  void *v433; // edx
  int *v434; // esi
  unsigned int v435; // eax
  int v436; // eax
  HANDLE v437; // eax
  HANDLE v438; // eax
  HANDLE v439; // eax
  HANDLE v440; // eax
  HANDLE v441; // eax
  HANDLE v442; // eax
  HANDLE v443; // eax
  HANDLE v444; // eax
  HANDLE v445; // eax
  _DWORD *v446; // esi
  HANDLE v447; // eax
  HANDLE v448; // eax
  HANDLE v449; // eax
  HANDLE v450; // eax
  unsigned int v451; // esi
  int *v452; // edi
  void *v453; // eax
  HANDLE v454; // eax
  HANDLE v455; // eax
  HANDLE v456; // eax
  HANDLE v457; // eax
  void *v458; // [esp-18h] [ebp-1D8h]
  void *v459; // [esp-18h] [ebp-1D8h]
  void *v460; // [esp-18h] [ebp-1D8h]
  const void *v461; // [esp-14h] [ebp-1D4h]
  void *v462; // [esp-14h] [ebp-1D4h]
  _BYTE v463[12]; // [esp-10h] [ebp-1D0h]
  void *v464; // [esp-10h] [ebp-1D0h]
  void *v465; // [esp-10h] [ebp-1D0h]
  void *v466; // [esp-10h] [ebp-1D0h]
  void *v467; // [esp-10h] [ebp-1D0h]
  SIZE_T v468; // [esp-10h] [ebp-1D0h]
  void *v469; // [esp-10h] [ebp-1D0h]
  void *v470; // [esp-10h] [ebp-1D0h]
  void *v471; // [esp-10h] [ebp-1D0h]
  void *v472; // [esp-10h] [ebp-1D0h]
  void *v473; // [esp-10h] [ebp-1D0h]
  void *v474; // [esp-10h] [ebp-1D0h]
  void *v475; // [esp-10h] [ebp-1D0h]
  void *v476; // [esp-10h] [ebp-1D0h]
  void *v477; // [esp-10h] [ebp-1D0h]
  void *v478; // [esp-10h] [ebp-1D0h]
  void *v479; // [esp-10h] [ebp-1D0h]
  void *v480; // [esp-10h] [ebp-1D0h]
  void *v481; // [esp-10h] [ebp-1D0h]
  void *v482; // [esp-10h] [ebp-1D0h]
  void *v483; // [esp-10h] [ebp-1D0h]
  void *v484; // [esp-10h] [ebp-1D0h]
  void *v485; // [esp-10h] [ebp-1D0h]
  void *v486; // [esp-10h] [ebp-1D0h]
  void *v487; // [esp-10h] [ebp-1D0h]
  void *v488; // [esp-10h] [ebp-1D0h]
  void *v489; // [esp-10h] [ebp-1D0h]
  void *v490; // [esp-10h] [ebp-1D0h]
  void *v491; // [esp-10h] [ebp-1D0h]
  void *v492; // [esp-10h] [ebp-1D0h]
  void *v493; // [esp-10h] [ebp-1D0h]
  void *v494; // [esp-10h] [ebp-1D0h]
  SIZE_T v495; // [esp-10h] [ebp-1D0h]
  void *v496; // [esp-10h] [ebp-1D0h]
  void *v497; // [esp-10h] [ebp-1D0h]
  void *v498; // [esp-10h] [ebp-1D0h]
  void *v499; // [esp-10h] [ebp-1D0h]
  void *v500; // [esp-10h] [ebp-1D0h]
  void *v501; // [esp-10h] [ebp-1D0h]
  void *v502; // [esp-10h] [ebp-1D0h]
  void *v503; // [esp-10h] [ebp-1D0h]
  void *v504; // [esp-10h] [ebp-1D0h]
  void *v505; // [esp-10h] [ebp-1D0h]
  void *v506; // [esp-10h] [ebp-1D0h]
  void *v507; // [esp-10h] [ebp-1D0h]
  void *v508; // [esp-10h] [ebp-1D0h]
  void *v509; // [esp-10h] [ebp-1D0h]
  void *v510; // [esp-10h] [ebp-1D0h]
  unsigned __int16 *v511; // [esp-10h] [ebp-1D0h]
  void *v512; // [esp-10h] [ebp-1D0h]
  void *v513; // [esp-10h] [ebp-1D0h]
  void *v514; // [esp-10h] [ebp-1D0h]
  void *v515; // [esp-10h] [ebp-1D0h]
  void *v516; // [esp-10h] [ebp-1D0h]
  void *v517; // [esp-10h] [ebp-1D0h]
  void *v518; // [esp-10h] [ebp-1D0h]
  void *v519; // [esp-10h] [ebp-1D0h]
  void *v520; // [esp-10h] [ebp-1D0h]
  void *v521; // [esp-10h] [ebp-1D0h]
  void *v522; // [esp-10h] [ebp-1D0h]
  void *v523; // [esp-10h] [ebp-1D0h]
  void *v524; // [esp-10h] [ebp-1D0h]
  void *v525; // [esp-10h] [ebp-1D0h]
  size_t *v526; // [esp-4h] [ebp-1C4h]
  size_t *v527; // [esp-4h] [ebp-1C4h]
  int *v528; // [esp+0h] [ebp-1C0h]
  int v529; // [esp+0h] [ebp-1C0h]
  unsigned int v530; // [esp+4h] [ebp-1BCh]
  unsigned int v531; // [esp+14h] [ebp-1ACh]
  unsigned int *v532; // [esp+18h] [ebp-1A8h]
  char *v533; // [esp+1Ch] [ebp-1A4h]
  int *v534; // [esp+24h] [ebp-19Ch]
  int v535; // [esp+28h] [ebp-198h]
  const void *v536; // [esp+2Ch] [ebp-194h]
  unsigned __int16 *v537; // [esp+30h] [ebp-190h]
  void **v538; // [esp+34h] [ebp-18Ch]
  char *v539; // [esp+38h] [ebp-188h]
  int v540; // [esp+3Ch] [ebp-184h]
  char *v541; // [esp+40h] [ebp-180h]
  int *v542; // [esp+44h] [ebp-17Ch]
  int v543; // [esp+48h] [ebp-178h]
  unsigned int v544[3]; // [esp+58h] [ebp-168h] BYREF
  unsigned int v545; // [esp+64h] [ebp-15Ch]
  int v546; // [esp+68h] [ebp-158h]
  unsigned int v547[3]; // [esp+6Ch] [ebp-154h] BYREF
  unsigned int v548; // [esp+78h] [ebp-148h]
  int v549; // [esp+7Ch] [ebp-144h]
  int v550; // [esp+80h] [ebp-140h]
  int v551; // [esp+84h] [ebp-13Ch]
  int v552; // [esp+88h] [ebp-138h]
  void *v553; // [esp+8Ch] [ebp-134h]
  unsigned int v554; // [esp+90h] [ebp-130h]
  unsigned __int16 *v555[2]; // [esp+94h] [ebp-12Ch] BYREF
  int v556; // [esp+9Ch] [ebp-124h]
  int v557; // [esp+A0h] [ebp-120h]
  int v558; // [esp+A4h] [ebp-11Ch]
  unsigned int v559; // [esp+A8h] [ebp-118h]
  int v560; // [esp+ACh] [ebp-114h]
  void *v561; // [esp+B0h] [ebp-110h]
  unsigned int v562; // [esp+B4h] [ebp-10Ch]
  int v563; // [esp+B8h] [ebp-108h]
  HMODULE phModule[2]; // [esp+BCh] [ebp-104h] BYREF
  unsigned int v565; // [esp+C4h] [ebp-FCh]
  int v566; // [esp+C8h] [ebp-F8h]
  LPVOID v567; // [esp+CCh] [ebp-F4h]
  int v568; // [esp+D0h] [ebp-F0h]
  int v569; // [esp+D4h] [ebp-ECh]
  LPVOID lpMem; // [esp+D8h] [ebp-E8h]
  unsigned int v571; // [esp+DCh] [ebp-E4h] BYREF
  unsigned int v572; // [esp+E0h] [ebp-E0h] BYREF
  unsigned int v573; // [esp+E4h] [ebp-DCh] BYREF
  unsigned int v574; // [esp+E8h] [ebp-D8h] BYREF
  unsigned int v575; // [esp+ECh] [ebp-D4h] BYREF
  unsigned int v576; // [esp+F0h] [ebp-D0h] BYREF
  HMODULE hModule; // [esp+F4h] [ebp-CCh] BYREF
  HLOCAL hMem; // [esp+F8h] [ebp-C8h]
  HMODULE v579; // [esp+FCh] [ebp-C4h]
  _DWORD *v580; // [esp+100h] [ebp-C0h]
  int v581; // [esp+104h] [ebp-BCh]
  LPVOID v582; // [esp+108h] [ebp-B8h]
  int v583; // [esp+10Ch] [ebp-B4h]
  unsigned int v584; // [esp+110h] [ebp-B0h]
  unsigned int v585; // [esp+114h] [ebp-ACh]
  char *v586; // [esp+118h] [ebp-A8h] BYREF
  unsigned int v587; // [esp+11Ch] [ebp-A4h]
  unsigned int v588; // [esp+120h] [ebp-A0h] BYREF
  LPVOID v589; // [esp+124h] [ebp-9Ch] BYREF
  LPVOID v590; // [esp+128h] [ebp-98h]
  LPVOID v591; // [esp+12Ch] [ebp-94h]
  unsigned int v592; // [esp+130h] [ebp-90h] BYREF
  LPVOID Src; // [esp+134h] [ebp-8Ch]
  bool v594; // [esp+13Bh] [ebp-85h]
  LPVOID v595; // [esp+13Ch] [ebp-84h]
  SIZE_T v596; // [esp+140h] [ebp-80h] BYREF
  unsigned int Size; // [esp+148h] [ebp-78h]
  unsigned __int16 *Size_4; // [esp+14Ch] [ebp-74h] BYREF
  LPVOID v599; // [esp+150h] [ebp-70h]
  SIZE_T v600; // [esp+158h] [ebp-68h] BYREF
  _DWORD *v601; // [esp+160h] [ebp-60h]
  LPVOID v602; // [esp+164h] [ebp-5Ch]
  void *v603; // [esp+168h] [ebp-58h]
  unsigned int j; // [esp+16Ch] [ebp-54h] BYREF
  unsigned int i; // [esp+170h] [ebp-50h] BYREF
  LPVOID v606; // [esp+174h] [ebp-4Ch] BYREF
  unsigned int v607; // [esp+178h] [ebp-48h] BYREF
  LPVOID m; // [esp+17Ch] [ebp-44h]
  int v609; // [esp+180h] [ebp-40h]
  unsigned int v610; // [esp+184h] [ebp-3Ch] BYREF
  wchar_t v611[2]; // [esp+188h] [ebp-38h] BYREF
  void *v612; // [esp+18Ch] [ebp-34h] BYREF
  void *v613; // [esp+190h] [ebp-30h] BYREF
  wchar_t psz[2]; // [esp+194h] [ebp-2Ch] BYREF
  unsigned int v615; // [esp+198h] [ebp-28h] BYREF
  unsigned int v616; // [esp+19Ch] [ebp-24h] BYREF
  unsigned int dwBytes; // [esp+1A0h] [ebp-20h] BYREF
  unsigned int dwBytes_4; // [esp+1A4h] [ebp-1Ch]
  unsigned int v619; // [esp+1A8h] [ebp-18h]
  int v620; // [esp+1ACh] [ebp-14h]
  unsigned int v621; // [esp+1B0h] [ebp-10h] BYREF
  int v622; // [esp+1B4h] [ebp-Ch]
  SIZE_T v623; // [esp+1B8h] [ebp-8h] BYREF

  result = ForceHomeGroupAvailable();
  v594 = result;
  if ( !result )
  {
    if ( GetUIStatusAndMemberCountFromRegCache(0, v555, a1, v528) < 0 )
      return v594;
    *(_DWORD *)&v463[8] = a3;
    *(_DWORD *)&v463[4] = a2;
    hMem = 0;
    v579 = 0;
    i = 0;
    *(_DWORD *)v463 = 4;
    v4 = LocalAlloc(0x40u, *(SIZE_T *)v463);
    v603 = v4;
    if ( !v4 )
    {
      v5 = -2147024882;
LABEL_7:
      v6 = hModule;
      v7 = (int *)hMem;
      goto LABEL_8;
    }
    Src = 0;
    v595 = 0;
    v568 = 0;
    LODWORD(v600) = 0;
    j = 0;
    v569 = 0;
    lpMem = 0;
    v580 = 0;
    v581 = 0;
    v582 = 0;
    *(_DWORD *)v463 = 160;
    ProcessHeap = GetProcessHeap();
    v9 = HeapAlloc(ProcessHeap, 8u, *(SIZE_T *)v463);
    v592 = -1;
    v5 = -1073741801;
    v591 = v9;
    v587 = 56;
    if ( !v9 )
    {
      v10 = lpMem;
      v619 = -1073741801;
      goto LABEL_23;
    }
    Src = v9;
    qmemcpy(v9, &unk_69D42CB8, 0xA0u);
    *(_DWORD *)v463 = 8;
    v11 = GetProcessHeap();
    v12 = HeapAlloc(v11, 8u, *(SIZE_T *)v463);
    v584 = (unsigned int)v12;
    if ( !v12 )
      goto LABEL_19;
    *v12 = dword_69D42D58;
    v12[1] = dword_69D42D5C;
    v595 = v12;
    v13 = __rdtsc();
    v585 = HIDWORD(v13);
    v586 = (char *)v13;
    v5 = RtlUIntAdd(4u, 4, (int *)psz);
    v619 = v5;
    if ( v5 < 0 )
      goto LABEL_20;
    LODWORD(v596) = *(_DWORD *)psz;
    v28 = *(_DWORD *)psz;
    Size_4 = *(unsigned __int16 **)psz;
    v5 = RtlUIntAdd(4u, 160, (int *)psz);
    v619 = v5;
    if ( v5 < 0 )
      goto LABEL_20;
    v29 = *(_DWORD *)psz + v28;
    if ( *(_DWORD *)psz + v28 < v28 )
      v30 = -1;
    else
      v30 = *(_DWORD *)psz + v28;
    v5 = v29 < (unsigned int)Size_4 ? -805306219 : 0x10000000;
    v619 = v5;
    if ( v29 < (unsigned int)v596 )
      goto LABEL_542;
    v5 = RtlUIntAdd(4u, 8, (int *)psz);
    v619 = v5;
    if ( v5 < 0 )
      goto LABEL_20;
    v31 = *(_DWORD *)psz + v30;
    m = (LPVOID)(*(_DWORD *)psz + v30 < v30 ? -1 : *(_DWORD *)psz + v30);
    v5 = v31 < v30 ? -805306219 : 0x10000000;
    v619 = v5;
    if ( v31 < v30 )
      goto LABEL_542;
    v5 = RtlUIntAdd(4u, 8, (int *)psz);
    v619 = v5;
    if ( v5 < 0 )
      goto LABEL_20;
    v32 = (char *)m;
    v33 = (char *)m + *(_DWORD *)psz;
    if ( (char *)m + *(_DWORD *)psz < m )
    {
      v34 = -1;
      m = (LPVOID)-1;
    }
    else
    {
      v34 = (unsigned int)m + *(_DWORD *)psz;
      m = (char *)m + *(_DWORD *)psz;
    }
    v5 = v33 < v32 ? -805306219 : 0x10000000;
    v619 = v5;
    if ( v33 < v32 )
      goto LABEL_542;
    if ( StringCchLengthW(psz, *(size_t *)&v463[4], v526) < 0 )
    {
      v5 = -1073741762;
      goto LABEL_19;
    }
    v5 = RtlUIntAdd(4u, 2 * *(_DWORD *)psz + 2, (int *)&Size_4);
    v619 = v5;
    if ( v5 < 0 )
      goto LABEL_20;
    v35 = (char *)Size_4 + v34;
    if ( (unsigned int)Size_4 + v34 < v34 )
    {
      v36 = -1;
      Size = -1;
    }
    else
    {
      v36 = (unsigned int)Size_4 + v34;
      Size = (unsigned int)v35;
    }
    v5 = v35 < m ? -805306219 : 0x10000000;
    v619 = v5;
    if ( v35 < m )
      goto LABEL_542;
    v5 = RtlUIntAdd(4u, 4, (int *)psz);
    v619 = v5;
    if ( v5 < 0 )
      goto LABEL_20;
    v37 = *(_DWORD *)psz + v36;
    v38 = *(_DWORD *)psz + v36 < v36 ? -1 : *(_DWORD *)psz + v36;
    v5 = v37 < Size ? -805306219 : 0x10000000;
    v619 = v5;
    if ( v37 < Size )
      goto LABEL_542;
    v5 = RtlUIntAdd(4u, 4, (int *)psz);
    v619 = v5;
    if ( v5 < 0 )
      goto LABEL_20;
    v39 = *(_DWORD *)psz + v38;
    if ( *(_DWORD *)psz + v38 < v38 )
    {
      v40 = -1;
      v609 = -1;
    }
    else
    {
      v40 = *(_DWORD *)psz + v38;
      v609 = *(_DWORD *)psz + v38;
    }
    v5 = v39 < v38 ? -805306219 : 0x10000000;
    v619 = v5;
    if ( v39 < v38 )
    {
LABEL_542:
      dwBytes_4 = (unsigned int)lpMem;
      v4 = v603;
LABEL_543:
      if ( v5 < 0 )
        goto LABEL_22;
      v10 = (LPVOID)dwBytes_4;
      if ( j )
      {
        v5 = j;
        v619 = j;
      }
LABEL_23:
      if ( v10 )
      {
        v464 = v10;
        v14 = GetProcessHeap();
        HeapFree(v14, 0, v464);
      }
      if ( v582 )
      {
        v465 = v582;
        v15 = GetProcessHeap();
        HeapFree(v15, 0, v465);
      }
      if ( Src )
      {
        v466 = Src;
        v16 = GetProcessHeap();
        HeapFree(v16, 0, v466);
      }
      if ( v595 )
      {
        v467 = v595;
        v17 = GetProcessHeap();
        HeapFree(v17, 0, v467);
      }
      if ( v5 < 0 )
        goto LABEL_7;
      if ( i )
      {
        LODWORD(v596) = 0;
        v591 = 0;
        v565 = 0;
        v566 = 0;
        v567 = 0;
        *(_DWORD *)v463 = 160;
        v18 = GetProcessHeap();
        v19 = HeapAlloc(v18, 8u, *(SIZE_T *)v463);
        LODWORD(v623) = v19;
        if ( !v19 )
          goto LABEL_865;
        LODWORD(v596) = v19;
        qmemcpy(v19, &unk_69D42CB8, 0xA0u);
        *(_DWORD *)v463 = 8;
        v20 = GetProcessHeap();
        v21 = HeapAlloc(v20, 8u, *(SIZE_T *)v463);
        v621 = (unsigned int)v21;
        if ( !v21 )
          goto LABEL_865;
        *v21 = dword_69D42D58;
        v21[1] = dword_69D42D5C;
        v591 = v21;
        v22 = __rdtsc();
        v583 = HIDWORD(v22);
        v588 = v22;
        dwBytes = 0;
        if ( (RtlUIntAdd(4u, 4, (int *)&v600) & 0x80000000) != 0 )
          goto LABEL_865;
        if ( (RtlUIntAdd(0, v600, (int *)&dwBytes) & 0x80000000) == 0
          && (RtlUIntAdd(4u, 160, (int *)&v600) & 0x80000000) == 0
          && (RtlUIntAdd(dwBytes, v600, (int *)&dwBytes) & 0x80000000) == 0
          && (RtlUIntAdd(4u, 8, (int *)&v600) & 0x80000000) == 0
          && (RtlUIntAdd(dwBytes, v600, (int *)&dwBytes) & 0x80000000) == 0
          && (RtlUIntAdd(4u, 8, (int *)&v600) & 0x80000000) == 0
          && (RtlUIntAdd(dwBytes, v600, (int *)&dwBytes) & 0x80000000) == 0
          && (v23 = dwBytes,
              *(_DWORD *)v463 = dwBytes,
              v24 = GetProcessHeap(),
              v25 = (int *)HeapAlloc(v24, 8u, *(SIZE_T *)v463),
              v26 = v25,
              (v613 = v25) != 0) )
        {
          if ( (RtlUIntAdd((unsigned int)v25, 4, (int *)&v600) & 0x80000000) == 0
            && v26 + 2 <= (int *)((char *)v26 + v23) )
          {
            v27 = (_DWORD *)v600;
            *v26 = 4;
            *v27 = 4;
            j = (unsigned int)v26;
            if ( (RtlUIntAdd(4u, *v26, (int *)&v600) & 0x80000000) == 0
              && (RtlUIntAdd((unsigned int)v26, v600, (int *)&j) & 0x80000000) == 0 )
            {
              v252 = (_DWORD *)j;
              if ( (RtlUIntAdd(j, 4, (int *)&v600) & 0x80000000) == 0 && v252 + 41 <= (_DWORD *)((char *)v613 + dwBytes) )
              {
                v253 = (const void *)v623;
                *v252 = 160;
                qmemcpy((void *)v600, v253, 0xA0u);
                v254 = (int *)v613;
                v255 = 0;
                j = (unsigned int)v613;
                for ( i = 0; i < 2; ++i )
                {
                  if ( (RtlUIntAdd(4u, *v254, (int *)&v600) & 0x80000000) != 0
                    || (RtlUIntAdd((unsigned int)v254, v600, (int *)&j) & 0x80000000) != 0 )
                  {
                    goto LABEL_855;
                  }
                  v254 = (int *)j;
                }
                if ( (RtlUIntAdd(j, 4, (int *)&v600) & 0x80000000) == 0 )
                {
                  v5 = v619;
                  if ( v254 + 3 <= (int *)((char *)v613 + dwBytes) )
                  {
                    v256 = (_DWORD *)v621;
                    v257 = (_DWORD *)v600;
                    *v254 = 8;
                    *v257 = *v256;
                    v257[1] = v256[1];
                    v258 = (int *)v613;
                    for ( j = (unsigned int)v613; ; v258 = (int *)j )
                    {
                      if ( (RtlUIntAdd(4u, *v258, (int *)&v600) & 0x80000000) != 0
                        || (RtlUIntAdd((unsigned int)v258, v600, (int *)&j) & 0x80000000) != 0 )
                      {
                        goto LABEL_855;
                      }
                      if ( (unsigned int)++v255 >= 3 )
                        break;
                    }
                    v259 = (_DWORD *)j;
                    if ( (RtlUIntAdd(j, 4, (int *)&v600) & 0x80000000) != 0 )
                      goto LABEL_855;
                    v260 = dwBytes;
                    if ( v259 + 3 > (_DWORD *)((char *)v613 + dwBytes) )
                      goto LABEL_855;
                    v261 = (unsigned int *)v600;
                    v262 = v588;
                    *v259 = 8;
                    *v261 = v262;
                    v261[1] = v583;
                    if ( (RtlUIntAdd(4u, 4, (int *)&v600) & 0x80000000) != 0 )
                      goto LABEL_855;
                    v263 = v600;
                    v586 = (char *)v600;
                    if ( (RtlUIntAdd(4u, 8, (int *)&v600) & 0x80000000) != 0
                      || (RtlUIntAdd(v263, v600, (int *)&v586) & 0x80000000) != 0 )
                    {
                      goto LABEL_855;
                    }
                    v264 = 0;
                    v590 = 0;
                    j = 0;
                    v589 = 0;
                    *(_DWORD *)psz = 0;
                    v606 = 0;
                    dwBytes_4 = 0;
                    *(_DWORD *)v611 = 0;
                    v601 = 0;
                    v265 = __rdtsc();
                    v607 = (unsigned __int8)v590;
                    v600 = (unsigned int)v265;
                    LODWORD(v623) = HIDWORD(v265);
                    v575 = 8;
                    v266 = RtlUIntAdd(8u, v260, (int *)&v575);
                    if ( v266 >= 0 )
                    {
                      i = (v575 + 7) & 0xFFFFFFF8;
                      if ( i >= v575 )
                      {
                        *(_DWORD *)v463 = (v575 + 7) & 0xFFFFFFF8;
                        v267 = GetProcessHeap();
                        v268 = HeapAlloc(v267, 8u, *(SIZE_T *)v463);
                        v599 = v268;
                        if ( v268 )
                        {
                          HIDWORD(v596) = v268;
                          *v268 = 4;
                          v266 = RtlUIntAdd((unsigned int)v268, 4, (int *)&v596 + 1);
                          if ( v266 < 0 )
                          {
                            v270 = (char *)v599;
                          }
                          else
                          {
                            v269 = HIDWORD(v596);
                            *(_DWORD *)HIDWORD(v596) = dwBytes;
                            v266 = RtlUIntAdd(v269, 4, (int *)&v596 + 1);
                            v270 = (char *)v599;
                            if ( v266 >= 0 )
                            {
                              v271 = i;
                              *(_DWORD *)v463 = dwBytes;
                              v462 = v613;
                              *(_DWORD *)((char *)v599 + i - 8) = v600;
                              v460 = (void *)HIDWORD(v596);
                              *(_DWORD *)&v270[v271 - 4] = v623;
                              memcpy(v460, v462, *(size_t *)v463);
                              v590 = v599;
                              v270 = 0;
                              j = i;
                            }
                          }
                          if ( v270 )
                          {
                            v494 = v270;
                            v272 = GetProcessHeap();
                            HeapFree(v272, 0, v494);
                          }
                        }
                        else
                        {
                          v266 = -1073741801;
                        }
                      }
                      else
                      {
                        v266 = -1073741675;
                      }
                    }
                    v273 = v266 | 0x10000000;
                    if ( v273 < 0 )
                      goto LABEL_820;
                    v610 = 0;
                    if ( v590 )
                    {
                      v275 = j;
                      if ( j
                        && (*(_DWORD *)v463 = j + 8,
                            LODWORD(v600) = j + 8,
                            v276 = GetProcessHeap(),
                            v277 = (char *)HeapAlloc(v276, 0, *(SIZE_T *)v463),
                            (HIDWORD(v596) = v277) != 0) )
                      {
                        v278 = 0;
                        for ( k = 0; v278 < v275; ++v278 )
                          k ^= *((_BYTE *)v590 + v278);
                        v622 = -1313519016;
                        LODWORD(v623) = -937506025;
                        v585 = v275 >> 3;
                        if ( v275 >> 3 )
                        {
                          v616 = WORD1(v623);
                          v615 = 19032;
                          v609 = 51991;
                          Src = (LPVOID)(HIDWORD(v596) + 7);
                          v280 = (unsigned __int8 *)v590 + 2;
                          v602 = (LPVOID)HIWORD(v622);
                          v612 = (char *)v590 + 2;
                          v281 = 0;
                          v282 = -1;
                          i = 0;
                          v595 = 0;
                          do
                          {
                            v283 = v280[1] | ((*v280 | ((*(v280 - 1) | (*(v280 - 2) << 8)) << 8)) << 8);
                            v284 = (unsigned __int8 *)v612;
                            v285 = (*((unsigned __int8 *)v612 + 4) | ((*((unsigned __int8 *)v612 + 3) | (v280[2] << 8)) << 8)) << 8;
                            v612 = (char *)v612 + 8;
                            v286 = v284[5] | v285;
                            v287 = v286 ^ v282;
                            dwBytes = v281 ^ v283 ^ (v287 - v615) ^ 0xC81ECB17;
                            v288 = (__ROR4__(dwBytes, 7) + (_DWORD)v602 * __ROR4__(v281 ^ v283 ^ (v287 - v615), 15)) ^ v287;
                            dwBytes ^= v609 * __ROR4__(v288 - 1313519016, 9) - __ROR4__(v288, 10);
                            v289 = (__ROL4__(dwBytes, 5) + v616 * __ROL4__(dwBytes ^ v609, 4)) ^ v288;
                            dwBytes ^= -937506025 - (v289 ^ 0xB1B54A58);
                            v290 = ((_DWORD)v602 * (dwBytes - v615) - (dwBytes >> 6)) ^ v289;
                            v291 = (v615 * (v609 ^ __ROR4__(v290, 15))) ^ dwBytes;
                            v292 = (v609 * (v616 + __ROR4__(~v291, 3))) ^ v290;
                            dwBytes = (v292 - v615 + 937506025) ^ v291;
                            v293 = ((_DWORD)v602 * (dwBytes ^ v616)) ^ __ROR4__(dwBytes, 10) ^ v292;
                            dwBytes ^= __ROR4__(v293, 3) ^ (v609 * __ROL4__(v615 ^ v293, 6));
                            v294 = (v615 * (__ROR4__(dwBytes, 15) - v616)) ^ v293;
                            dwBytes ^= (v294 >> 1) ^ (v615 * (v294 ^ v616));
                            dwBytes ^= (v294 >> 15) ^ (v615 * __ROL4__(v294 - v609, 3));
                            v295 = ((_DWORD)v602 * (dwBytes - v609) - (dwBytes >> 13)) ^ v294;
                            dwBytes ^= __ROR4__(v295, 11) ^ (v609 * __ROR4__(-1313519016 - v295, 9));
                            v296 = (dwBytes + 1313519016 - v616) ^ v295;
                            dwBytes ^= v615 * (v296 ^ (unsigned int)v602) - __ROR4__(v296, 7);
                            v297 = ((_DWORD)v602 * __ROL4__(dwBytes ^ v616, 4) - __ROR4__(dwBytes, 16)) ^ v296;
                            dwBytes ^= __ROR4__(v297, 4) + v609 * __ROR4__(-1313519016 - v297, 10);
                            v298 = __ROR4__(dwBytes, 9) ^ (v616 * __ROR4__(dwBytes + 1313519016, 4)) ^ v297;
                            dwBytes ^= v615 * __ROL4__(v298 ^ 0xC81ECB17, 8) - __ROL4__(v298, 2);
                            v299 = ((_DWORD)v602 * __ROR4__(-937506025 - dwBytes, 11) - __ROR4__(dwBytes, 12)) ^ v298;
                            dwBytes ^= (v299 >> 8) ^ (v609 * (v299 ^ (unsigned int)v602));
                            v300 = Src;
                            v301 = i ^ dwBytes;
                            v302 = (unsigned int)v595 ^ dwBytes ^ v299 ^ 0x79AB814F;
                            v595 = (LPVOID)v286;
                            v280 = (unsigned __int8 *)v612;
                            *((char *)Src - 4) = i ^ dwBytes;
                            *v300 = v302;
                            v303 = __ROR4__(v301, 8);
                            *(v300 - 5) = v303;
                            v304 = __ROR4__(v302, 8);
                            *(v300 - 1) = v304;
                            v305 = __ROR4__(v303, 8);
                            *(v300 - 6) = v305;
                            v306 = __ROR4__(v304, 8);
                            *(v300 - 2) = v306;
                            v307 = __ROR4__(v305, 8);
                            v308 = __ROR4__(v306, 8);
                            *(v300 - 7) = v307;
                            *(v300 - 3) = v308;
                            v281 = __ROR4__(v307, 8);
                            v282 = __ROR4__(v308, 8);
                            v99 = v585-- == 1;
                            i = v283;
                            Src = v300 + 8;
                          }
                          while ( !v99 );
                          v5 = v619;
                          v275 = j;
                          v277 = (char *)HIDWORD(v596);
                        }
                        *(_QWORD *)&v277[v275] = k;
                        *(_DWORD *)v463 = 24;
                        v309 = GetProcessHeap();
                        v310 = HeapAlloc(v309, 8u, *(SIZE_T *)v463);
                        v311 = v310;
                        LODWORD(v623) = v310;
                        if ( v310 )
                        {
                          v312 = v600;
                          *(_DWORD *)v463 = v600;
                          *v310 = v600;
                          v313 = GetProcessHeap();
                          v314 = HeapAlloc(v313, 8u, *(SIZE_T *)v463);
                          if ( v314
                            && (v311[1] = v314,
                                *(_DWORD *)v463 = v312,
                                memcpy(v314, (const void *)HIDWORD(v596), *(size_t *)v463),
                                v311[2] = 160,
                                LODWORD(v495) = 160,
                                v315 = GetProcessHeap(),
                                (v316 = HeapAlloc(v315, 8u, v495)) != 0) )
                          {
                            v311[3] = v316;
                            *(_DWORD *)v463 = 8;
                            qmemcpy(v316, &unk_69D42C10, 0xA0u);
                            v311 = (_DWORD *)v623;
                            *(_DWORD *)(v623 + 16) = 8;
                            v317 = GetProcessHeap();
                            v318 = HeapAlloc(v317, 8u, *(SIZE_T *)v463);
                            if ( v318 )
                            {
                              v311[5] = v318;
                              v274 = 0;
                              *v318 = dword_69D42CB0;
                              v610 = (unsigned int)v311;
                              v311 = 0;
                              v318[1] = dword_69D42CB4;
                            }
                            else
                            {
                              v274 = -1073741801;
                            }
                          }
                          else
                          {
                            v274 = -1073741801;
                          }
                          if ( v311 )
                          {
                            if ( v311[1] )
                            {
                              v496 = (void *)v311[1];
                              v319 = GetProcessHeap();
                              HeapFree(v319, 0, v496);
                              v311[1] = 0;
                            }
                            if ( v311[3] )
                            {
                              v497 = (void *)v311[3];
                              v320 = GetProcessHeap();
                              HeapFree(v320, 0, v497);
                              v311[3] = 0;
                            }
                            if ( v311[5] )
                            {
                              v498 = (void *)v311[5];
                              v321 = GetProcessHeap();
                              HeapFree(v321, 0, v498);
                              v311[5] = 0;
                            }
                            v322 = GetProcessHeap();
                            HeapFree(v322, 0, v311);
                          }
                        }
                        else
                        {
                          v274 = -1073741801;
                        }
                        if ( v274 >= 0 )
                        {
                          v607 = v610;
                          v610 = 0;
                        }
                        v499 = (void *)HIDWORD(v596);
                        v323 = GetProcessHeap();
                        HeapFree(v323, 0, v499);
                        if ( v610 )
                        {
                          if ( *(_DWORD *)(v610 + 4) )
                          {
                            v500 = *(void **)(v610 + 4);
                            v324 = GetProcessHeap();
                            HeapFree(v324, 0, v500);
                            v325 = (_DWORD *)v610;
                            *(_DWORD *)(v610 + 4) = 0;
                          }
                          else
                          {
                            v325 = (_DWORD *)v610;
                          }
                          if ( v325[3] )
                          {
                            v501 = (void *)v325[3];
                            v326 = GetProcessHeap();
                            HeapFree(v326, 0, v501);
                            v325[3] = 0;
                          }
                          if ( v325[5] )
                          {
                            v502 = (void *)v325[5];
                            v327 = GetProcessHeap();
                            HeapFree(v327, 0, v502);
                            v325[5] = 0;
                          }
                          v328 = GetProcessHeap();
                          HeapFree(v328, 0, v325);
                        }
                      }
                      else
                      {
                        v274 = -1073741823;
                      }
                    }
                    else
                    {
                      v274 = -1073741811;
                    }
                    v273 = v274 | 0x10000000;
                    v264 = v607;
                    if ( v273 < 0 )
                      goto LABEL_820;
                    v329 = *(_DWORD *)v607;
                    v615 = 4;
                    v330 = RtlUIntAdd(4u, v329, (int *)&v615);
                    if ( v330 < 0
                      || (v330 = RtlUIntAdd(v615, 4, (int *)&v615), v330 < 0)
                      || (v330 = RtlUIntAdd(v615, *(_DWORD *)(v264 + 8), (int *)&v615), v330 < 0)
                      || (v330 = RtlUIntAdd(v615, 4, (int *)&v615), v330 < 0)
                      || (v330 = RtlUIntAdd(v615, *(_DWORD *)(v264 + 16), (int *)&v615), v331 = v615, v330 < 0) )
                    {
                      v331 = v531;
                    }
                    i = v331;
                    if ( v330 >= 0 )
                    {
                      *(_DWORD *)v463 = v331;
                      v332 = GetProcessHeap();
                      v333 = HeapAlloc(v332, 8u, *(SIZE_T *)v463);
                      v616 = (unsigned int)v333;
                      if ( v333 )
                      {
                        *v333 = *(_DWORD *)v264;
                        dwBytes = (unsigned int)v333;
                        v330 = RtlUIntAdd((unsigned int)v333, 4, (int *)&dwBytes);
                        if ( v330 < 0 )
                          goto LABEL_631;
                        *(_DWORD *)v463 = *(_DWORD *)v264;
                        memcpy((void *)dwBytes, *(const void **)(v264 + 4), *(size_t *)v463);
                        v330 = RtlUIntAdd(dwBytes, *(_DWORD *)v264, (int *)&dwBytes);
                        if ( v330 < 0 )
                          goto LABEL_631;
                        v334 = dwBytes;
                        *(_DWORD *)dwBytes = *(_DWORD *)(v264 + 8);
                        v330 = RtlUIntAdd(v334, 4, (int *)&dwBytes);
                        if ( v330 < 0 )
                          goto LABEL_631;
                        *(_DWORD *)v463 = *(_DWORD *)(v264 + 8);
                        memcpy((void *)dwBytes, *(const void **)(v264 + 12), *(size_t *)v463);
                        v330 = RtlUIntAdd(dwBytes, *(_DWORD *)(v264 + 8), (int *)&dwBytes);
                        if ( v330 < 0
                          || (v335 = dwBytes,
                              *(_DWORD *)dwBytes = *(_DWORD *)(v264 + 16),
                              v330 = RtlUIntAdd(v335, 4, (int *)&dwBytes),
                              v330 < 0)
                          || (*(_DWORD *)v463 = *(_DWORD *)(v264 + 16),
                              memcpy((void *)dwBytes, *(const void **)(v264 + 20), *(size_t *)v463),
                              v330 = RtlUIntAdd(dwBytes, *(_DWORD *)(v264 + 16), (int *)&dwBytes),
                              v330 < 0) )
                        {
LABEL_631:
                          v336 = v616;
                        }
                        else
                        {
                          v336 = 0;
                          v589 = (LPVOID)v616;
                          *(_DWORD *)psz = i;
                        }
                        if ( v336 )
                        {
                          v503 = (void *)v336;
                          v337 = GetProcessHeap();
                          HeapFree(v337, 0, v503);
                        }
                      }
                      else
                      {
                        v330 = -1073741801;
                      }
                    }
                    v273 = v330 | 0x10000000;
                    if ( v273 < 0 )
                      goto LABEL_820;
                    v595 = 0;
                    Src = 0;
                    v574 = 8;
                    v338 = RtlUIntAdd(8u, (int)v586, (int *)&v574);
                    v273 = v338 | 0x10000000;
                    if ( v338 < 0 )
                    {
LABEL_648:
                      v342 = dwBytes_4;
LABEL_649:
                      if ( v273 < 0 )
                        goto LABEL_820;
                      *(_DWORD *)v463 = v342;
                      v343 = GetProcessHeap();
                      v344 = HeapAlloc(v343, 8u, *(SIZE_T *)v463);
                      if ( v344 )
                      {
                        v345 = v344;
                        v606 = v344;
                        v273 = 0x10000000;
                      }
                      else
                      {
                        v345 = v606;
                        v273 = -805306345;
                      }
                      if ( v273 < 0 )
                        goto LABEL_820;
                      if ( v589 && v345 )
                      {
                        v549 = 0;
                        v547[0] = (unsigned int)v589;
                        v547[2] = *(_DWORD *)psz;
                        v547[1] = (unsigned int)v345;
                        v548 = dwBytes_4;
                        if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                          && (ProcAddress = (NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG))GetProcAddress(hModule, "NtQuerySystemInformation")) != 0 )
                        {
                          v348 = ((int (__thiscall *)(NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG), int, unsigned int *, int, _DWORD))ProcAddress)(
                                   ProcAddress,
                                   134,
                                   v547,
                                   20,
                                   0);
                          v273 = v348 | 0x10000000;
                          if ( v348 < 0 )
                          {
                            v349 = dwBytes_4;
                          }
                          else
                          {
                            v349 = v548;
                            dwBytes_4 = v548;
                          }
                        }
                        else
                        {
                          LastError = GetLastError();
                          v273 = LastError;
                          v351 = LastError < 0;
                          if ( LastError > 0 )
                          {
                            v273 = (unsigned __int16)LastError | 0x80070000;
                            v351 = 1;
                          }
                          v349 = dwBytes_4;
                          if ( !v351 )
                            v273 = -2147467259;
                        }
                        if ( v273 == -805306333 )
                        {
                          v273 = -2147024774;
                          goto LABEL_820;
                        }
                        if ( v273 < 0 )
                          goto LABEL_820;
                        m = 0;
                        if ( v349 >= 4 )
                        {
                          v352 = *(_DWORD *)v606;
                          v353 = (char *)v606 + 4;
                          if ( (char *)v606 + 4 < v606 )
                            goto LABEL_748;
                          if ( v349 - 4 >= v352 )
                          {
                            v354 = (unsigned int *)&v353[v352];
                            j = (unsigned int)&v353[v352];
                            if ( &v353[v352] < v353 || v352 >= 0xFFFFFFFC )
                              goto LABEL_748;
                            if ( dwBytes_4 - (v352 + 4) >= 4 )
                            {
                              v355 = *v354;
                              v356 = (unsigned int)(v354 + 1);
                              LODWORD(v623) = v355;
                              if ( v356 < j )
                                goto LABEL_748;
                              i = v352 + 8;
                              v5 = v619;
                              if ( v352 + 8 < v352 + 4 )
                                goto LABEL_748;
                              if ( dwBytes_4 - i >= v355 )
                              {
                                LODWORD(v600) = v356 + v355;
                                if ( v356 + v355 < v356 )
                                  goto LABEL_748;
                                v357 = i;
                                v358 = i + v355;
                                i = v358;
                                if ( v358 < v357 )
                                  goto LABEL_748;
                                if ( dwBytes_4 - v358 >= 4 )
                                {
                                  v359 = *(_DWORD *)v600;
                                  Src = (LPVOID)(v600 + 4);
                                  v264 = v607;
                                  v621 = v359;
                                  if ( (int)v600 + 4 < (unsigned int)v600 )
                                    goto LABEL_748;
                                  v595 = (LPVOID)(i + 4);
                                  if ( i + 4 < i )
                                    goto LABEL_748;
                                  if ( dwBytes_4 - (unsigned int)v595 >= v359 )
                                  {
                                    LODWORD(v600) = (char *)v595 + v359;
                                    v5 = v619;
                                    if ( (char *)v595 + v359 >= v595 )
                                    {
                                      if ( dwBytes_4 == (_DWORD)v600 && v359 + v355 + v352 + 12 == dwBytes_4 )
                                      {
                                        *(_DWORD *)v463 = 24;
                                        v360 = GetProcessHeap();
                                        v361 = HeapAlloc(v360, 8u, *(SIZE_T *)v463);
                                        if ( !v361 )
                                        {
                                          v362 = -1073741801;
LABEL_727:
                                          if ( v362 < 0 )
                                          {
                                            v375 = m;
                                          }
                                          else
                                          {
                                            v375 = 0;
                                            HIDWORD(v600) = m;
                                          }
                                          if ( v375 )
                                          {
                                            if ( v375[1] )
                                            {
                                              v507 = (void *)v375[1];
                                              v376 = GetProcessHeap();
                                              HeapFree(v376, 0, v507);
                                              v375[1] = 0;
                                            }
                                            if ( v375[3] )
                                            {
                                              v508 = (void *)v375[3];
                                              v377 = GetProcessHeap();
                                              HeapFree(v377, 0, v508);
                                              v375[3] = 0;
                                            }
                                            if ( v375[5] )
                                            {
                                              v509 = (void *)v375[5];
                                              v378 = GetProcessHeap();
                                              HeapFree(v378, 0, v509);
                                              v375[5] = 0;
                                            }
                                            v379 = GetProcessHeap();
                                            HeapFree(v379, 0, v375);
                                          }
                                          v264 = v607;
                                          goto LABEL_739;
                                        }
                                        if ( v606 == (LPVOID)-4 )
                                        {
                                          *v361 = 0;
                                          v361[1] = 0;
                                        }
                                        else
                                        {
                                          *(_DWORD *)v463 = v352;
                                          *v361 = v352;
                                          v363 = GetProcessHeap();
                                          v364 = HeapAlloc(v363, 8u, *(SIZE_T *)v463);
                                          if ( !v364 )
                                            goto LABEL_708;
                                          v361[1] = v364;
                                          *(_DWORD *)v463 = v352;
                                          memcpy(v364, (char *)v606 + 4, *(size_t *)v463);
                                        }
                                        if ( j == -4 )
                                        {
                                          v361[2] = 0;
                                          v361[3] = 0;
                                        }
                                        else
                                        {
                                          v365 = v623;
                                          *(_DWORD *)v463 = v623;
                                          v361[2] = v623;
                                          v366 = GetProcessHeap();
                                          v367 = HeapAlloc(v366, 8u, *(SIZE_T *)v463);
                                          if ( !v367 )
                                            goto LABEL_708;
                                          v361[3] = v367;
                                          *(_DWORD *)v463 = v365;
                                          memcpy(v367, (const void *)(j + 4), *(size_t *)v463);
                                        }
                                        if ( !Src )
                                        {
                                          v361[4] = 0;
                                          v361[5] = 0;
                                          goto LABEL_718;
                                        }
                                        v368 = v621;
                                        *(_DWORD *)v463 = v621;
                                        v361[4] = v621;
                                        v369 = GetProcessHeap();
                                        v370 = HeapAlloc(v369, 8u, *(SIZE_T *)v463);
                                        if ( v370 )
                                        {
                                          v361[5] = v370;
                                          *(_DWORD *)v463 = v368;
                                          memcpy(v370, Src, *(size_t *)v463);
LABEL_718:
                                          m = v361;
                                          v362 = 0;
                                          v361 = 0;
LABEL_719:
                                          if ( v361 )
                                          {
                                            if ( v361[1] )
                                            {
                                              v504 = (void *)v361[1];
                                              v371 = GetProcessHeap();
                                              HeapFree(v371, 0, v504);
                                              v361[1] = 0;
                                            }
                                            if ( v361[3] )
                                            {
                                              v505 = (void *)v361[3];
                                              v372 = GetProcessHeap();
                                              HeapFree(v372, 0, v505);
                                              v361[3] = 0;
                                            }
                                            if ( v361[5] )
                                            {
                                              v506 = (void *)v361[5];
                                              v373 = GetProcessHeap();
                                              HeapFree(v373, 0, v506);
                                              v361[5] = 0;
                                            }
                                            v374 = GetProcessHeap();
                                            HeapFree(v374, 0, v361);
                                          }
                                          goto LABEL_727;
                                        }
LABEL_708:
                                        v362 = -1073741801;
                                        goto LABEL_719;
                                      }
                                      goto LABEL_704;
                                    }
LABEL_748:
                                    v362 = -1073741675;
                                    goto LABEL_739;
                                  }
                                }
                              }
                            }
                          }
                        }
LABEL_704:
                        v362 = -1073741762;
LABEL_739:
                        v273 = v362 | 0x10000000;
                        if ( v273 < 0 )
                          goto LABEL_820;
                        Size_4 = 0;
                        *(_DWORD *)psz = 0;
                        if ( !HIDWORD(v600)
                          || (v380 = *(unsigned __int8 **)(HIDWORD(v600) + 4), (LODWORD(v623) = v380) == 0)
                          || (v381 = *(_DWORD *)HIDWORD(v600)) == 0 )
                        {
                          v273 = -805306355;
                          goto LABEL_820;
                        }
                        v382 = v381 - 8;
                        *(_DWORD *)v463 = v381 - 8;
                        HIDWORD(v596) = v381 - 8;
                        v383 = GetProcessHeap();
                        v384 = (char *)HeapAlloc(v383, 0, *(SIZE_T *)v463);
                        v586 = v384;
                        if ( !v384 )
                          goto LABEL_778;
                        Size = (unsigned int)v384;
                        v385 = 0;
                        v620 = -1419157410;
                        v621 = 133239679;
                        v386 = 0;
                        Src = v380;
                        v599 = (LPVOID)(v382 & 7);
                        v612 = 0;
                        if ( (v382 & 7) != 0 )
                        {
                          v592 = 0;
                          v387 = 0;
                          do
                          {
                            v388 = *v380++;
                            v389 = v587;
                            if ( v387 >= 4 )
                            {
                              v592 |= v388 << v587;
                            }
                            else
                            {
                              v612 = (void *)((v388 << (v587 - 32)) | (unsigned int)v612);
                              v389 = v587;
                            }
                            ++v387;
                            v587 = v389 - 8;
                            v390 = v599;
                          }
                          while ( v387 < (int)v599 );
                          v5 = v619;
                          Src = v380;
                          v391 = (unsigned int)v612 ^ 0x92F65A5;
                          v392 = v592 ^ 0x699A899C;
                          v587 = (unsigned int)v612 ^ 0x92F65A5;
                          dwBytes_4 = v592 ^ 0x699A899C;
                          j = (unsigned int)v612 ^ 0x92F65A5;
                          m = (LPVOID)(v592 ^ 0x699A899C);
                          if ( v599 )
                          {
                            v393 = (_BYTE *)Size;
                            v394 = 0;
                            do
                            {
                              v595 = v393 + 1;
                              if ( v394 >= 4 )
                              {
                                m = (LPVOID)__ROL4__(m, 8);
                                v395 = m;
                              }
                              else
                              {
                                j = __ROL4__(j, 8);
                                v395 = (LPVOID)j;
                              }
                              i = (unsigned int)v395;
                              ++v394;
                              *v393 = (_BYTE)v395;
                              v390 = v599;
                              v393 = v595;
                            }
                            while ( v394 < (int)v599 );
                            v392 = dwBytes_4;
                            v391 = v587;
                            Size = (unsigned int)v595;
                            v5 = v619;
                          }
                          if ( (unsigned int)v390 <= 4 )
                          {
                            dwBytes_4 = 0;
                            if ( (unsigned int)v390 < 4 )
                              v587 = v391 >> (8 * (4 - (_BYTE)v599)) << (8 * (4 - (_BYTE)v599));
                          }
                          else
                          {
                            dwBytes_4 = v392 >> (8 * (8 - (_BYTE)v599)) << (8 * (8 - (_BYTE)v599));
                          }
                          v382 = HIDWORD(v596);
                        }
                        else
                        {
                          dwBytes_4 = 0;
                          v587 = 0;
                        }
                        v585 = v382 >> 3;
                        if ( v382 >> 3 )
                        {
                          v609 = 4991;
                          v616 = 24670;
                          v602 = (LPVOID)HIWORD(v620);
                          v396 = (unsigned __int8 *)Src + 2;
                          i = -1399295199;
                          v397 = v587;
                          v615 = HIWORD(v621);
                          v398 = dwBytes_4;
                          v595 = (LPVOID)(Size + 7);
                          v610 = (unsigned int)Src + 2;
                          do
                          {
                            v399 = v396[1] | ((*v396 | ((*(v396 - 1) | (*(v396 - 2) << 8)) << 8)) << 8);
                            v400 = v399 ^ v397;
                            v401 = v610;
                            v402 = (*(unsigned __int8 *)(v610 + 4) | ((*(unsigned __int8 *)(v610 + 3) | (v396[2] << 8)) << 8)) << 8;
                            v610 += 8;
                            v403 = *(unsigned __int8 *)(v401 + 5) | v402;
                            dwBytes_4 = v400 ^ v403 ^ v398 ^ i;
                            v404 = (__ROL4__(dwBytes_4, 10) + v609 * __ROL4__(dwBytes_4 + 1419157410, 5)) ^ v400;
                            dwBytes_4 ^= (_DWORD)v602 * __ROR4__(v404 + 133239679, 9) - __ROL4__(v404, 2);
                            v405 = (v616 * (dwBytes_4 - v609) - (dwBytes_4 >> 13)) ^ v404;
                            dwBytes_4 ^= v615 * __ROL4__((unsigned int)v602 ^ v405, 6) - __ROL4__(v405, 2);
                            v406 = (133239679 - (dwBytes_4 ^ 0xAB69605E)) ^ v405;
                            dwBytes_4 ^= ((_DWORD)v602 * (v406 ^ v609)) ^ __ROR4__(v406, 6);
                            v407 = (__ROL4__(dwBytes_4, 2) + v616 * __ROR4__(dwBytes_4 + 133239679, 15)) ^ v406;
                            dwBytes_4 ^= v615 * __ROR4__(v407 + 1419157410, 14) - __ROL4__(v407, 8);
                            v408 = __ROR4__(dwBytes_4, 10) ^ (v609 * __ROR4__(dwBytes_4 ^ 0xAB69605E, 12)) ^ v407;
                            dwBytes_4 ^= (v408 >> 10) ^ ((_DWORD)v602 * (v615 ^ v408));
                            v409 = (v615 * (v616 + __ROR4__(~dwBytes_4, 5))) ^ v408;
                            dwBytes_4 ^= (v409 - v615) ^ 0xAB69605E;
                            v410 = ((dwBytes_4 >> 2) + v609 * __ROL4__(v615 ^ dwBytes_4, 2)) ^ v409;
                            dwBytes_4 ^= __ROL4__(v410, 7) + (_DWORD)v602 * __ROR4__(v410 - 133239679, 6);
                            v411 = (v616 * (dwBytes_4 ^ v609) + __ROR4__(dwBytes_4, 9)) ^ v410;
                            dwBytes_4 ^= __ROL4__(v411, 7) + v615 * __ROL4__((unsigned int)v602 ^ v411, 5);
                            v412 = i ^ dwBytes_4 ^ v411;
                            dwBytes_4 ^= v609 * (__ROR4__(v412, 3) - (_DWORD)v602);
                            v413 = (v616 * __ROR4__(dwBytes_4 - 133239679, 1) - __ROR4__(dwBytes_4, 6)) ^ v412;
                            dwBytes_4 ^= __ROL4__(v413, 14) + v615 * __ROL4__(v413 - 1419157410, 3);
                            v414 = (v609 * __ROL4__(dwBytes_4 - 1419157410, 15) - __ROR4__(dwBytes_4, 14)) ^ v413;
                            dwBytes_4 ^= (v414 >> 3) ^ ((_DWORD)v602 * (v616 ^ v414));
                            v415 = v595;
                            v416 = (unsigned int)v612 ^ __ROL4__(dwBytes_4, 2) ^ (v616
                                                                                * __ROL4__(dwBytes_4 ^ 0x7F1137F, 4)) ^ v414;
                            v612 = (void *)v399;
                            v417 = v592 ^ dwBytes_4;
                            *((char *)v595 - 4) = v416;
                            *v415 = v417;
                            v418 = __ROR4__(v416, 8);
                            *(v415 - 5) = v418;
                            v419 = __ROR4__(v417, 8);
                            *(v415 - 1) = v419;
                            v420 = __ROR4__(v418, 8);
                            *(v415 - 6) = v420;
                            v421 = __ROR4__(v419, 8);
                            *(v415 - 2) = v421;
                            v422 = __ROR4__(v420, 8);
                            v423 = __ROR4__(v421, 8);
                            *(v415 - 7) = v422;
                            *(v415 - 3) = v423;
                            v397 = __ROR4__(v422, 8);
                            v398 = __ROR4__(v423, 8);
                            v99 = v585-- == 1;
                            v592 = v403;
                            v396 = (unsigned __int8 *)v610;
                            v595 = v415 + 8;
                          }
                          while ( !v99 );
                          v5 = v619;
                          v385 = 0;
                          v382 = HIDWORD(v596);
                        }
                        v424 = v586;
                        if ( v382 )
                        {
                          do
                            v386 ^= v586[v385++];
                          while ( v385 < v382 );
                        }
                        if ( v386 == *(_QWORD *)(v382 + v623) )
                        {
                          v425 = v586;
                          *(_DWORD *)psz = v382;
                          v424 = 0;
                          Size_4 = (unsigned __int16 *)v586;
                          v426 = 0;
                        }
                        else
                        {
                          v426 = -1073425151;
                          v425 = 0;
                        }
                        if ( v424 )
                        {
                          v510 = v424;
                          v427 = GetProcessHeap();
                          HeapFree(v427, 0, v510);
                        }
                        if ( v426 >= 0 )
                        {
                          v428 = *(_DWORD *)psz;
                          v429 = 0;
                          *(_DWORD *)v611 = v425;
                          v273 = 0x10000000;
                          v601 = *(_DWORD **)psz;
                        }
                        else
                        {
LABEL_778:
                          v429 = Size_4;
                          v273 = -805306367;
                          v428 = (unsigned int)v601;
                        }
                        if ( v429 )
                        {
                          v511 = v429;
                          v430 = GetProcessHeap();
                          HeapFree(v430, 0, v511);
                        }
                        if ( v273 < 0 )
                        {
LABEL_819:
                          v264 = v607;
                          goto LABEL_820;
                        }
                        v592 = 0;
                        v612 = *(void **)v611;
                        if ( v428 < 4 )
                          goto LABEL_817;
                        v588 = **(_DWORD **)v611;
                        v431 = RtlUIntAdd(*(unsigned int *)v611, 4, (int *)&v612);
                        if ( v431 < 0 )
                          goto LABEL_818;
                        v431 = RtlUIntAdd(0, 4, (int *)&v592);
                        if ( v431 < 0 )
                          goto LABEL_818;
                        if ( v428 - v592 < 4 )
                          goto LABEL_817;
                        v432 = *(_DWORD *)v612;
                        i = *(_DWORD *)v612;
                        v431 = RtlUIntAdd((unsigned int)v612, 4, (int *)&v612);
                        if ( v431 < 0 )
                          goto LABEL_818;
                        v431 = RtlUIntAdd(v592, 4, (int *)&v592);
                        if ( v431 < 0 )
                          goto LABEL_818;
                        if ( (unsigned int)v601 - v592 < v432 )
                          goto LABEL_817;
                        v431 = RtlUIntAdd(v592, v432, (int *)&v592);
                        if ( v431 < 0 )
                        {
LABEL_818:
                          v273 = v431 | 0x10000000;
                          goto LABEL_819;
                        }
                        if ( (char *)v601 + *(_DWORD *)v611 < (char *)v612 + v432
                          || (unsigned int)(*(_DWORD *)v611 + (char *)v601 - v432 - (_BYTE *)v612) >= 8 )
                        {
LABEL_817:
                          v431 = -1073741762;
                          goto LABEL_818;
                        }
                        Size = 0;
                        v433 = 0;
                        m = 0;
                        v431 = 0;
                        if ( v612 )
                        {
                          v434 = (int *)v612;
                          v431 = RtlUIntAdd((unsigned int)v612, i, (int *)&j);
                          if ( v431 >= 0 )
                          {
                            v435 = j;
                            while ( (unsigned int)v434 < v435 )
                            {
                              v431 = RtlUIntAdd((unsigned int)v434, 4, (int *)&v600);
                              if ( v431 < 0 )
                                goto LABEL_818;
                              if ( (unsigned int)v600 > j )
                                goto LABEL_810;
                              v431 = RtlUIntAdd(4u, *v434, (int *)&v623);
                              if ( v431 < 0 )
                              {
                                v436 = v557;
                              }
                              else
                              {
                                v436 = v623;
                                v557 = v623;
                              }
                              if ( v431 < 0 )
                                goto LABEL_818;
                              v431 = RtlUIntAdd((unsigned int)v434, v436, (int *)&v621);
                              if ( v431 < 0 )
                                goto LABEL_818;
                              v434 = (int *)v621;
                              v435 = j;
                              if ( v621 > j )
                                goto LABEL_810;
                              ++Size;
                            }
                            if ( v434 == (int *)v435 )
                            {
                              v432 = i;
                              v433 = m;
                              goto LABEL_807;
                            }
LABEL_810:
                            v431 = -1073741811;
                          }
                          goto LABEL_818;
                        }
LABEL_807:
                        if ( v432 )
                        {
                          *(_DWORD *)v463 = v432;
                          v437 = GetProcessHeap();
                          v433 = HeapAlloc(v437, 8u, *(SIZE_T *)v463);
                          m = v433;
                          if ( !v433 )
                          {
                            v431 = -1073741801;
                            goto LABEL_815;
                          }
                          v431 = 0;
                        }
                        if ( v612 )
                        {
                          *(_DWORD *)v463 = v432;
                          memcpy(v433, v612, *(size_t *)v463);
                          v433 = m;
                        }
                        v567 = v433;
                        v565 = Size;
LABEL_815:
                        if ( v431 < 0 || v588 == v565 )
                          goto LABEL_818;
                        goto LABEL_817;
                      }
                      v273 = -2147024809;
LABEL_820:
                      if ( v590 )
                      {
                        v512 = v590;
                        v438 = GetProcessHeap();
                        HeapFree(v438, 0, v512);
                      }
                      if ( v264 )
                      {
                        if ( *(_DWORD *)(v264 + 4) )
                        {
                          v513 = *(void **)(v264 + 4);
                          v439 = GetProcessHeap();
                          HeapFree(v439, 0, v513);
                          *(_DWORD *)(v264 + 4) = 0;
                        }
                        if ( *(_DWORD *)(v264 + 12) )
                        {
                          v514 = *(void **)(v264 + 12);
                          v440 = GetProcessHeap();
                          HeapFree(v440, 0, v514);
                          *(_DWORD *)(v264 + 12) = 0;
                        }
                        if ( *(_DWORD *)(v264 + 20) )
                        {
                          v515 = *(void **)(v264 + 20);
                          v441 = GetProcessHeap();
                          HeapFree(v441, 0, v515);
                          *(_DWORD *)(v264 + 20) = 0;
                        }
                        v442 = GetProcessHeap();
                        HeapFree(v442, 0, (LPVOID)v264);
                      }
                      if ( v589 )
                      {
                        v516 = v589;
                        v443 = GetProcessHeap();
                        HeapFree(v443, 0, v516);
                      }
                      if ( v606 )
                      {
                        v517 = v606;
                        v444 = GetProcessHeap();
                        HeapFree(v444, 0, v517);
                      }
                      if ( HIDWORD(v600) )
                      {
                        if ( *(_DWORD *)(HIDWORD(v600) + 4) )
                        {
                          v518 = *(void **)(HIDWORD(v600) + 4);
                          v445 = GetProcessHeap();
                          HeapFree(v445, 0, v518);
                          v446 = (_DWORD *)HIDWORD(v600);
                          *(_DWORD *)(HIDWORD(v600) + 4) = 0;
                        }
                        else
                        {
                          v446 = (_DWORD *)HIDWORD(v600);
                        }
                        if ( v446[3] )
                        {
                          v519 = (void *)v446[3];
                          v447 = GetProcessHeap();
                          HeapFree(v447, 0, v519);
                          v446[3] = 0;
                        }
                        if ( v446[5] )
                        {
                          v520 = (void *)v446[5];
                          v448 = GetProcessHeap();
                          HeapFree(v448, 0, v520);
                          v446[5] = 0;
                        }
                        v449 = GetProcessHeap();
                        HeapFree(v449, 0, v446);
                      }
                      if ( *(_DWORD *)v611 )
                      {
                        v521 = *(void **)v611;
                        v450 = GetProcessHeap();
                        HeapFree(v450, 0, v521);
                      }
                      if ( v273 >= 0 )
                      {
                        v451 = v565;
                        if ( v565 )
                        {
                          v452 = (int *)v567;
                          if ( v567 )
                          {
                            i = (unsigned int)v567;
                            if ( (RtlUIntAdd((unsigned int)v567, 4, (int *)&i) & 0x80000000) == 0
                              && *v452 == 4
                              && *(*v452 != 0 ? (int *)i : 0) >= 0
                              && v451 > 1 )
                            {
                              *(_DWORD *)v611 = v452;
                              if ( (RtlUIntAdd((unsigned int)v452, 4, (int *)v611) & 0x80000000) == 0 )
                                RtlUIntAdd(*(unsigned int *)v611, *v452, (int *)v611);
                              v5 = v619;
                            }
                          }
                        }
                      }
                      goto LABEL_855;
                    }
                    v339 = (v574 + 7) & 0xFFFFFFF8;
                    if ( v339 >= v574 )
                    {
                      v573 = (v574 + 7) & 0xFFFFFFF8;
                      v273 = RtlUIntAdd(v339, 8, (int *)&v573);
                      v340 = v573;
                      if ( v273 >= 0 )
                        goto LABEL_640;
                    }
                    else
                    {
                      v273 = -1073741675;
                    }
                    v340 = v559;
LABEL_640:
                    j = v340;
                    if ( v273 >= 0 )
                    {
                      if ( v613 )
                      {
                        i = 0;
                        v341 = v613;
                        v612 = v613;
                        while ( 1 )
                        {
                          LODWORD(v600) = *v341;
                          v273 = RtlUIntAdd((unsigned int)v341, 4, (int *)&v612);
                          if ( v273 < 0 )
                            break;
                          v273 = RtlUIntAdd((unsigned int)v612, v600, (int *)&v612);
                          if ( v273 < 0 )
                            break;
                          v341 = v612;
                          if ( ++i )
                          {
                            LODWORD(v600) = *(_DWORD *)v612;
                            v273 = RtlUIntAdd((unsigned int)v612, 4, (int *)&v612);
                            if ( v273 >= 0 )
                            {
                              v595 = (LPVOID)v600;
                              v346 = v613;
                              i = 0;
                              v612 = v613;
                              while ( 1 )
                              {
                                LODWORD(v600) = *v346;
                                v273 = RtlUIntAdd((unsigned int)v346, 4, (int *)&v612);
                                if ( v273 < 0 )
                                  break;
                                v273 = RtlUIntAdd((unsigned int)v612, v600, (int *)&v612);
                                if ( v273 < 0 )
                                  break;
                                v346 = v612;
                                if ( ++i >= 2 )
                                {
                                  LODWORD(v600) = *(_DWORD *)v612;
                                  v273 = RtlUIntAdd((unsigned int)v612, 4, (int *)&v612);
                                  if ( v273 < 0 )
                                    goto LABEL_648;
                                  Src = (LPVOID)v600;
                                  v615 = 4;
                                  v273 = RtlUIntAdd(4u, j, (int *)&v615);
                                  if ( v273 < 0 )
                                    goto LABEL_648;
                                  v273 = RtlUIntAdd(v615, 4, (int *)&v615);
                                  if ( v273 < 0 )
                                    goto LABEL_648;
                                  v273 = RtlUIntAdd(v615, (int)v595, (int *)&v615);
                                  if ( v273 < 0 )
                                    goto LABEL_648;
                                  v273 = RtlUIntAdd(v615, 4, (int *)&v615);
                                  if ( v273 < 0 )
                                    goto LABEL_648;
                                  v273 = RtlUIntAdd(v615, (int)Src, (int *)&v615);
                                  v342 = v615;
                                  if ( v273 < 0 )
                                    goto LABEL_648;
                                  if ( v615 > 0x400000 )
                                  {
                                    v273 = -2147418113;
                                    goto LABEL_820;
                                  }
                                  dwBytes_4 = v615;
                                  goto LABEL_649;
                                }
                              }
                            }
                            goto LABEL_648;
                          }
                        }
                      }
                      else
                      {
                        v273 = -1073741811;
                      }
                    }
                    goto LABEL_648;
                  }
                }
              }
            }
          }
LABEL_855:
          v453 = v613;
        }
        else
        {
LABEL_865:
          v453 = 0;
        }
        if ( v453 )
        {
          v522 = v453;
          v454 = GetProcessHeap();
          HeapFree(v454, 0, v522);
        }
        if ( v567 )
        {
          v523 = v567;
          v455 = GetProcessHeap();
          HeapFree(v455, 0, v523);
        }
        if ( (_DWORD)v596 )
        {
          v524 = (void *)v596;
          v456 = GetProcessHeap();
          HeapFree(v456, 0, v524);
        }
        if ( v591 )
        {
          v525 = v591;
          v457 = GetProcessHeap();
          HeapFree(v457, 0, v525);
        }
      }
      v7 = (int *)v603;
      v4 = 0;
      v6 = v579;
      hMem = v603;
LABEL_8:
      if ( v4 )
      {
        LocalFree(v4);
        v7 = (int *)hMem;
      }
      if ( v5 >= 0 )
      {
        if ( v6 != (HMODULE)4 )
        {
LABEL_872:
          v5 = -1073418210;
          goto LABEL_875;
        }
        v5 = 0;
        v556 = *v7;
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
            goto LABEL_872;
        }
      }
LABEL_875:
      if ( v7 )
        LocalFree(v7);
      if ( v5 >= 0 && v556 == 1 )
        return ShouldShowHomegroupUsersForStatus(v555[1]) != 0;
      return v594;
    }
    *(_DWORD *)v463 = v40;
    v41 = GetProcessHeap();
    v42 = HeapAlloc(v41, 8u, *(SIZE_T *)v463);
    dwBytes_4 = (unsigned int)v42;
    if ( !v42 )
    {
      v5 = -1073741801;
LABEL_19:
      v619 = v5;
LABEL_20:
      dwBytes_4 = (unsigned int)lpMem;
LABEL_21:
      v4 = v603;
LABEL_22:
      v10 = (LPVOID)dwBytes_4;
      goto LABEL_23;
    }
    v43 = 0;
    v615 = 0;
    v5 = RtlUIntAdd((unsigned int)v42, 4, (int *)&v623);
    v44 = v40 + dwBytes_4;
    v619 = v5;
    v45 = (int *)dwBytes_4;
    v46 = 0;
    v601 = (_DWORD *)v44;
    if ( v5 < 0 )
    {
      v601 = (_DWORD *)v44;
    }
    else
    {
      if ( dwBytes_4 + 8 > v44 )
        goto LABEL_85;
      v47 = (_DWORD *)v623;
      *(_DWORD *)dwBytes_4 = 4;
      *v47 = 0;
      v43 = 1;
      v615 = 1;
      v46 = 1;
    }
    if ( v5 < 0 )
      goto LABEL_100;
    m = 0;
    *(_DWORD *)v611 = v45;
    if ( v46 )
    {
      while ( 1 )
      {
        v5 = RtlUIntAdd(4u, *v45, (int *)psz);
        v619 = v5;
        if ( v5 < 0 )
        {
          v48 = v552;
        }
        else
        {
          v48 = *(_DWORD *)psz;
          v552 = *(_DWORD *)psz;
        }
        if ( v5 < 0 )
          break;
        v5 = RtlUIntAdd((unsigned int)v45, v48, (int *)v611);
        v619 = v5;
        if ( v5 < 0 )
          break;
        v45 = *(int **)v611;
        m = (char *)m + 1;
        if ( (unsigned int)m >= v43 )
          goto LABEL_97;
      }
      v10 = (LPVOID)dwBytes_4;
      goto LABEL_104;
    }
LABEL_97:
    v49 = RtlUIntAdd((unsigned int)v45, 4, (int *)&v623);
    v10 = (LPVOID)dwBytes_4;
    v5 = v49;
    v619 = v49;
    if ( v49 >= 0 )
    {
      if ( (unsigned int)(v45 + 41) <= dwBytes_4 + v609 )
      {
        v50 = (void *)v623;
        *v45 = 160;
        qmemcpy(v50, v591, 0xA0u);
        v43 = ++v615;
LABEL_104:
        if ( v5 < 0 )
          goto LABEL_101;
        v51 = (int *)dwBytes_4;
        v606 = (LPVOID)dwBytes_4;
        for ( m = 0; (unsigned int)m < v43; v51 = (int *)v606 )
        {
          v5 = RtlUIntAdd(4u, *v51, (int *)psz);
          v619 = v5;
          if ( v5 < 0 )
          {
            v52 = v551;
          }
          else
          {
            v52 = *(_DWORD *)psz;
            v551 = *(_DWORD *)psz;
          }
          if ( v5 < 0 )
            goto LABEL_100;
          v5 = RtlUIntAdd((unsigned int)v606, v52, (int *)&v606);
          v619 = v5;
          if ( v5 < 0 )
            goto LABEL_100;
          m = (char *)m + 1;
        }
        v5 = RtlUIntAdd((unsigned int)v51, 4, (int *)&v623);
        v619 = v5;
        if ( v5 < 0 )
          goto LABEL_100;
        if ( (char *)v606 + 12 > (char *)v601 )
          goto LABEL_85;
        v53 = (_DWORD *)v584;
        v54 = v43 + 1;
        *(_DWORD *)v606 = 8;
        v55 = v623;
        v615 = v54;
        *(_DWORD *)v623 = *v53;
        *(_DWORD *)(v55 + 4) = v53[1];
        v56 = (int *)dwBytes_4;
        v606 = (LPVOID)dwBytes_4;
        for ( m = 0; (unsigned int)m < v54; v56 = (int *)v606 )
        {
          v5 = RtlUIntAdd(4u, *v56, (int *)psz);
          v619 = v5;
          if ( v5 < 0 )
          {
            v57 = v550;
          }
          else
          {
            v57 = *(_DWORD *)psz;
            v550 = *(_DWORD *)psz;
          }
          if ( v5 < 0 )
            goto LABEL_100;
          v5 = RtlUIntAdd((unsigned int)v606, v57, (int *)&v606);
          v619 = v5;
          if ( v5 < 0 )
            goto LABEL_100;
          m = (char *)m + 1;
        }
        v5 = RtlUIntAdd((unsigned int)v56, 4, (int *)&v623);
        v619 = v5;
        if ( v5 < 0 )
          goto LABEL_100;
        if ( (char *)v606 + 12 > (char *)v601 )
          goto LABEL_85;
        v58 = (_DWORD *)v623;
        v59 = v54 + 1;
        *(_DWORD *)v606 = 8;
        v615 = v59;
        *v58 = v586;
        v58[1] = v585;
        if ( StringCchLengthW(v611, *(size_t *)&v463[4], v527) < 0 )
        {
          v5 = -1073741762;
          goto LABEL_87;
        }
        v5 = RtlUIntAdd(*(unsigned int *)v611, 1, (int *)v611);
        v619 = v5;
        if ( v5 < 0 )
          goto LABEL_100;
        Size = 2 * *(_DWORD *)v611;
        if ( 2 * *(_DWORD *)v611 )
        {
          v60 = (int *)dwBytes_4;
          v606 = (LPVOID)dwBytes_4;
          for ( m = 0; (unsigned int)m < v59; v60 = (int *)v606 )
          {
            v5 = RtlUIntAdd(4u, *v60, (int *)psz);
            v619 = v5;
            if ( v5 < 0 )
            {
              v61 = v563;
            }
            else
            {
              v61 = *(_DWORD *)psz;
              v563 = *(_DWORD *)psz;
            }
            if ( v5 < 0 )
              goto LABEL_100;
            v5 = RtlUIntAdd((unsigned int)v606, v61, (int *)&v606);
            v619 = v5;
            if ( v5 < 0 )
              goto LABEL_100;
            m = (char *)m + 1;
          }
          v5 = RtlUIntAdd((unsigned int)v60, 4, (int *)&v623);
          v619 = v5;
          if ( v5 < 0 )
            goto LABEL_100;
          if ( (unsigned int)v606 + Size + 4 <= v609 + dwBytes_4 )
          {
            *(_DWORD *)v463 = Size;
            v458 = (void *)v623;
            *(_DWORD *)v606 = Size;
            memcpy(v458, L"shell-homegroup-Enabled", *(size_t *)v463);
            v615 = ++v59;
LABEL_140:
            if ( v5 >= 0 )
            {
              v62 = (int *)dwBytes_4;
              v606 = (LPVOID)dwBytes_4;
              m = 0;
              if ( v59 )
              {
                while ( 1 )
                {
                  v5 = RtlUIntAdd(4u, *v62, (int *)psz);
                  v619 = v5;
                  if ( v5 < 0 )
                  {
                    v63 = v560;
                  }
                  else
                  {
                    v63 = *(_DWORD *)psz;
                    v560 = *(_DWORD *)psz;
                  }
                  if ( v5 < 0 )
                    break;
                  v5 = RtlUIntAdd((unsigned int)v606, v63, (int *)&v606);
                  v619 = v5;
                  if ( v5 < 0 )
                    break;
                  v62 = (int *)v606;
                  m = (char *)m + 1;
                  if ( (unsigned int)m >= v59 )
                    goto LABEL_148;
                }
              }
              else
              {
LABEL_148:
                v5 = RtlUIntAdd((unsigned int)v62, 4, (int *)&v623);
                v619 = v5;
                if ( v5 >= 0 )
                {
                  if ( (unsigned int)v606 + 8 > v609 + dwBytes_4 )
                    goto LABEL_85;
                  v64 = (_DWORD *)v623;
                  *(_DWORD *)v606 = 4;
                  *v64 = 0;
                  v615 = ++v59;
                }
              }
              if ( v5 >= 0 )
              {
                m = 0;
                v65 = (int *)dwBytes_4;
                *(_DWORD *)v611 = dwBytes_4;
                if ( v59 )
                {
                  while ( 1 )
                  {
                    v5 = RtlUIntAdd(4u, *v65, (int *)psz);
                    v619 = v5;
                    if ( v5 < 0 )
                    {
                      v66 = v558;
                    }
                    else
                    {
                      v66 = *(_DWORD *)psz;
                      v558 = *(_DWORD *)psz;
                    }
                    if ( v5 < 0 )
                      break;
                    v5 = RtlUIntAdd((unsigned int)v65, v66, (int *)v611);
                    v619 = v5;
                    if ( v5 < 0 )
                      break;
                    v65 = *(int **)v611;
                    m = (char *)m + 1;
                    if ( (unsigned int)m >= v59 )
                      goto LABEL_159;
                  }
                }
                else
                {
LABEL_159:
                  v5 = RtlUIntAdd((unsigned int)v65, 4, (int *)&v623);
                  v619 = v5;
                  if ( v5 >= 0 )
                  {
                    if ( (unsigned int)(v65 + 2) > v609 + dwBytes_4 )
                      goto LABEL_85;
                    v67 = (_DWORD *)v623;
                    ++v59;
                    *v65 = 4;
                    *v67 = 4;
                    v615 = v59;
                  }
                }
                if ( v5 >= 0 )
                {
                  v5 = RtlUIntAdd(4u, 4, (int *)psz);
                  v619 = v5;
                  if ( v5 < 0 )
                    goto LABEL_174;
                  v607 = *(_DWORD *)psz;
                  v5 = RtlUIntAdd(4u, 8, (int *)psz);
                  v619 = v5;
                  if ( v5 < 0 )
                    goto LABEL_174;
                  v5 = RtlUIntAdd(v607, *(int *)psz, (int *)&v607);
                  v619 = v5;
                  if ( v5 < 0 )
                    goto LABEL_174;
                  v5 = RtlUIntAdd(4u, 4, (int *)psz);
                  v619 = v5;
                  if ( v5 < 0 )
                    goto LABEL_174;
                  v5 = RtlUIntAdd(v607, *(int *)psz, (int *)&v607);
                  v619 = v5;
                  if ( v5 < 0 )
                    goto LABEL_174;
                  v5 = RtlUIntAdd(4u, 4, (int *)psz);
                  v619 = v5;
                  if ( v5 < 0 )
                    goto LABEL_174;
                  v5 = RtlUIntAdd(v607, *(int *)psz, (int *)&v607);
                  v619 = v5;
                  if ( v5 < 0 )
                    goto LABEL_174;
                  v5 = RtlUIntAdd(4u, 4, (int *)psz);
                  v619 = v5;
                  if ( v5 < 0
                    || (v5 = RtlUIntAdd(v607, *(int *)psz, (int *)&v607), v619 = v5, v5 < 0)
                    || (v5 = RtlUIntAdd(4u, 4, (int *)psz), v619 = v5, v5 < 0)
                    || (v5 = RtlUIntAdd(v607, *(int *)psz, (int *)&v607),
                        v68 = (unsigned __int16 *)v607,
                        v619 = v5,
                        v5 < 0) )
                  {
LABEL_174:
                    v68 = v555[0];
                  }
                  Size_4 = v68;
                  if ( v5 >= 0 )
                  {
                    v69 = 0;
                    v590 = 0;
                    v602 = 0;
                    Size = 0;
                    *(_DWORD *)psz = 0;
                    v599 = 0;
                    v607 = 0;
                    m = 0;
                    v589 = 0;
                    v70 = __rdtsc();
                    v606 = (LPVOID)(unsigned __int8)v590;
                    v596 = (unsigned int)v70;
                    v591 = (LPVOID)HIDWORD(v70);
                    v576 = 8;
                    v71 = RtlUIntAdd(8u, v609, (int *)&v576);
                    if ( v71 >= 0 )
                    {
                      *(_DWORD *)v611 = (v576 + 7) & 0xFFFFFFF8;
                      if ( *(_DWORD *)v611 >= v576 )
                      {
                        *(_DWORD *)v463 = (v576 + 7) & 0xFFFFFFF8;
                        v72 = GetProcessHeap();
                        v73 = (char *)HeapAlloc(v72, 8u, *(SIZE_T *)v463);
                        v74 = v73;
                        if ( v73 )
                        {
                          HIDWORD(v600) = v73;
                          *(_DWORD *)v73 = v59;
                          v71 = RtlUIntAdd((unsigned int)v73, 4, (int *)&v600 + 1);
                          if ( v71 >= 0 )
                          {
                            v75 = HIDWORD(v600);
                            *(_DWORD *)HIDWORD(v600) = v609;
                            v71 = RtlUIntAdd(v75, 4, (int *)&v600 + 1);
                            if ( v71 >= 0 )
                            {
                              v76 = *(char **)v611;
                              *(_DWORD *)v463 = v609;
                              v461 = (const void *)dwBytes_4;
                              *(_DWORD *)&v74[*(_DWORD *)v611 - 8] = v596;
                              v459 = (void *)HIDWORD(v600);
                              *(_DWORD *)&v76[(_DWORD)v74 - 4] = v591;
                              memcpy(v459, v461, *(size_t *)v463);
                              v590 = v74;
                              v74 = 0;
                              v606 = *(LPVOID *)v611;
                            }
                          }
                          if ( v74 )
                          {
                            v77 = GetProcessHeap();
                            HeapFree(v77, 0, v74);
                          }
                        }
                        else
                        {
                          v71 = -1073741801;
                        }
                        v69 = (unsigned int)v606;
                      }
                      else
                      {
                        v71 = -1073741675;
                      }
                    }
                    v5 = v71 | 0x10000000;
                    v619 = v5;
                    if ( v5 < 0 )
                      goto LABEL_433;
                    v78 = 0;
                    v601 = 0;
                    if ( v590 )
                    {
                      if ( v69
                        && (*(_DWORD *)v463 = v69 + 8,
                            LODWORD(v596) = v69 + 8,
                            v79 = GetProcessHeap(),
                            (HIDWORD(v600) = HeapAlloc(v79, 0, *(SIZE_T *)v463)) != 0) )
                      {
                        v80 = 0;
                        for ( n = 0; n < v69; ++n )
                          v80 ^= *((_BYTE *)v590 + n);
                        v622 = -1313519016;
                        LODWORD(v623) = -937506025;
                        v591 = (LPVOID)(v69 >> 3);
                        if ( v69 >> 3 )
                        {
                          v583 = WORD1(v623);
                          v613 = (void *)19032;
                          v609 = 51991;
                          v588 = 2041282895;
                          v82 = (unsigned __int8 *)v590 + 2;
                          v616 = HIWORD(v622);
                          *(_DWORD *)v611 = HIDWORD(v600) + 7;
                          v83 = -1;
                          v610 = (unsigned int)v590 + 2;
                          v619 = 0;
                          v612 = 0;
                          v584 = 0;
                          do
                          {
                            v84 = v82[1] | ((*v82 | ((*(v82 - 1) | (*(v82 - 2) << 8)) << 8)) << 8);
                            v85 = v610;
                            v86 = (*(unsigned __int8 *)(v610 + 4) | ((*(unsigned __int8 *)(v610 + 3) | (v82[2] << 8)) << 8)) << 8;
                            v610 += 8;
                            v621 = *(unsigned __int8 *)(v85 + 5) | v86;
                            v619 ^= v84 ^ ((v621 ^ v83) - (_DWORD)v613) ^ 0xC81ECB17;
                            dwBytes = (__ROR4__(v619, 7) + v616 * __ROR4__(v619 ^ 0xC81ECB17, 15)) ^ v621 ^ v83;
                            v619 ^= v609 * __ROR4__(dwBytes - 1313519016, 9) - __ROR4__(dwBytes, 10);
                            v87 = (__ROL4__(v619, 5) + v583 * __ROL4__(v619 ^ v609, 4)) ^ dwBytes;
                            v619 ^= -937506025 - (v87 ^ 0xB1B54A58);
                            v88 = (v616 * (v619 - (_DWORD)v613) - (v619 >> 6)) ^ v87;
                            v619 ^= (_DWORD)v613 * (v609 ^ __ROR4__(v88, 15));
                            dwBytes = (v609 * (v583 + __ROR4__(~v619, 3))) ^ v88;
                            v619 ^= dwBytes - (_DWORD)v613 + 937506025;
                            dwBytes ^= (v616 * (v619 ^ v583)) ^ __ROR4__(v619, 10);
                            v619 ^= __ROR4__(dwBytes, 3) ^ (v609 * __ROL4__((unsigned int)v613 ^ dwBytes, 6));
                            dwBytes ^= (_DWORD)v613 * (__ROR4__(v619, 15) - v583);
                            v619 ^= (dwBytes >> 1) ^ ((_DWORD)v613 * (dwBytes ^ v583));
                            v619 ^= (dwBytes >> 15) ^ ((_DWORD)v613 * __ROL4__(dwBytes - v609, 3));
                            dwBytes ^= v616 * (v619 - v609) - (v619 >> 13);
                            v619 ^= __ROR4__(dwBytes, 11) ^ (v609 * __ROR4__(-1313519016 - dwBytes, 9));
                            dwBytes ^= v619 + 1313519016 - v583;
                            v619 ^= (_DWORD)v613 * (dwBytes ^ v616) - __ROR4__(dwBytes, 7);
                            dwBytes ^= v616 * __ROL4__(v619 ^ v583, 4) - __ROR4__(v619, 16);
                            v619 ^= __ROR4__(dwBytes, 4) + v609 * __ROR4__(-1313519016 - dwBytes, 10);
                            dwBytes ^= __ROR4__(v619, 9) ^ (v583 * __ROR4__(v619 + 1313519016, 4));
                            v89 = ((_DWORD)v613 * __ROL4__(dwBytes ^ 0xC81ECB17, 8) - __ROL4__(dwBytes, 2)) ^ v619;
                            v90 = *(_BYTE **)v611;
                            *(_DWORD *)v611 += 8;
                            dwBytes ^= v616 * __ROR4__(-937506025 - v89, 11) - __ROR4__(v89, 12);
                            v619 = (dwBytes >> 8) ^ (v609 * (v616 ^ dwBytes)) ^ v89;
                            v91 = v584 ^ v619 ^ dwBytes ^ v588;
                            v92 = (unsigned int)v612 ^ v619;
                            *(v90 - 4) = (unsigned __int8)v612 ^ v619;
                            *v90 = v91;
                            v93 = __ROR4__(v92, 8);
                            *(v90 - 5) = v93;
                            v94 = __ROR4__(v91, 8);
                            *(v90 - 1) = v94;
                            v95 = __ROR4__(v93, 8);
                            *(v90 - 6) = v95;
                            v96 = __ROR4__(v94, 8);
                            *(v90 - 2) = v96;
                            v97 = __ROR4__(v95, 8);
                            v98 = __ROR4__(v96, 8);
                            *(v90 - 7) = v97;
                            *(v90 - 3) = v98;
                            v83 = __ROR4__(v98, 8);
                            v99 = v591 == (LPVOID)1;
                            v591 = (char *)v591 - 1;
                            v584 = v621;
                            v82 = (unsigned __int8 *)v610;
                            v619 = __ROR4__(v97, 8);
                            v612 = (void *)v84;
                          }
                          while ( !v99 );
                          v69 = (unsigned int)v606;
                        }
                        v100 = (const void *)HIDWORD(v600);
                        *(_QWORD *)(HIDWORD(v600) + v69) = v80;
                        *(_DWORD *)v463 = 24;
                        v101 = GetProcessHeap();
                        v102 = HeapAlloc(v101, 8u, *(SIZE_T *)v463);
                        v621 = (unsigned int)v102;
                        if ( v102 )
                        {
                          *(_DWORD *)v463 = v596;
                          *v102 = v596;
                          v103 = GetProcessHeap();
                          v104 = HeapAlloc(v103, 8u, *(SIZE_T *)v463);
                          if ( !v104 )
                            goto LABEL_205;
                          v102[1] = v104;
                          *(_DWORD *)v463 = v596;
                          memcpy(v104, v100, *(size_t *)v463);
                          v102[2] = 160;
                          LODWORD(v468) = 160;
                          v105 = GetProcessHeap();
                          v106 = HeapAlloc(v105, 8u, v468);
                          if ( !v106 )
                            goto LABEL_205;
                          v102[3] = v106;
                          *(_DWORD *)v463 = 8;
                          qmemcpy(v106, &unk_69D42C10, 0xA0u);
                          v102 = (_DWORD *)v621;
                          *(_DWORD *)(v621 + 16) = 8;
                          v107 = GetProcessHeap();
                          v108 = HeapAlloc(v107, 8u, *(SIZE_T *)v463);
                          if ( v108 )
                          {
                            v102[5] = v108;
                            *v108 = dword_69D42CB0;
                            v108[1] = dword_69D42CB4;
                            v601 = v102;
                            v102 = 0;
                          }
                          else
                          {
LABEL_205:
                            v78 = -1073741801;
                          }
                          if ( v102 )
                          {
                            if ( v102[1] )
                            {
                              v469 = (void *)v102[1];
                              v109 = GetProcessHeap();
                              HeapFree(v109, 0, v469);
                              v102[1] = 0;
                            }
                            if ( v102[3] )
                            {
                              v470 = (void *)v102[3];
                              v110 = GetProcessHeap();
                              HeapFree(v110, 0, v470);
                              v102[3] = 0;
                            }
                            if ( v102[5] )
                            {
                              v471 = (void *)v102[5];
                              v111 = GetProcessHeap();
                              HeapFree(v111, 0, v471);
                              v102[5] = 0;
                            }
                            v112 = GetProcessHeap();
                            HeapFree(v112, 0, v102);
                          }
                        }
                        else
                        {
                          v78 = -1073741801;
                        }
                        if ( v78 < 0 )
                        {
                          v113 = v601;
                        }
                        else
                        {
                          v113 = 0;
                          v602 = v601;
                        }
                        v472 = (void *)HIDWORD(v600);
                        v114 = GetProcessHeap();
                        HeapFree(v114, 0, v472);
                        if ( v113 )
                        {
                          if ( v113[1] )
                          {
                            v473 = (void *)v113[1];
                            v115 = GetProcessHeap();
                            HeapFree(v115, 0, v473);
                            v113[1] = 0;
                          }
                          if ( v113[3] )
                          {
                            v474 = (void *)v113[3];
                            v116 = GetProcessHeap();
                            HeapFree(v116, 0, v474);
                            v113[3] = 0;
                          }
                          if ( v113[5] )
                          {
                            v475 = (void *)v113[5];
                            v117 = GetProcessHeap();
                            HeapFree(v117, 0, v475);
                            v113[5] = 0;
                          }
                          v118 = GetProcessHeap();
                          HeapFree(v118, 0, v113);
                        }
                        v59 = v615;
                      }
                      else
                      {
                        v78 = -1073741823;
                      }
                    }
                    else
                    {
                      v78 = -1073741811;
                    }
                    v5 = v78 | 0x10000000;
                    v619 = v5;
                    if ( v5 < 0 )
                      goto LABEL_433;
                    v119 = *(_DWORD *)v602;
                    v615 = 4;
                    v120 = RtlUIntAdd(4u, v119, (int *)&v615);
                    if ( v120 < 0
                      || (v120 = RtlUIntAdd(v615, 4, (int *)&v615), v120 < 0)
                      || (v120 = RtlUIntAdd(v615, *((_DWORD *)v602 + 2), (int *)&v615), v120 < 0)
                      || (v120 = RtlUIntAdd(v615, 4, (int *)&v615), v120 < 0)
                      || (v120 = RtlUIntAdd(v615, *((_DWORD *)v602 + 4), (int *)&v615), v121 = v615, v120 < 0) )
                    {
                      v121 = v530;
                    }
                    LODWORD(v596) = v121;
                    if ( v120 >= 0 )
                    {
                      *(_DWORD *)v463 = v121;
                      v122 = GetProcessHeap();
                      v123 = HeapAlloc(v122, 8u, *(SIZE_T *)v463);
                      v616 = (unsigned int)v123;
                      if ( v123 )
                      {
                        v613 = v123;
                        *v123 = *(_DWORD *)v602;
                        v120 = RtlUIntAdd((unsigned int)v123, 4, (int *)&v613);
                        if ( v120 < 0 )
                          goto LABEL_243;
                        v124 = (int *)v602;
                        *(_DWORD *)v463 = *(_DWORD *)v602;
                        memcpy(v613, *((const void **)v602 + 1), *(size_t *)v463);
                        v120 = RtlUIntAdd((unsigned int)v613, *v124, (int *)&v613);
                        if ( v120 < 0 )
                          goto LABEL_243;
                        v125 = v613;
                        *(_DWORD *)v613 = *((_DWORD *)v602 + 2);
                        v120 = RtlUIntAdd((unsigned int)v125, 4, (int *)&v613);
                        if ( v120 < 0
                          || (v126 = v602,
                              *(_DWORD *)v463 = *((_DWORD *)v602 + 2),
                              memcpy(v613, *((const void **)v602 + 3), *(size_t *)v463),
                              v120 = RtlUIntAdd((unsigned int)v613, v126[2], (int *)&v613),
                              v120 < 0)
                          || (v127 = v613,
                              *(_DWORD *)v613 = *((_DWORD *)v602 + 4),
                              v120 = RtlUIntAdd((unsigned int)v127, 4, (int *)&v613),
                              v120 < 0) )
                        {
LABEL_243:
                          v129 = v616;
                        }
                        else
                        {
                          v128 = v602;
                          *(_DWORD *)v463 = *((_DWORD *)v602 + 4);
                          memcpy(v613, *((const void **)v602 + 5), *(size_t *)v463);
                          v120 = RtlUIntAdd((unsigned int)v613, v128[4], (int *)&v613);
                          v129 = v616;
                          if ( v120 >= 0 )
                          {
                            Size = v616;
                            v129 = 0;
                            *(_DWORD *)psz = v596;
                          }
                        }
                        if ( v129 )
                        {
                          v476 = (void *)v129;
                          v130 = GetProcessHeap();
                          HeapFree(v130, 0, v476);
                        }
                      }
                      else
                      {
                        v120 = -1073741801;
                      }
                    }
                    v5 = v120 | 0x10000000;
                    v619 = v5;
                    if ( v5 < 0 )
                      goto LABEL_433;
                    LODWORD(v596) = 0;
                    v571 = 8;
                    v131 = RtlUIntAdd(8u, (int)Size_4, (int *)&v571);
                    v5 = v131 | 0x10000000;
                    v619 = v131 | 0x10000000;
                    if ( v131 < 0 )
                    {
LABEL_263:
                      v136 = 0;
LABEL_264:
                      if ( v5 < 0 )
                        goto LABEL_433;
                      *(_DWORD *)v463 = v136;
                      v137 = GetProcessHeap();
                      v138 = HeapAlloc(v137, 8u, *(SIZE_T *)v463);
                      if ( v138 )
                      {
                        v139 = (unsigned int)v138;
                        v599 = v138;
                        v5 = 0x10000000;
                      }
                      else
                      {
                        v5 = -805306345;
                        v139 = 0;
                      }
                      v619 = v5;
                      if ( v5 < 0 )
                        goto LABEL_433;
                      if ( !Size || !v139 )
                      {
                        v5 = -2147024809;
LABEL_432:
                        v619 = v5;
                        goto LABEL_433;
                      }
                      v544[0] = Size;
                      v544[2] = *(_DWORD *)psz;
                      v544[1] = v139;
                      v545 = v136;
                      v546 = 0;
                      if ( GetModuleHandleExW(1u, L"ntdll.dll", phModule)
                        && (NtQuerySystemInformation = (NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG))GetProcAddress(phModule[0], "NtQuerySystemInformation")) != 0 )
                      {
                        v143 = ((int (__thiscall *)(NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG), int, unsigned int *, int, _DWORD))NtQuerySystemInformation)(
                                 NtQuerySystemInformation,
                                 134,
                                 v544,
                                 20,
                                 0);
                        v5 = v143 | 0x10000000;
                        v619 = v143 | 0x10000000;
                        if ( v143 < 0 )
                        {
                          v144 = v607;
                        }
                        else
                        {
                          v144 = v545;
                          v607 = v545;
                        }
                      }
                      else
                      {
                        v145 = GetLastError();
                        v5 = v145;
                        v619 = v145;
                        v146 = v145 < 0;
                        if ( v145 > 0 )
                        {
                          v5 = (unsigned __int16)v145 | 0x80070000;
                          v619 = v5;
                          v146 = 1;
                        }
                        v144 = v607;
                        if ( !v146 )
                        {
                          v5 = -2147467259;
                          v619 = -2147467259;
                        }
                      }
                      if ( v5 == -805306333 )
                      {
                        v5 = -2147024774;
                        goto LABEL_432;
                      }
                      if ( v5 < 0 )
                        goto LABEL_433;
                      v147 = 0;
                      if ( v144 < 4 )
                        goto LABEL_319;
                      v148 = *(_DWORD *)v599;
                      v149 = (char *)v599 + 4;
                      if ( (char *)v599 + 4 >= v599 )
                      {
                        if ( v144 - 4 < v148 )
                          goto LABEL_319;
                        v150 = (unsigned int *)&v149[v148];
                        if ( &v149[v148] >= v149 && v148 < 0xFFFFFFFC )
                        {
                          if ( v607 - (v148 + 4) < 4 )
                            goto LABEL_319;
                          v151 = *v150;
                          v588 = *v150;
                          HIDWORD(v600) = v150 + 1;
                          if ( v150 + 1 >= v150 )
                          {
                            v152 = v148 + 8;
                            if ( v148 + 8 >= v148 + 4 )
                            {
                              if ( v607 - v152 < v151 )
                                goto LABEL_319;
                              if ( v151 + HIDWORD(v600) >= HIDWORD(v600) && v151 + v152 >= v152 )
                              {
                                if ( v607 - (v151 + v152) < 4 )
                                  goto LABEL_319;
                                *(_DWORD *)psz = *(_DWORD *)(v151 + HIDWORD(v600));
                                Size_4 = (unsigned __int16 *)(v151 + HIDWORD(v600) + 4);
                                if ( (unsigned int)Size_4 >= v151 + HIDWORD(v600) )
                                {
                                  v153 = v151 + v152;
                                  v154 = v151 + v152 + 4;
                                  if ( v154 >= v153 )
                                  {
                                    if ( v607 - v154 < *(_DWORD *)psz )
                                      goto LABEL_319;
                                    v621 = *(_DWORD *)psz + v154;
                                    if ( *(_DWORD *)psz + v154 >= v154 )
                                    {
                                      if ( v607 == v621 && v148 + v151 + *(_DWORD *)psz + 12 == v607 )
                                      {
                                        *(_DWORD *)v463 = 24;
                                        v155 = GetProcessHeap();
                                        v156 = HeapAlloc(v155, 8u, *(SIZE_T *)v463);
                                        if ( !v156 )
                                        {
                                          v157 = -1073741801;
LABEL_342:
                                          if ( v157 >= 0 )
                                          {
                                            m = v147;
                                            v147 = 0;
                                          }
                                          if ( v147 )
                                          {
                                            if ( v147[1] )
                                            {
                                              v480 = (void *)v147[1];
                                              v170 = GetProcessHeap();
                                              HeapFree(v170, 0, v480);
                                              v147[1] = 0;
                                            }
                                            if ( v147[3] )
                                            {
                                              v481 = (void *)v147[3];
                                              v171 = GetProcessHeap();
                                              HeapFree(v171, 0, v481);
                                              v147[3] = 0;
                                            }
                                            if ( v147[5] )
                                            {
                                              v482 = (void *)v147[5];
                                              v172 = GetProcessHeap();
                                              HeapFree(v172, 0, v482);
                                              v147[5] = 0;
                                            }
                                            v173 = GetProcessHeap();
                                            HeapFree(v173, 0, v147);
                                          }
LABEL_353:
                                          v5 = v157 | 0x10000000;
                                          v619 = v5;
                                          if ( v5 < 0 )
                                            goto LABEL_433;
                                          v606 = 0;
                                          v174 = 0;
                                          if ( !m || (v584 = *((_DWORD *)m + 1)) == 0 || !*(_DWORD *)m )
                                          {
                                            v5 = -805306355;
                                            goto LABEL_432;
                                          }
                                          v175 = *(_DWORD *)m - 8;
                                          HIDWORD(v600) = v175;
                                          *(_DWORD *)v463 = v175;
                                          v176 = GetProcessHeap();
                                          v177 = HeapAlloc(v176, 0, *(SIZE_T *)v463);
                                          v591 = v177;
                                          if ( !v177 )
                                            goto LABEL_391;
                                          v610 = (unsigned int)v177;
                                          v620 = -1419157410;
                                          v178 = 0;
                                          v621 = 133239679;
                                          v616 = v584;
                                          v179 = v175 & 7;
                                          if ( (v175 & 7) != 0 )
                                          {
                                            v612 = 0;
                                            v613 = 0;
                                            *(_DWORD *)v611 = 0;
                                            v180 = 56;
                                            do
                                            {
                                              v181 = (unsigned __int8 *)v616++;
                                              v182 = *v181;
                                              if ( *(int *)v611 >= 4 )
                                                v612 = (void *)((v182 << v180) | (unsigned int)v612);
                                              else
                                                v613 = (void *)((v182 << (v180 - 32)) | (unsigned int)v613);
                                              v180 -= 8;
                                              ++*(_DWORD *)v611;
                                            }
                                            while ( *(int *)v611 < v179 );
                                            v183 = (unsigned int)v613 ^ 0x92F65A5;
                                            v184 = (unsigned int)v612 ^ 0x699A899C;
                                            dwBytes = (unsigned int)v613 ^ 0x92F65A5;
                                            v619 = (unsigned int)v612 ^ 0x699A899C;
                                            v185 = 0;
                                            *(_DWORD *)v611 = (unsigned int)v613 ^ 0x92F65A5;
                                            v601 = (_DWORD *)((unsigned int)v612 ^ 0x699A899C);
                                            Size_4 = 0;
                                            if ( v179 )
                                            {
                                              v186 = v610;
                                              do
                                              {
                                                LODWORD(v596) = v186 + 1;
                                                if ( v185 >= 4 )
                                                {
                                                  v601 = (_DWORD *)__ROL4__(v601, 8);
                                                  v187 = v601;
                                                }
                                                else
                                                {
                                                  *(_DWORD *)v611 = __ROL4__(*(_DWORD *)v611, 8);
                                                  v187 = *(void **)v611;
                                                }
                                                *(_DWORD *)psz = v187;
                                                *(_BYTE *)v610 = (_BYTE)v187;
                                                v186 = v596;
                                                v185 = (int)Size_4 + 1;
                                                Size_4 = (unsigned __int16 *)v185;
                                                v610 = v596;
                                              }
                                              while ( v185 < v179 );
                                              v184 = v619;
                                              v610 = v596;
                                              v183 = dwBytes;
                                            }
                                            if ( (unsigned int)v179 <= 4 )
                                            {
                                              v619 = 0;
                                              if ( (unsigned int)v179 < 4 )
                                                dwBytes = v183 >> (8 * (4 - v179)) << (8 * (4 - v179));
                                            }
                                            else
                                            {
                                              v619 = v184 >> (8 * (8 - v179)) << (8 * (8 - v179));
                                            }
                                            v175 = HIDWORD(v600);
                                          }
                                          else
                                          {
                                            v612 = (void *)-1;
                                            v613 = 0;
                                            v619 = 0;
                                            dwBytes = 0;
                                          }
                                          *(_DWORD *)psz = v175 >> 3;
                                          if ( v175 >> 3 )
                                          {
                                            v615 = HIWORD(v621);
                                            v621 = 4991;
                                            v607 = 24670;
                                            v588 = -1399295199;
                                            v188 = (unsigned __int8 *)(v616 + 2);
                                            v609 = HIWORD(v620);
                                            *(_DWORD *)v611 = v610 + 7;
                                            v601 = (_DWORD *)(v616 + 2);
                                            do
                                            {
                                              v189 = v188[2] << 8;
                                              v190 = *v188 | ((*(v188 - 1) | (*(v188 - 2) << 8)) << 8);
                                              v601 += 2;
                                              v191 = v188[3] | v189;
                                              v583 = v188[1] | (v190 << 8);
                                              v192 = v188[5] | ((v188[4] | (v191 << 8)) << 8);
                                              dwBytes ^= v583;
                                              v619 ^= v192;
                                              v619 ^= dwBytes ^ 0xAB69605E ^ 0x7F1137F;
                                              dwBytes ^= __ROL4__(v619, 10) + v621 * __ROL4__(v619 + 1419157410, 5);
                                              v619 ^= v609 * __ROR4__(dwBytes + 133239679, 9) - __ROL4__(dwBytes, 2);
                                              dwBytes ^= v607 * (v619 - v621) - (v619 >> 13);
                                              v619 ^= v615 * __ROL4__(v609 ^ dwBytes, 6) - __ROL4__(dwBytes, 2);
                                              dwBytes ^= 133239679 - (v619 ^ 0xAB69605E);
                                              v619 ^= (v609 * (dwBytes ^ v621)) ^ __ROR4__(dwBytes, 6);
                                              dwBytes ^= __ROL4__(v619, 2) + v607 * __ROR4__(v619 + 133239679, 15);
                                              v619 ^= v615 * __ROR4__(dwBytes + 1419157410, 14) - __ROL4__(dwBytes, 8);
                                              dwBytes ^= __ROR4__(v619, 10) ^ (v621 * __ROR4__(v619 ^ 0xAB69605E, 12));
                                              v619 ^= (dwBytes >> 10) ^ (v609 * (v615 ^ dwBytes));
                                              dwBytes ^= v615 * (v607 + __ROR4__(~v619, 5));
                                              v619 ^= (dwBytes - v615) ^ 0xAB69605E;
                                              dwBytes ^= (v619 >> 2) + v621 * __ROL4__(v615 ^ v619, 2);
                                              v619 ^= __ROL4__(dwBytes, 7) + v609 * __ROR4__(dwBytes - 133239679, 6);
                                              dwBytes ^= v607 * (v619 ^ v621) + __ROR4__(v619, 9);
                                              v619 ^= __ROL4__(dwBytes, 7) + v615 * __ROL4__(v609 ^ dwBytes, 5);
                                              dwBytes ^= v619 ^ v588;
                                              v619 ^= v621 * (__ROR4__(dwBytes, 3) - v609);
                                              dwBytes ^= v607 * __ROR4__(v619 - 133239679, 1) - __ROR4__(v619, 6);
                                              v619 ^= __ROL4__(dwBytes, 14) + v615 * __ROL4__(dwBytes - 1419157410, 3);
                                              v193 = *(_BYTE **)v611;
                                              dwBytes ^= v621 * __ROL4__(v619 - 1419157410, 15) - __ROR4__(v619, 14);
                                              v619 ^= (dwBytes >> 3) ^ (v609 * (dwBytes ^ v607));
                                              v194 = (unsigned int)v613 ^ __ROL4__(v619, 2) ^ (v607
                                                                                             * __ROL4__(
                                                                                                 v619 ^ 0x7F1137F,
                                                                                                 4)) ^ dwBytes;
                                              v195 = (unsigned int)v612 ^ v619;
                                              *(_BYTE *)(*(_DWORD *)v611 - 4) = v194;
                                              *v193 = v195;
                                              v196 = __ROR4__(v194, 8);
                                              *(v193 - 5) = v196;
                                              v197 = __ROR4__(v195, 8);
                                              *(v193 - 1) = v197;
                                              v198 = __ROR4__(v196, 8);
                                              *(v193 - 6) = v198;
                                              v199 = __ROR4__(v197, 8);
                                              *(v193 - 2) = v199;
                                              v200 = __ROR4__(v198, 8);
                                              v201 = __ROR4__(v199, 8);
                                              *(v193 - 7) = v200;
                                              *(v193 - 3) = v201;
                                              dwBytes = __ROR4__(v200, 8);
                                              v619 = __ROR4__(v201, 8);
                                              *(_DWORD *)v611 += 8;
                                              v99 = (*(_DWORD *)psz)-- == 1;
                                              v188 = (unsigned __int8 *)v601;
                                              v613 = (void *)v583;
                                              v612 = (void *)v192;
                                            }
                                            while ( !v99 );
                                            v175 = HIDWORD(v600);
                                          }
                                          v202 = v591;
                                          for ( ii = 0; ii < v175; ++ii )
                                            v178 ^= *((_BYTE *)v591 + ii);
                                          if ( v178 == *(_QWORD *)(v175 + v584) )
                                          {
                                            v174 = v591;
                                            v606 = (LPVOID)v175;
                                            v202 = 0;
                                            v204 = 0;
                                          }
                                          else
                                          {
                                            v204 = -1073425151;
                                            v174 = 0;
                                          }
                                          if ( v202 )
                                          {
                                            v483 = v202;
                                            v205 = GetProcessHeap();
                                            HeapFree(v205, 0, v483);
                                          }
                                          if ( v204 >= 0 )
                                          {
                                            v206 = v606;
                                            HIDWORD(v596) = v174;
                                            v174 = 0;
                                            v589 = v606;
                                            v5 = 0x10000000;
                                          }
                                          else
                                          {
LABEL_391:
                                            v206 = v589;
                                            v5 = -805306367;
                                          }
                                          v619 = v5;
                                          if ( v174 )
                                          {
                                            v207 = GetProcessHeap();
                                            HeapFree(v207, 0, v174);
                                          }
                                          if ( v5 >= 0 )
                                          {
                                            v612 = 0;
                                            v610 = HIDWORD(v596);
                                            if ( (unsigned int)v206 < 4 )
                                              goto LABEL_430;
                                            v583 = *(_DWORD *)HIDWORD(v596);
                                            v208 = RtlUIntAdd(HIDWORD(v596), 4, (int *)&v610);
                                            if ( v208 < 0 )
                                              goto LABEL_431;
                                            v208 = RtlUIntAdd(0, 4, (int *)&v612);
                                            if ( v208 < 0 )
                                              goto LABEL_431;
                                            if ( (unsigned int)(v206 - (_BYTE *)v612) < 4 )
                                              goto LABEL_430;
                                            v209 = *(_DWORD *)v610;
                                            v208 = RtlUIntAdd(v610, 4, (int *)&v610);
                                            if ( v208 < 0 )
                                              goto LABEL_431;
                                            v208 = RtlUIntAdd((unsigned int)v612, 4, (int *)&v612);
                                            if ( v208 < 0 )
                                              goto LABEL_431;
                                            if ( v206 - (_BYTE *)v612 < v209 )
                                              goto LABEL_430;
                                            v208 = RtlUIntAdd((unsigned int)v612, v209, (int *)&v612);
                                            if ( v208 < 0 )
                                            {
LABEL_431:
                                              v5 = v208 | 0x10000000;
                                              goto LABEL_432;
                                            }
                                            v210 = (int *)v610;
                                            if ( (unsigned int)v589 + HIDWORD(v596) < v209 + v610
                                              || (unsigned int)v589 + HIDWORD(v596) - v610 - v209 >= 8 )
                                            {
LABEL_430:
                                              v208 = -1073741762;
                                              goto LABEL_431;
                                            }
                                            v601 = 0;
                                            v211 = 0;
                                            *(_DWORD *)v611 = 0;
                                            v208 = 0;
                                            if ( v610 )
                                            {
                                              v208 = RtlUIntAdd(v610, v209, (int *)&v589);
                                              if ( v208 >= 0 )
                                              {
                                                v212 = (int *)v589;
                                                while ( v210 < v212 )
                                                {
                                                  v208 = RtlUIntAdd((unsigned int)v210, 4, (int *)&v623);
                                                  if ( v208 < 0 )
                                                    goto LABEL_431;
                                                  if ( (unsigned int)v623 > (unsigned int)v589 )
                                                    goto LABEL_423;
                                                  v208 = RtlUIntAdd(4u, *v210, (int *)&v621);
                                                  if ( v208 < 0 )
                                                  {
                                                    v213 = v562;
                                                  }
                                                  else
                                                  {
                                                    v213 = v621;
                                                    v562 = v621;
                                                  }
                                                  if ( v208 < 0 )
                                                    goto LABEL_431;
                                                  v208 = RtlUIntAdd((unsigned int)v210, v213, (int *)&v588);
                                                  if ( v208 < 0 )
                                                    goto LABEL_431;
                                                  v212 = (int *)v589;
                                                  v210 = (int *)v588;
                                                  if ( v588 > (unsigned int)v589 )
                                                    goto LABEL_423;
                                                  v601 = (_DWORD *)((char *)v601 + 1);
                                                }
                                                if ( v210 == v212 )
                                                {
                                                  v210 = (int *)v610;
                                                  v211 = *(void **)v611;
                                                  goto LABEL_420;
                                                }
LABEL_423:
                                                v208 = -1073741811;
                                              }
                                              goto LABEL_431;
                                            }
LABEL_420:
                                            if ( v209 )
                                            {
                                              *(_DWORD *)v463 = v209;
                                              v214 = GetProcessHeap();
                                              v211 = HeapAlloc(v214, 8u, *(SIZE_T *)v463);
                                              *(_DWORD *)v611 = v211;
                                              if ( !v211 )
                                              {
                                                v208 = -1073741801;
                                                goto LABEL_428;
                                              }
                                              v208 = 0;
                                            }
                                            if ( v210 )
                                            {
                                              *(_DWORD *)v463 = v209;
                                              memcpy(v211, v210, *(size_t *)v463);
                                              v211 = *(void **)v611;
                                            }
                                            v582 = v211;
                                            v580 = v601;
LABEL_428:
                                            if ( v208 < 0 || (_DWORD *)v583 == v580 )
                                              goto LABEL_431;
                                            goto LABEL_430;
                                          }
LABEL_433:
                                          if ( v590 )
                                          {
                                            v484 = v590;
                                            v215 = GetProcessHeap();
                                            HeapFree(v215, 0, v484);
                                          }
                                          v216 = v602;
                                          if ( v602 )
                                          {
                                            if ( *((_DWORD *)v602 + 1) )
                                            {
                                              v485 = (void *)*((_DWORD *)v602 + 1);
                                              v217 = GetProcessHeap();
                                              HeapFree(v217, 0, v485);
                                              v216[1] = 0;
                                            }
                                            if ( v216[3] )
                                            {
                                              v486 = (void *)v216[3];
                                              v218 = GetProcessHeap();
                                              HeapFree(v218, 0, v486);
                                              v216[3] = 0;
                                            }
                                            if ( v216[5] )
                                            {
                                              v487 = (void *)v216[5];
                                              v219 = GetProcessHeap();
                                              HeapFree(v219, 0, v487);
                                              v216[5] = 0;
                                            }
                                            v220 = GetProcessHeap();
                                            HeapFree(v220, 0, v216);
                                          }
                                          if ( Size )
                                          {
                                            v488 = (void *)Size;
                                            v221 = GetProcessHeap();
                                            HeapFree(v221, 0, v488);
                                          }
                                          if ( v599 )
                                          {
                                            v489 = v599;
                                            v222 = GetProcessHeap();
                                            HeapFree(v222, 0, v489);
                                          }
                                          v223 = m;
                                          if ( m )
                                          {
                                            if ( *((_DWORD *)m + 1) )
                                            {
                                              v490 = (void *)*((_DWORD *)m + 1);
                                              v224 = GetProcessHeap();
                                              HeapFree(v224, 0, v490);
                                              v223[1] = 0;
                                            }
                                            if ( v223[3] )
                                            {
                                              v491 = (void *)v223[3];
                                              v225 = GetProcessHeap();
                                              HeapFree(v225, 0, v491);
                                              v223[3] = 0;
                                            }
                                            if ( v223[5] )
                                            {
                                              v492 = (void *)v223[5];
                                              v226 = GetProcessHeap();
                                              HeapFree(v226, 0, v492);
                                              v223[5] = 0;
                                            }
                                            v227 = GetProcessHeap();
                                            HeapFree(v227, 0, v223);
                                          }
                                          v228 = 0;
                                          if ( HIDWORD(v596) )
                                          {
                                            v493 = (void *)HIDWORD(v596);
                                            v229 = GetProcessHeap();
                                            HeapFree(v229, 0, v493);
                                          }
                                          if ( v5 < 0 )
                                            goto LABEL_21;
                                          if ( !v580 )
                                            goto LABEL_462;
                                          if ( v582 )
                                          {
                                            v230 = *(_DWORD *)v582;
                                            *(_DWORD *)psz = v582;
                                            v5 = RtlUIntAdd((unsigned int)v582, 4, (int *)psz);
                                            v619 = v5;
                                            if ( v5 < 0 )
                                            {
                                              v230 = v543;
                                              v231 = v542;
                                            }
                                            else
                                            {
                                              v231 = v230 != 0 ? *(int **)psz : 0;
                                            }
                                            if ( v5 >= 0 )
                                            {
                                              if ( v230 != 4 )
                                                goto LABEL_85;
                                              v232 = *v231;
                                              j = v232;
LABEL_465:
                                              if ( v5 < 0 )
                                                goto LABEL_21;
                                              if ( v232 == -805306333 )
                                              {
                                                v232 = -2147024774;
                                                j = -2147024774;
                                              }
                                              if ( v232 != -2147024774 )
                                              {
                                                v5 = v232;
                                                v619 = v232;
                                                if ( v232 < 0 )
                                                  goto LABEL_21;
                                              }
                                              if ( v580 != (_DWORD *)6 )
                                                goto LABEL_462;
                                              if ( v582 )
                                              {
                                                v616 = (unsigned int)v582;
                                                LODWORD(v623) = *(_DWORD *)v582;
                                                v5 = RtlUIntAdd((unsigned int)v582, 4, (int *)&v616);
                                                v619 = v5;
                                                if ( v5 < 0
                                                  || (v5 = RtlUIntAdd(v616, v623, (int *)&v616), v619 = v5, v5 < 0)
                                                  || (v233 = *(char **)v616,
                                                      v5 = RtlUIntAdd(v616, 4, (int *)&v616),
                                                      v619 = v5,
                                                      v5 < 0) )
                                                {
                                                  v233 = v541;
                                                  v234 = v540;
                                                }
                                                else
                                                {
                                                  v234 = v233 != 0 ? v616 : 0;
                                                }
                                                if ( v5 < 0 )
                                                {
                                                  Size = v554;
                                                  m = v553;
                                                }
                                                else
                                                {
                                                  if ( v233 != (char *)8 )
                                                    goto LABEL_85;
                                                  m = *(LPVOID *)v234;
                                                  Size = *(_DWORD *)(v234 + 4);
                                                }
                                              }
                                              else
                                              {
                                                v5 = -1073741811;
                                                v619 = -1073741811;
                                                Size = v554;
                                                m = v553;
                                              }
                                              if ( v5 < 0 )
                                                goto LABEL_21;
                                              if ( v582 )
                                              {
                                                v238 = v582;
                                                v239 = 0;
                                                v616 = (unsigned int)v582;
                                                while ( 1 )
                                                {
                                                  LODWORD(v623) = *v238;
                                                  v5 = RtlUIntAdd((unsigned int)v238, 4, (int *)&v616);
                                                  v619 = v5;
                                                  if ( v5 < 0 )
                                                    break;
                                                  v5 = RtlUIntAdd(v616, v623, (int *)&v616);
                                                  v619 = v5;
                                                  if ( v5 < 0 )
                                                    break;
                                                  v238 = (_DWORD *)v616;
                                                  if ( (unsigned int)++v239 >= 2 )
                                                  {
                                                    v240 = *(char **)v616;
                                                    v5 = RtlUIntAdd(v616, 4, (int *)&v616);
                                                    v619 = v5;
                                                    if ( v5 >= 0 )
                                                    {
                                                      v241 = v240 != 0 ? (void **)v616 : 0;
                                                      goto LABEL_504;
                                                    }
                                                    break;
                                                  }
                                                }
                                                v240 = v539;
                                                v241 = v538;
LABEL_504:
                                                if ( v5 >= 0 )
                                                {
                                                  if ( v240 != (char *)4 )
                                                    goto LABEL_85;
                                                  v235 = *v241;
                                                  goto LABEL_490;
                                                }
                                              }
                                              else
                                              {
                                                v5 = -1073741811;
                                                v619 = -1073741811;
                                              }
                                              v235 = v561;
LABEL_490:
                                              v599 = v235;
                                              if ( v5 < 0 )
                                                goto LABEL_21;
                                              if ( !v582 )
                                              {
                                                v5 = -1073741811;
                                                goto LABEL_87;
                                              }
                                              v236 = v582;
                                              v237 = 0;
                                              v616 = (unsigned int)v582;
                                              while ( 1 )
                                              {
                                                LODWORD(v623) = *v236;
                                                v5 = RtlUIntAdd((unsigned int)v236, 4, (int *)&v616);
                                                v619 = v5;
                                                if ( v5 < 0 )
                                                  break;
                                                v5 = RtlUIntAdd(v616, v623, (int *)&v616);
                                                v619 = v5;
                                                if ( v5 < 0 )
                                                  break;
                                                v236 = (_DWORD *)v616;
                                                if ( (unsigned int)++v237 >= 3 )
                                                {
                                                  v242 = *(char **)v616;
                                                  Size_4 = *(unsigned __int16 **)v616;
                                                  v5 = RtlUIntAdd(v616, 4, (int *)&v616);
                                                  v619 = v5;
                                                  if ( v5 >= 0 )
                                                  {
                                                    v243 = v242 != 0 ? (const void *)v616 : 0;
                                                    goto LABEL_510;
                                                  }
                                                  break;
                                                }
                                              }
                                              v243 = v536;
                                              Size_4 = v537;
LABEL_510:
                                              if ( v5 < 0 )
                                                goto LABEL_21;
                                              v244 = v582;
                                              v616 = (unsigned int)v582;
                                              *(_DWORD *)psz = 0;
                                              while ( 1 )
                                              {
                                                LODWORD(v623) = *v244;
                                                v5 = RtlUIntAdd((unsigned int)v244, 4, (int *)&v616);
                                                v619 = v5;
                                                if ( v5 < 0 )
                                                  break;
                                                v5 = RtlUIntAdd(v616, v623, (int *)&v616);
                                                v619 = v5;
                                                if ( v5 < 0 )
                                                  break;
                                                v244 = (_DWORD *)v616;
                                                if ( ++*(_DWORD *)psz >= 4u )
                                                {
                                                  LODWORD(v623) = *(_DWORD *)v616;
                                                  v5 = RtlUIntAdd(v616, 4, (int *)&v616);
                                                  v619 = v5;
                                                  if ( v5 >= 0 )
                                                  {
                                                    v245 = v623;
                                                    v246 = (_DWORD)v623 != 0 ? (int *)v616 : 0;
                                                    goto LABEL_518;
                                                  }
                                                  break;
                                                }
                                              }
                                              v245 = v535;
                                              v246 = v534;
LABEL_518:
                                              if ( v5 < 0 )
                                              {
                                                v247 = v529;
                                                goto LABEL_522;
                                              }
                                              if ( v245 == 4 )
                                              {
                                                v247 = *v246;
LABEL_522:
                                                *(_DWORD *)psz = v247;
                                                if ( v5 < 0 )
                                                  goto LABEL_21;
                                                v248 = v582;
                                                v616 = (unsigned int)v582;
                                                while ( 1 )
                                                {
                                                  LODWORD(v623) = *v248;
                                                  v5 = RtlUIntAdd((unsigned int)v248, 4, (int *)&v616);
                                                  v619 = v5;
                                                  if ( v5 < 0 )
                                                    break;
                                                  v5 = RtlUIntAdd(v616, v623, (int *)&v616);
                                                  v619 = v5;
                                                  if ( v5 < 0 )
                                                    break;
                                                  v248 = (_DWORD *)v616;
                                                  if ( (unsigned int)++v228 >= 5 )
                                                  {
                                                    v249 = *(char **)v616;
                                                    v5 = RtlUIntAdd(v616, 4, (int *)&v616);
                                                    v619 = v5;
                                                    if ( v5 >= 0 )
                                                    {
                                                      v250 = v249 != 0 ? (unsigned int *)v616 : 0;
                                                      goto LABEL_530;
                                                    }
                                                    break;
                                                  }
                                                }
                                                v249 = v533;
                                                v250 = v532;
LABEL_530:
                                                if ( v5 < 0 )
                                                {
                                                  v251 = v600;
LABEL_534:
                                                  if ( v5 < 0 )
                                                    goto LABEL_21;
                                                  if ( v586 == m && v585 == Size )
                                                  {
                                                    i = v251;
                                                    if ( *(_DWORD *)psz > 4u )
                                                    {
                                                      v5 = -2147024774;
                                                      v619 = -2147024774;
                                                      v579 = (HMODULE)v599;
                                                      goto LABEL_21;
                                                    }
                                                    v4 = v603;
                                                    if ( (unsigned int)Size_4 > 4 )
                                                    {
                                                      v5 = -2147024774;
                                                      v619 = -2147024774;
                                                      v579 = (HMODULE)v599;
                                                      goto LABEL_22;
                                                    }
                                                    *(_DWORD *)v463 = Size_4;
                                                    memcpy(v603, v243, *(size_t *)v463);
                                                    v579 = (HMODULE)v599;
                                                    goto LABEL_543;
                                                  }
LABEL_462:
                                                  v5 = -1073425151;
                                                  goto LABEL_87;
                                                }
                                                if ( v249 == (char *)4 )
                                                {
                                                  v251 = *v250;
                                                  goto LABEL_534;
                                                }
                                              }
LABEL_85:
                                              v5 = -1073741789;
LABEL_87:
                                              v619 = v5;
                                              goto LABEL_21;
                                            }
                                          }
                                          else
                                          {
                                            v5 = -1073741811;
                                            v619 = -1073741811;
                                          }
                                          v232 = 0;
                                          goto LABEL_465;
                                        }
                                        if ( v599 == (LPVOID)-4 )
                                        {
                                          *v156 = 0;
                                          v156[1] = 0;
                                        }
                                        else
                                        {
                                          *(_DWORD *)v463 = v148;
                                          *v156 = v148;
                                          v158 = GetProcessHeap();
                                          v159 = HeapAlloc(v158, 8u, *(SIZE_T *)v463);
                                          if ( !v159 )
                                            goto LABEL_323;
                                          v156[1] = v159;
                                          *(_DWORD *)v463 = v148;
                                          memcpy(v159, (char *)v599 + 4, *(size_t *)v463);
                                        }
                                        if ( HIDWORD(v600) )
                                        {
                                          v160 = v588;
                                          *(_DWORD *)v463 = v588;
                                          v156[2] = v588;
                                          v161 = GetProcessHeap();
                                          v162 = HeapAlloc(v161, 8u, *(SIZE_T *)v463);
                                          if ( !v162 )
                                            goto LABEL_323;
                                          v156[3] = v162;
                                          *(_DWORD *)v463 = v160;
                                          memcpy(v162, (const void *)HIDWORD(v600), *(size_t *)v463);
                                        }
                                        else
                                        {
                                          v156[2] = 0;
                                          v156[3] = 0;
                                        }
                                        if ( !Size_4 )
                                        {
                                          v156[4] = 0;
                                          v156[5] = 0;
                                          goto LABEL_333;
                                        }
                                        v163 = *(_DWORD *)psz;
                                        *(_DWORD *)v463 = *(_DWORD *)psz;
                                        v156[4] = *(_DWORD *)psz;
                                        v164 = GetProcessHeap();
                                        v165 = HeapAlloc(v164, 8u, *(SIZE_T *)v463);
                                        if ( v165 )
                                        {
                                          v156[5] = v165;
                                          *(_DWORD *)v463 = v163;
                                          memcpy(v165, Size_4, *(size_t *)v463);
LABEL_333:
                                          v147 = v156;
                                          v157 = 0;
                                          v156 = 0;
LABEL_334:
                                          if ( v156 )
                                          {
                                            if ( v156[1] )
                                            {
                                              v477 = (void *)v156[1];
                                              v166 = GetProcessHeap();
                                              HeapFree(v166, 0, v477);
                                              v156[1] = 0;
                                            }
                                            if ( v156[3] )
                                            {
                                              v478 = (void *)v156[3];
                                              v167 = GetProcessHeap();
                                              HeapFree(v167, 0, v478);
                                              v156[3] = 0;
                                            }
                                            if ( v156[5] )
                                            {
                                              v479 = (void *)v156[5];
                                              v168 = GetProcessHeap();
                                              HeapFree(v168, 0, v479);
                                              v156[5] = 0;
                                            }
                                            v169 = GetProcessHeap();
                                            HeapFree(v169, 0, v156);
                                          }
                                          goto LABEL_342;
                                        }
LABEL_323:
                                        v157 = -1073741801;
                                        goto LABEL_334;
                                      }
LABEL_319:
                                      v157 = -1073741762;
                                      goto LABEL_353;
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                      v157 = -1073741675;
                      goto LABEL_353;
                    }
                    v132 = (v571 + 7) & 0xFFFFFFF8;
                    if ( v132 >= v571 )
                    {
                      v572 = (v571 + 7) & 0xFFFFFFF8;
                      v5 = RtlUIntAdd(v132, 8, (int *)&v572);
                      v133 = (HMODULE)v572;
                      v619 = v5;
                      if ( v5 >= 0 )
                        goto LABEL_252;
                    }
                    else
                    {
                      v5 = -1073741675;
                      v619 = -1073741675;
                    }
                    v133 = phModule[1];
LABEL_252:
                    *(_DWORD *)v611 = v133;
                    if ( v5 >= 0 )
                    {
                      if ( dwBytes_4 && v59 > 1 )
                      {
                        v134 = (int *)dwBytes_4;
                        Size_4 = 0;
                        v610 = dwBytes_4;
                        while ( 1 )
                        {
                          v621 = *v134;
                          v5 = RtlUIntAdd((unsigned int)v134, 4, (int *)&v610);
                          v619 = v5;
                          if ( v5 < 0 )
                            break;
                          v5 = RtlUIntAdd(v610, v621, (int *)&v610);
                          v619 = v5;
                          if ( v5 < 0 )
                            break;
                          v134 = (int *)v610;
                          Size_4 = (unsigned __int16 *)((char *)Size_4 + 1);
                          if ( Size_4 )
                          {
                            v621 = *(_DWORD *)v610;
                            v5 = RtlUIntAdd(v610, 4, (int *)&v610);
                            v619 = v5;
                            if ( v5 < 0 )
                              goto LABEL_263;
                            LODWORD(v596) = v621;
                            v135 = v59 <= 2;
                            v136 = 0;
                            if ( v135 )
                            {
                              v5 = -1073741811;
                              v619 = -1073741811;
                              goto LABEL_264;
                            }
                            v140 = (int *)dwBytes_4;
                            v610 = dwBytes_4;
                            while ( 1 )
                            {
                              v621 = *v140;
                              v5 = RtlUIntAdd((unsigned int)v140, 4, (int *)&v610);
                              v619 = v5;
                              if ( v5 < 0 )
                                goto LABEL_263;
                              v5 = RtlUIntAdd(v610, v621, (int *)&v610);
                              v619 = v5;
                              if ( v5 < 0 )
                                goto LABEL_263;
                              v140 = (int *)v610;
                              if ( ++v136 >= 2 )
                              {
                                v141 = *(_DWORD *)v610;
                                v5 = RtlUIntAdd(v610, 4, (int *)&v610);
                                v619 = v5;
                                if ( v5 < 0 )
                                  goto LABEL_263;
                                v615 = 4;
                                v5 = RtlUIntAdd(4u, *(int *)v611, (int *)&v615);
                                v619 = v5;
                                if ( v5 < 0 )
                                  goto LABEL_263;
                                v5 = RtlUIntAdd(v615, 4, (int *)&v615);
                                v619 = v5;
                                if ( v5 < 0 )
                                  goto LABEL_263;
                                v5 = RtlUIntAdd(v615, v596, (int *)&v615);
                                v619 = v5;
                                if ( v5 < 0 )
                                  goto LABEL_263;
                                v5 = RtlUIntAdd(v615, 4, (int *)&v615);
                                v619 = v5;
                                if ( v5 < 0 )
                                  goto LABEL_263;
                                v5 = RtlUIntAdd(v615, v141, (int *)&v615);
                                v619 = v5;
                                if ( v5 < 0 )
                                  goto LABEL_263;
                                if ( v615 > 0x400000 )
                                {
                                  v5 = -2147418113;
                                  goto LABEL_432;
                                }
                                v136 = v615;
                                v607 = v615;
                                goto LABEL_264;
                              }
                            }
                          }
                        }
                      }
                      else
                      {
                        v5 = -1073741811;
                        v619 = -1073741811;
                      }
                    }
                    goto LABEL_263;
                  }
                }
              }
            }
LABEL_100:
            v10 = (LPVOID)dwBytes_4;
            goto LABEL_101;
          }
          v5 = -1073741789;
        }
        else
        {
          v5 = -1073741811;
        }
        v619 = v5;
        goto LABEL_140;
      }
      v5 = -1073741789;
      v619 = -1073741789;
    }
LABEL_101:
    v4 = v603;
    goto LABEL_23;
  }
  return result;
}
