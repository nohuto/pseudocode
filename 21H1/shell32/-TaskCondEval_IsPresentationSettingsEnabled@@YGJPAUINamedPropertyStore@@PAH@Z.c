/*
 * XREFs of ?TaskCondEval_IsPresentationSettingsEnabled@@YGJPAUINamedPropertyStore@@PAH@Z @ 0x69B053A0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsLaptop@@YGHXZ @ 0x698F8079 (-IsLaptop@@YGHXZ.c)
 *     _RtlUIntAdd@12 @ 0x69933829 (_RtlUIntAdd@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memcpy @ 0x699A8481 (_memcpy.c)
 *     _StringCchLengthW@12 @ 0x69CEA8B1 (_StringCchLengthW@12.c)
 */

int __userpurge TaskCondEval_IsPresentationSettingsEnabled@<eax>(int a1@<esi>, struct INamedPropertyStore *a2, int *a3)
{
  int v3; // edi
  int v4; // ebx
  HLOCAL v5; // esi
  int v6; // ebx
  HANDLE ProcessHeap; // eax
  char *v8; // eax
  LPVOID v9; // edx
  HANDLE v10; // eax
  _DWORD *v11; // eax
  HANDLE v12; // eax
  HANDLE v13; // eax
  HANDLE v14; // eax
  HANDLE v15; // eax
  HANDLE v16; // eax
  char *v17; // eax
  HANDLE v18; // eax
  char *v19; // eax
  unsigned __int64 v20; // kr00_8
  unsigned int v21; // esi
  HANDLE v22; // eax
  int *v23; // eax
  int *v24; // edi
  _DWORD *v25; // eax
  char *v26; // edi
  unsigned int v27; // eax
  unsigned int v28; // edi
  unsigned int v29; // ecx
  char *v30; // eax
  char *v31; // ecx
  unsigned int v32; // edi
  char *v33; // ecx
  unsigned int v34; // edi
  unsigned int v35; // ecx
  unsigned int v36; // edi
  unsigned int v37; // eax
  int v38; // esi
  HANDLE v39; // eax
  LPVOID v40; // eax
  unsigned int v41; // edi
  unsigned int v42; // ecx
  int *v43; // esi
  int v44; // eax
  _DWORD *v45; // eax
  char *v46; // eax
  signed int v47; // eax
  char *v48; // edi
  int *v49; // eax
  char *v50; // eax
  _DWORD *v51; // edx
  unsigned int v52; // edi
  int v53; // ecx
  int *v54; // eax
  char *v55; // eax
  unsigned __int64 *v56; // eax
  unsigned int v57; // edi
  int *v58; // eax
  char *v59; // eax
  int *v60; // eax
  char *v61; // eax
  _DWORD *v62; // eax
  int *v63; // esi
  char *v64; // eax
  _DWORD *v65; // eax
  int *v66; // eax
  unsigned int v67; // esi
  unsigned __int64 v68; // kr08_8
  signed int v69; // ebx
  HANDLE v70; // eax
  char *v71; // eax
  char *v72; // esi
  unsigned int v73; // ecx
  unsigned int v74; // eax
  HANDLE v75; // eax
  int v76; // ebx
  HANDLE v77; // eax
  unsigned __int8 v78; // cl
  unsigned int j; // edx
  unsigned __int8 *v80; // esi
  int v81; // edx
  int v82; // edi
  unsigned __int8 *v83; // eax
  int v84; // esi
  unsigned int v85; // eax
  int v86; // edx
  int v87; // eax
  int *v88; // esi
  unsigned int v89; // edx
  int v90; // eax
  int v91; // eax
  int v92; // edx
  int v93; // eax
  int v94; // edx
  int v95; // eax
  int v96; // edx
  bool v97; // zf
  char *v98; // edi
  HANDLE v99; // eax
  char *v100; // esi
  HANDLE v101; // eax
  void *v102; // eax
  HANDLE v103; // eax
  void *v104; // eax
  HANDLE v105; // eax
  _DWORD *v106; // eax
  HANDLE v107; // eax
  HANDLE v108; // eax
  HANDLE v109; // eax
  HANDLE v110; // eax
  _DWORD *v111; // edi
  HANDLE v112; // eax
  HANDLE v113; // eax
  HANDLE v114; // eax
  HANDLE v115; // eax
  HANDLE v116; // eax
  int v117; // edx
  signed int v118; // ebx
  char *v119; // eax
  HANDLE v120; // eax
  _DWORD *v121; // eax
  int *v122; // ebx
  void *v123; // ecx
  _DWORD *v124; // ebx
  void *v125; // ecx
  _DWORD *v126; // ebx
  unsigned int v127; // eax
  HANDLE v128; // eax
  signed int v129; // eax
  unsigned int v130; // ecx
  HMODULE v131; // eax
  unsigned int v132; // edi
  HANDLE v133; // eax
  LPVOID v134; // eax
  unsigned int v135; // ecx
  _DWORD *v136; // ecx
  bool v137; // cc
  _DWORD *v138; // ecx
  int v139; // edi
  signed int LastError; // eax
  bool v141; // sf
  unsigned int v142; // edx
  NTSTATUS (__cdecl *NtQuerySystemInformation)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG); // edi
  int v144; // eax
  _DWORD *v145; // edi
  int v146; // ebx
  unsigned int v147; // ebx
  unsigned int v148; // ecx
  _DWORD *v149; // esi
  unsigned int v150; // ecx
  unsigned int v151; // esi
  unsigned int v152; // eax
  unsigned int v153; // esi
  HANDLE v154; // eax
  _DWORD *v155; // esi
  HANDLE v156; // eax
  void *v157; // eax
  unsigned int v158; // ebx
  HANDLE v159; // eax
  void *v160; // eax
  int v161; // ebx
  HANDLE v162; // eax
  void *v163; // eax
  HANDLE v164; // eax
  HANDLE v165; // eax
  HANDLE v166; // eax
  HANDLE v167; // eax
  HANDLE v168; // eax
  HANDLE v169; // eax
  HANDLE v170; // eax
  HANDLE v171; // eax
  char *v172; // edi
  unsigned int v173; // esi
  HANDLE v174; // eax
  char *v175; // eax
  unsigned __int8 v176; // dl
  int v177; // edi
  char v178; // si
  unsigned __int8 *v179; // eax
  int v180; // eax
  unsigned int v181; // eax
  unsigned int v182; // esi
  int v183; // ecx
  char *v184; // eax
  unsigned int v185; // eax
  unsigned int v186; // ecx
  unsigned __int8 *v187; // esi
  int v188; // edi
  int v189; // esi
  unsigned __int8 *v190; // eax
  int v191; // esi
  int v192; // esi
  int *v193; // edi
  unsigned int v194; // eax
  int v195; // ecx
  int v196; // eax
  int v197; // ecx
  int v198; // eax
  int v199; // ecx
  int v200; // eax
  int v201; // ecx
  char *v202; // ecx
  unsigned int k; // eax
  int v204; // esi
  HANDLE v205; // eax
  char *v206; // esi
  HANDLE v207; // eax
  signed int v208; // ebx
  unsigned int v209; // edi
  int *v210; // esi
  int *v211; // ecx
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
  int v230; // eax
  int v231; // edi
  int *v232; // eax
  char *v233; // edi
  int v234; // eax
  int v235; // eax
  _DWORD *v236; // ecx
  int v237; // edi
  char *v238; // edi
  int *v239; // eax
  _DWORD *v240; // ecx
  int v241; // edi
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
  int v263; // esi
  unsigned int v264; // esi
  unsigned __int64 v265; // kr10_8
  signed int v266; // edi
  HANDLE v267; // eax
  _DWORD *v268; // eax
  LPVOID v269; // ecx
  char *v270; // eax
  unsigned int v271; // ecx
  HANDLE v272; // eax
  int v273; // edi
  int v274; // edi
  unsigned int v275; // edi
  HANDLE v276; // eax
  char *v277; // esi
  unsigned int v278; // eax
  unsigned __int8 ii; // cl
  unsigned __int8 *v280; // esi
  int v281; // edx
  int v282; // ebx
  int v283; // edi
  int v284; // eax
  int v285; // esi
  int v286; // esi
  int v287; // ebx
  int v288; // ebx
  int v289; // ebx
  unsigned int v290; // ebx
  int v291; // edx
  int v292; // ebx
  unsigned int v293; // ebx
  unsigned int v294; // ebx
  int v295; // ebx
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
  unsigned int v341; // eax
  HANDLE v342; // eax
  void *v343; // eax
  LPVOID v344; // ecx
  void **v345; // ecx
  void **v346; // ecx
  signed int v347; // eax
  bool v348; // sf
  unsigned int v349; // eax
  NTSTATUS (__cdecl *ProcAddress)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG); // edi
  int v351; // eax
  int v352; // edi
  unsigned int v353; // edi
  char *v354; // ecx
  unsigned int *v355; // edx
  unsigned int v356; // ecx
  unsigned int v357; // edx
  unsigned int v358; // eax
  unsigned int v359; // edx
  unsigned int v360; // edx
  HANDLE v361; // eax
  _DWORD *v362; // esi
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
  LPVOID v384; // eax
  unsigned int v385; // eax
  unsigned __int8 v386; // dl
  int v387; // ebx
  int v388; // esi
  int v389; // ecx
  unsigned int v390; // ecx
  unsigned int v391; // edi
  unsigned int v392; // esi
  _BYTE *v393; // ebx
  int v394; // edi
  LPVOID v395; // ecx
  unsigned __int8 *v396; // esi
  int v397; // ebx
  unsigned int v398; // ecx
  int v399; // edi
  int v400; // ebx
  unsigned __int8 *v401; // eax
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
  unsigned int v412; // ebx
  int v413; // ebx
  unsigned int v414; // ebx
  _BYTE *v415; // eax
  int v416; // ebx
  int v417; // ecx
  int v418; // ebx
  int v419; // ecx
  int v420; // ebx
  int v421; // ecx
  int v422; // ebx
  int v423; // ecx
  void *v424; // ecx
  int v425; // edi
  int v426; // esi
  HANDLE v427; // eax
  unsigned int v428; // esi
  int v429; // eax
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
  char *v446; // esi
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
  int *v458; // ecx
  int v459; // esi
  void *v461; // [esp-10h] [ebp-1D4h]
  char *v462; // [esp-10h] [ebp-1D4h]
  void *v463; // [esp-10h] [ebp-1D4h]
  const void *v464; // [esp-Ch] [ebp-1D0h]
  void *v465; // [esp-Ch] [ebp-1D0h]
  _BYTE v466[12]; // [esp-8h] [ebp-1CCh]
  SIZE_T v467; // [esp-8h] [ebp-1CCh]
  SIZE_T v468; // [esp-8h] [ebp-1CCh]
  void *v469; // [esp-8h] [ebp-1CCh]
  void *v470; // [esp-8h] [ebp-1CCh]
  void *v471; // [esp-8h] [ebp-1CCh]
  void *v472; // [esp-8h] [ebp-1CCh]
  SIZE_T v473; // [esp-8h] [ebp-1CCh]
  void *v474; // [esp-8h] [ebp-1CCh]
  void *v475; // [esp-8h] [ebp-1CCh]
  void *v476; // [esp-8h] [ebp-1CCh]
  char *v477; // [esp-8h] [ebp-1CCh]
  void *v478; // [esp-8h] [ebp-1CCh]
  void *v479; // [esp-8h] [ebp-1CCh]
  void *v480; // [esp-8h] [ebp-1CCh]
  void *v481; // [esp-8h] [ebp-1CCh]
  void *v482; // [esp-8h] [ebp-1CCh]
  void *v483; // [esp-8h] [ebp-1CCh]
  void *v484; // [esp-8h] [ebp-1CCh]
  void *v485; // [esp-8h] [ebp-1CCh]
  void *v486; // [esp-8h] [ebp-1CCh]
  void *v487; // [esp-8h] [ebp-1CCh]
  char *v488; // [esp-8h] [ebp-1CCh]
  void *v489; // [esp-8h] [ebp-1CCh]
  void *v490; // [esp-8h] [ebp-1CCh]
  void *v491; // [esp-8h] [ebp-1CCh]
  void *v492; // [esp-8h] [ebp-1CCh]
  void *v493; // [esp-8h] [ebp-1CCh]
  void *v494; // [esp-8h] [ebp-1CCh]
  void *v495; // [esp-8h] [ebp-1CCh]
  void *v496; // [esp-8h] [ebp-1CCh]
  void *v497; // [esp-8h] [ebp-1CCh]
  void *v498; // [esp-8h] [ebp-1CCh]
  void *v499; // [esp-8h] [ebp-1CCh]
  SIZE_T v500; // [esp-8h] [ebp-1CCh]
  void *v501; // [esp-8h] [ebp-1CCh]
  void *v502; // [esp-8h] [ebp-1CCh]
  void *v503; // [esp-8h] [ebp-1CCh]
  void *v504; // [esp-8h] [ebp-1CCh]
  void *v505; // [esp-8h] [ebp-1CCh]
  void *v506; // [esp-8h] [ebp-1CCh]
  void *v507; // [esp-8h] [ebp-1CCh]
  void *v508; // [esp-8h] [ebp-1CCh]
  void *v509; // [esp-8h] [ebp-1CCh]
  void *v510; // [esp-8h] [ebp-1CCh]
  void *v511; // [esp-8h] [ebp-1CCh]
  void *v512; // [esp-8h] [ebp-1CCh]
  void *v513; // [esp-8h] [ebp-1CCh]
  void *v514; // [esp-8h] [ebp-1CCh]
  void *v515; // [esp-8h] [ebp-1CCh]
  void *v516; // [esp-8h] [ebp-1CCh]
  void *v517; // [esp-8h] [ebp-1CCh]
  void *v518; // [esp-8h] [ebp-1CCh]
  void *v519; // [esp-8h] [ebp-1CCh]
  void *v520; // [esp-8h] [ebp-1CCh]
  void *v521; // [esp-8h] [ebp-1CCh]
  void *v522; // [esp-8h] [ebp-1CCh]
  void *v523; // [esp-8h] [ebp-1CCh]
  void *v524; // [esp-8h] [ebp-1CCh]
  void *v525; // [esp-8h] [ebp-1CCh]
  int *v526; // [esp-8h] [ebp-1CCh]
  void *v527; // [esp-8h] [ebp-1CCh]
  void *v528; // [esp-8h] [ebp-1CCh]
  char *v529; // [esp-8h] [ebp-1CCh]
  char *v530; // [esp-8h] [ebp-1CCh]
  size_t *v531; // [esp+4h] [ebp-1C0h]
  size_t *v532; // [esp+4h] [ebp-1C0h]
  int v533; // [esp+8h] [ebp-1BCh]
  char *v534; // [esp+Ch] [ebp-1B8h]
  unsigned int v535; // [esp+1Ch] [ebp-1A8h]
  unsigned int *v536; // [esp+20h] [ebp-1A4h]
  char *v537; // [esp+24h] [ebp-1A0h]
  int *v538; // [esp+2Ch] [ebp-198h]
  int v539; // [esp+30h] [ebp-194h]
  const void *v540; // [esp+34h] [ebp-190h]
  char *v541; // [esp+38h] [ebp-18Ch]
  int *v542; // [esp+3Ch] [ebp-188h]
  char *v543; // [esp+40h] [ebp-184h]
  int v544; // [esp+44h] [ebp-180h]
  char *v545; // [esp+48h] [ebp-17Ch]
  int *v546; // [esp+4Ch] [ebp-178h]
  int v547; // [esp+50h] [ebp-174h]
  unsigned int v548[3]; // [esp+60h] [ebp-164h] BYREF
  unsigned int v549; // [esp+6Ch] [ebp-158h]
  int v550; // [esp+70h] [ebp-154h]
  unsigned int v551[3]; // [esp+74h] [ebp-150h] BYREF
  unsigned int v552; // [esp+80h] [ebp-144h]
  int v553; // [esp+84h] [ebp-140h]
  char *v554; // [esp+88h] [ebp-13Ch]
  char *v555; // [esp+8Ch] [ebp-138h]
  char *v556; // [esp+90h] [ebp-134h]
  void *v557; // [esp+94h] [ebp-130h]
  int v558; // [esp+98h] [ebp-12Ch]
  char *v559; // [esp+9Ch] [ebp-128h]
  int v560; // [esp+A0h] [ebp-124h]
  int v561; // [esp+A4h] [ebp-120h]
  char *v562; // [esp+A8h] [ebp-11Ch]
  unsigned int v563; // [esp+ACh] [ebp-118h]
  char *v564; // [esp+B0h] [ebp-114h]
  int v565; // [esp+B4h] [ebp-110h]
  unsigned int v566; // [esp+B8h] [ebp-10Ch]
  HMODULE phModule[2]; // [esp+BCh] [ebp-108h] BYREF
  unsigned int v568; // [esp+C4h] [ebp-100h]
  int v569; // [esp+C8h] [ebp-FCh]
  LPVOID v570; // [esp+CCh] [ebp-F8h]
  int v571; // [esp+D0h] [ebp-F4h]
  int v572; // [esp+D4h] [ebp-F0h]
  LPVOID lpMem; // [esp+D8h] [ebp-ECh]
  unsigned int v574; // [esp+DCh] [ebp-E8h] BYREF
  int *v575; // [esp+E0h] [ebp-E4h]
  unsigned int v576; // [esp+E4h] [ebp-E0h] BYREF
  unsigned int v577; // [esp+E8h] [ebp-DCh] BYREF
  unsigned int v578; // [esp+ECh] [ebp-D8h] BYREF
  unsigned int v579; // [esp+F0h] [ebp-D4h] BYREF
  unsigned int v580; // [esp+F4h] [ebp-D0h] BYREF
  int v581; // [esp+F8h] [ebp-CCh]
  int v582; // [esp+FCh] [ebp-C8h]
  HMODULE hModule; // [esp+100h] [ebp-C4h] BYREF
  char *v584; // [esp+104h] [ebp-C0h]
  int v585; // [esp+108h] [ebp-BCh]
  LPVOID v586; // [esp+10Ch] [ebp-B8h]
  int *v587; // [esp+110h] [ebp-B4h]
  HMODULE v588; // [esp+114h] [ebp-B0h]
  unsigned int v589; // [esp+118h] [ebp-ACh]
  unsigned __int64 v590; // [esp+11Ch] [ebp-A8h] BYREF
  int v591; // [esp+124h] [ebp-A0h]
  unsigned int v592; // [esp+128h] [ebp-9Ch] BYREF
  char *v593; // [esp+12Ch] [ebp-98h]
  LPVOID v594; // [esp+130h] [ebp-94h] BYREF
  LPVOID v595; // [esp+134h] [ebp-90h]
  unsigned int v596; // [esp+138h] [ebp-8Ch] BYREF
  LPVOID v597; // [esp+13Ch] [ebp-88h]
  char *v598; // [esp+140h] [ebp-84h]
  unsigned int v599; // [esp+144h] [ebp-80h]
  LPVOID v600; // [esp+148h] [ebp-7Ch] BYREF
  char *v601; // [esp+14Ch] [ebp-78h]
  size_t Size; // [esp+150h] [ebp-74h]
  int v603; // [esp+15Ch] [ebp-68h] BYREF
  char *v604; // [esp+160h] [ebp-64h] BYREF
  char *v605; // [esp+164h] [ebp-60h] BYREF
  LPVOID v606; // [esp+168h] [ebp-5Ch]
  HLOCAL hMem; // [esp+16Ch] [ebp-58h]
  unsigned int n; // [esp+170h] [ebp-54h] BYREF
  unsigned int m; // [esp+174h] [ebp-50h] BYREF
  LPVOID v610; // [esp+178h] [ebp-4Ch] BYREF
  unsigned int v611; // [esp+17Ch] [ebp-48h] BYREF
  LPVOID i; // [esp+180h] [ebp-44h]
  wchar_t v613[2]; // [esp+184h] [ebp-40h] BYREF
  size_t v614; // [esp+188h] [ebp-3Ch] BYREF
  void *Src; // [esp+190h] [ebp-34h] BYREF
  void *v616; // [esp+194h] [ebp-30h] BYREF
  wchar_t psz[2]; // [esp+198h] [ebp-2Ch] BYREF
  unsigned int v618; // [esp+19Ch] [ebp-28h] BYREF
  unsigned int v619; // [esp+1A0h] [ebp-24h] BYREF
  unsigned int dwBytes; // [esp+1A4h] [ebp-20h] BYREF
  unsigned int dwBytes_4; // [esp+1A8h] [ebp-1Ch]
  unsigned int v622; // [esp+1ACh] [ebp-18h]
  int v623; // [esp+1B0h] [ebp-14h]
  unsigned int v624; // [esp+1B4h] [ebp-10h] BYREF
  int v625; // [esp+1B8h] [ebp-Ch]
  SIZE_T v626; // [esp+1BCh] [ebp-8h] BYREF

  v575 = a3;
  v3 = IsLaptop();
  v4 = 0;
  v582 = v3;
  if ( !v3 )
    goto LABEL_875;
  HIDWORD(v467) = a1;
  v581 = 0;
  v587 = 0;
  v560 = 0;
  v588 = 0;
  m = 0;
  LODWORD(v467) = 4;
  v5 = LocalAlloc(0x40u, v467);
  hMem = v5;
  if ( v5 )
  {
    v597 = 0;
    v599 = 0;
    v571 = 0;
    v603 = 0;
    n = 0;
    v572 = 0;
    lpMem = 0;
    v584 = 0;
    v585 = 0;
    v586 = 0;
    LODWORD(v468) = 160;
    ProcessHeap = GetProcessHeap();
    v8 = (char *)HeapAlloc(ProcessHeap, 8u, v468);
    v596 = -1;
    v6 = -1073741801;
    v593 = v8;
    v591 = 56;
    if ( !v8 )
    {
      v9 = lpMem;
      v622 = -1073741801;
      goto LABEL_11;
    }
    v597 = v8;
    qmemcpy(v8, &unk_69D42CB8, 0xA0u);
    *(_DWORD *)v466 = 8;
    v10 = GetProcessHeap();
    v11 = HeapAlloc(v10, 8u, *(SIZE_T *)v466);
    v589 = (unsigned int)v11;
    if ( !v11 )
      goto LABEL_7;
    *v11 = dword_69D42D58;
    v11[1] = dword_69D42D5C;
    v599 = (unsigned int)v11;
    v590 = __rdtsc();
    v6 = RtlUIntAdd(4u, 4, (int *)psz);
    v622 = v6;
    if ( v6 < 0 )
      goto LABEL_8;
    v598 = *(char **)psz;
    v26 = *(char **)psz;
    v604 = *(char **)psz;
    v6 = RtlUIntAdd(4u, 160, (int *)psz);
    v622 = v6;
    if ( v6 < 0 )
      goto LABEL_8;
    v27 = (unsigned int)&v26[*(_DWORD *)psz];
    if ( &v26[*(_DWORD *)psz] < v26 )
      v28 = -1;
    else
      v28 = (unsigned int)&v26[*(_DWORD *)psz];
    v6 = v27 < (unsigned int)v604 ? -805306219 : 0x10000000;
    v622 = v6;
    if ( v27 < (unsigned int)v598 )
      goto LABEL_530;
    v6 = RtlUIntAdd(4u, 8, (int *)psz);
    v622 = v6;
    if ( v6 < 0 )
      goto LABEL_8;
    v29 = *(_DWORD *)psz + v28;
    i = (LPVOID)(*(_DWORD *)psz + v28 < v28 ? -1 : *(_DWORD *)psz + v28);
    v6 = v29 < v28 ? -805306219 : 0x10000000;
    v622 = v6;
    if ( v29 < v28 )
      goto LABEL_530;
    v6 = RtlUIntAdd(4u, 8, (int *)psz);
    v622 = v6;
    if ( v6 < 0 )
      goto LABEL_8;
    v30 = (char *)i;
    v31 = (char *)i + *(_DWORD *)psz;
    if ( (char *)i + *(_DWORD *)psz < i )
    {
      v32 = -1;
      i = (LPVOID)-1;
    }
    else
    {
      v32 = (unsigned int)i + *(_DWORD *)psz;
      i = (char *)i + *(_DWORD *)psz;
    }
    v6 = v31 < v30 ? -805306219 : 0x10000000;
    v622 = v6;
    if ( v31 < v30 )
      goto LABEL_530;
    if ( StringCchLengthW(psz, *(size_t *)&v466[4], v531) < 0 )
    {
      v6 = -1073741762;
LABEL_7:
      v622 = v6;
LABEL_8:
      dwBytes_4 = (unsigned int)lpMem;
LABEL_9:
      v5 = hMem;
LABEL_10:
      v9 = (LPVOID)dwBytes_4;
      goto LABEL_11;
    }
    v6 = RtlUIntAdd(4u, 2 * *(_DWORD *)psz + 2, (int *)&v604);
    v622 = v6;
    if ( v6 < 0 )
      goto LABEL_8;
    v33 = &v604[v32];
    if ( (unsigned int)&v604[v32] < v32 )
    {
      v34 = -1;
      LODWORD(Size) = -1;
    }
    else
    {
      v34 = (unsigned int)&v604[v32];
      LODWORD(Size) = v33;
    }
    v6 = v33 < i ? -805306219 : 0x10000000;
    v622 = v6;
    if ( v33 < i )
      goto LABEL_530;
    v6 = RtlUIntAdd(4u, 4, (int *)psz);
    v622 = v6;
    if ( v6 < 0 )
      goto LABEL_8;
    v35 = *(_DWORD *)psz + v34;
    v36 = *(_DWORD *)psz + v34 < v34 ? -1 : *(_DWORD *)psz + v34;
    v6 = v35 < (unsigned int)Size ? -805306219 : 0x10000000;
    v622 = v6;
    if ( v35 < (unsigned int)Size )
      goto LABEL_530;
    v6 = RtlUIntAdd(4u, 4, (int *)psz);
    v622 = v6;
    if ( v6 < 0 )
      goto LABEL_8;
    v37 = *(_DWORD *)psz + v36;
    if ( *(_DWORD *)psz + v36 < v36 )
    {
      v38 = -1;
      LODWORD(v614) = -1;
    }
    else
    {
      v38 = *(_DWORD *)psz + v36;
      LODWORD(v614) = *(_DWORD *)psz + v36;
    }
    v6 = v37 < v36 ? -805306219 : 0x10000000;
    v622 = v6;
    if ( v37 < v36 )
    {
LABEL_530:
      dwBytes_4 = (unsigned int)lpMem;
      v5 = hMem;
      goto LABEL_531;
    }
    *(_DWORD *)v466 = v38;
    v39 = GetProcessHeap();
    v40 = HeapAlloc(v39, 8u, *(SIZE_T *)v466);
    dwBytes_4 = (unsigned int)v40;
    if ( !v40 )
    {
      v6 = -1073741801;
      goto LABEL_7;
    }
    v41 = 0;
    v618 = 0;
    v6 = RtlUIntAdd((unsigned int)v40, 4, (int *)&v626);
    v42 = v38 + dwBytes_4;
    v622 = v6;
    v43 = (int *)dwBytes_4;
    v44 = 0;
    v601 = (char *)v42;
    if ( v6 < 0 )
    {
      v601 = (char *)v42;
    }
    else
    {
      if ( dwBytes_4 + 8 > v42 )
      {
LABEL_74:
        v6 = -1073741789;
LABEL_75:
        v622 = v6;
        goto LABEL_9;
      }
      v45 = (_DWORD *)v626;
      *(_DWORD *)dwBytes_4 = 4;
      *v45 = 0;
      v41 = 1;
      v618 = 1;
      v44 = 1;
    }
    if ( v6 < 0 )
      goto LABEL_529;
    i = 0;
    *(_DWORD *)v613 = v43;
    if ( v44 )
    {
      while ( 1 )
      {
        v6 = RtlUIntAdd(4u, *v43, (int *)psz);
        v622 = v6;
        if ( v6 < 0 )
        {
          v46 = v556;
        }
        else
        {
          v46 = *(char **)psz;
          v556 = *(char **)psz;
        }
        if ( v6 < 0 )
          break;
        v6 = RtlUIntAdd((unsigned int)v43, (int)v46, (int *)v613);
        v622 = v6;
        if ( v6 < 0 )
          break;
        v43 = *(int **)v613;
        i = (char *)i + 1;
        if ( (unsigned int)i >= v41 )
          goto LABEL_86;
      }
      v9 = (LPVOID)dwBytes_4;
    }
    else
    {
LABEL_86:
      v47 = RtlUIntAdd((unsigned int)v43, 4, (int *)&v626);
      v9 = (LPVOID)dwBytes_4;
      v6 = v47;
      v622 = v47;
      if ( v47 < 0 )
        goto LABEL_89;
      if ( (unsigned int)(v43 + 41) > dwBytes_4 + (unsigned int)v614 )
      {
        v6 = -1073741789;
        v622 = -1073741789;
        goto LABEL_89;
      }
      v48 = (char *)v626;
      *v43 = 160;
      qmemcpy(v48, v593, 0xA0u);
      v41 = ++v618;
    }
    if ( v6 >= 0 )
    {
      v49 = (int *)dwBytes_4;
      v610 = (LPVOID)dwBytes_4;
      for ( i = 0; (unsigned int)i < v41; v49 = (int *)v610 )
      {
        v6 = RtlUIntAdd(4u, *v49, (int *)psz);
        v622 = v6;
        if ( v6 < 0 )
        {
          v50 = v555;
        }
        else
        {
          v50 = *(char **)psz;
          v555 = *(char **)psz;
        }
        if ( v6 < 0 )
          goto LABEL_529;
        v6 = RtlUIntAdd((unsigned int)v610, (int)v50, (int *)&v610);
        v622 = v6;
        if ( v6 < 0 )
          goto LABEL_529;
        i = (char *)i + 1;
      }
      v6 = RtlUIntAdd((unsigned int)v49, 4, (int *)&v626);
      v622 = v6;
      if ( v6 >= 0 )
      {
        if ( (char *)v610 + 12 > v601 )
          goto LABEL_74;
        v51 = (_DWORD *)v589;
        v52 = v41 + 1;
        *(_DWORD *)v610 = 8;
        v53 = v626;
        v618 = v52;
        *(_DWORD *)v626 = *v51;
        *(_DWORD *)(v53 + 4) = v51[1];
        v54 = (int *)dwBytes_4;
        v610 = (LPVOID)dwBytes_4;
        for ( i = 0; (unsigned int)i < v52; v54 = (int *)v610 )
        {
          v6 = RtlUIntAdd(4u, *v54, (int *)psz);
          v622 = v6;
          if ( v6 < 0 )
          {
            v55 = v554;
          }
          else
          {
            v55 = *(char **)psz;
            v554 = *(char **)psz;
          }
          if ( v6 < 0 )
            goto LABEL_529;
          v6 = RtlUIntAdd((unsigned int)v610, (int)v55, (int *)&v610);
          v622 = v6;
          if ( v6 < 0 )
            goto LABEL_529;
          i = (char *)i + 1;
        }
        v6 = RtlUIntAdd((unsigned int)v54, 4, (int *)&v626);
        v622 = v6;
        if ( v6 < 0 )
          goto LABEL_529;
        if ( (char *)v610 + 12 > v601 )
          goto LABEL_74;
        v56 = (unsigned __int64 *)v626;
        v57 = v52 + 1;
        *(_DWORD *)v610 = 8;
        v618 = v57;
        *v56 = v590;
        if ( StringCchLengthW(v613, *(size_t *)&v466[4], v532) < 0 )
        {
          v6 = -1073741762;
          goto LABEL_75;
        }
        v6 = RtlUIntAdd(*(unsigned int *)v613, 1, (int *)v613);
        v622 = v6;
        if ( v6 < 0 )
          goto LABEL_529;
        LODWORD(Size) = 2 * *(_DWORD *)v613;
        if ( !(2 * *(_DWORD *)v613) )
        {
          v6 = -1073741811;
          goto LABEL_127;
        }
        v58 = (int *)dwBytes_4;
        v610 = (LPVOID)dwBytes_4;
        for ( i = 0; (unsigned int)i < v57; v58 = (int *)v610 )
        {
          v6 = RtlUIntAdd(4u, *v58, (int *)psz);
          v622 = v6;
          if ( v6 < 0 )
          {
            v59 = v564;
          }
          else
          {
            v59 = *(char **)psz;
            v564 = *(char **)psz;
          }
          if ( v6 < 0 )
            goto LABEL_529;
          v6 = RtlUIntAdd((unsigned int)v610, (int)v59, (int *)&v610);
          v622 = v6;
          if ( v6 < 0 )
            goto LABEL_529;
          i = (char *)i + 1;
        }
        v6 = RtlUIntAdd((unsigned int)v58, 4, (int *)&v626);
        v622 = v6;
        if ( v6 >= 0 )
        {
          if ( (unsigned int)((unsigned int)v610 + Size + 4) <= (unsigned int)v614 + dwBytes_4 )
          {
            *(_DWORD *)v466 = Size;
            v461 = (void *)v626;
            *(_DWORD *)v610 = Size;
            memcpy(v461, L"MobilePCPresentationSettings-EnablePresentationSettings", *(size_t *)v466);
            v618 = ++v57;
LABEL_128:
            if ( v6 < 0 )
              goto LABEL_529;
            v60 = (int *)dwBytes_4;
            v610 = (LPVOID)dwBytes_4;
            i = 0;
            if ( v57 )
            {
              while ( 1 )
              {
                v6 = RtlUIntAdd(4u, *v60, (int *)psz);
                v622 = v6;
                if ( v6 < 0 )
                {
                  v61 = v562;
                }
                else
                {
                  v61 = *(char **)psz;
                  v562 = *(char **)psz;
                }
                if ( v6 < 0 )
                  break;
                v6 = RtlUIntAdd((unsigned int)v610, (int)v61, (int *)&v610);
                v622 = v6;
                if ( v6 < 0 )
                  break;
                v60 = (int *)v610;
                i = (char *)i + 1;
                if ( (unsigned int)i >= v57 )
                  goto LABEL_136;
              }
            }
            else
            {
LABEL_136:
              v6 = RtlUIntAdd((unsigned int)v60, 4, (int *)&v626);
              v622 = v6;
              if ( v6 >= 0 )
              {
                if ( (unsigned int)v610 + 8 > (unsigned int)v614 + dwBytes_4 )
                  goto LABEL_74;
                v62 = (_DWORD *)v626;
                *(_DWORD *)v610 = 4;
                *v62 = 0;
                v618 = ++v57;
              }
            }
            if ( v6 < 0 )
              goto LABEL_529;
            i = 0;
            v63 = (int *)dwBytes_4;
            *(_DWORD *)v613 = dwBytes_4;
            if ( v57 )
            {
              while ( 1 )
              {
                v6 = RtlUIntAdd(4u, *v63, (int *)psz);
                v622 = v6;
                if ( v6 < 0 )
                {
                  v64 = v559;
                }
                else
                {
                  v64 = *(char **)psz;
                  v559 = *(char **)psz;
                }
                if ( v6 < 0 )
                  break;
                v6 = RtlUIntAdd((unsigned int)v63, (int)v64, (int *)v613);
                v622 = v6;
                if ( v6 < 0 )
                  break;
                v63 = *(int **)v613;
                i = (char *)i + 1;
                if ( (unsigned int)i >= v57 )
                  goto LABEL_147;
              }
            }
            else
            {
LABEL_147:
              v6 = RtlUIntAdd((unsigned int)v63, 4, (int *)&v626);
              v622 = v6;
              if ( v6 >= 0 )
              {
                if ( (unsigned int)(v63 + 2) > (unsigned int)v614 + dwBytes_4 )
                  goto LABEL_74;
                v65 = (_DWORD *)v626;
                ++v57;
                *v63 = 4;
                *v65 = 4;
                v618 = v57;
              }
            }
            if ( v6 < 0 )
              goto LABEL_529;
            v6 = RtlUIntAdd(4u, 4, (int *)psz);
            v622 = v6;
            if ( v6 < 0 )
              goto LABEL_162;
            v611 = *(_DWORD *)psz;
            v6 = RtlUIntAdd(4u, 8, (int *)psz);
            v622 = v6;
            if ( v6 < 0 )
              goto LABEL_162;
            v6 = RtlUIntAdd(v611, *(int *)psz, (int *)&v611);
            v622 = v6;
            if ( v6 < 0 )
              goto LABEL_162;
            v6 = RtlUIntAdd(4u, 4, (int *)psz);
            v622 = v6;
            if ( v6 < 0 )
              goto LABEL_162;
            v6 = RtlUIntAdd(v611, *(int *)psz, (int *)&v611);
            v622 = v6;
            if ( v6 < 0 )
              goto LABEL_162;
            v6 = RtlUIntAdd(4u, 4, (int *)psz);
            v622 = v6;
            if ( v6 < 0 )
              goto LABEL_162;
            v6 = RtlUIntAdd(v611, *(int *)psz, (int *)&v611);
            v622 = v6;
            if ( v6 < 0 )
              goto LABEL_162;
            v6 = RtlUIntAdd(4u, 4, (int *)psz);
            v622 = v6;
            if ( v6 < 0
              || (v6 = RtlUIntAdd(v611, *(int *)psz, (int *)&v611), v622 = v6, v6 < 0)
              || (v6 = RtlUIntAdd(4u, 4, (int *)psz), v622 = v6, v6 < 0)
              || (v6 = RtlUIntAdd(v611, *(int *)psz, (int *)&v611), v66 = (int *)v611, v622 = v6, v6 < 0) )
            {
LABEL_162:
              v66 = v575;
            }
            v604 = (char *)v66;
            if ( v6 < 0 )
              goto LABEL_529;
            v67 = 0;
            v595 = 0;
            v606 = 0;
            Size = 0LL;
            *(_DWORD *)psz = 0;
            v611 = 0;
            i = 0;
            v600 = 0;
            v594 = 0;
            v610 = 0;
            v68 = __rdtsc();
            v593 = (char *)HIDWORD(v68);
            v598 = (char *)v68;
            v576 = 8;
            v69 = RtlUIntAdd(8u, v614, (int *)&v576);
            if ( v69 >= 0 )
            {
              *(_DWORD *)v613 = (v576 + 7) & 0xFFFFFFF8;
              if ( *(_DWORD *)v613 >= v576 )
              {
                *(_DWORD *)v466 = (v576 + 7) & 0xFFFFFFF8;
                v70 = GetProcessHeap();
                v71 = (char *)HeapAlloc(v70, 8u, *(SIZE_T *)v466);
                v72 = v71;
                if ( v71 )
                {
                  v605 = v71;
                  *(_DWORD *)v71 = v57;
                  v69 = RtlUIntAdd((unsigned int)v71, 4, (int *)&v605);
                  if ( v69 >= 0 )
                  {
                    v73 = (unsigned int)v605;
                    *(_DWORD *)v605 = v614;
                    v69 = RtlUIntAdd(v73, 4, (int *)&v605);
                    if ( v69 >= 0 )
                    {
                      v74 = *(_DWORD *)v613;
                      *(_DWORD *)v466 = v614;
                      v464 = (const void *)dwBytes_4;
                      *(_DWORD *)&v72[*(_DWORD *)v613 - 8] = v598;
                      v462 = v605;
                      *(_DWORD *)&v72[v74 - 4] = v593;
                      memcpy(v462, v464, *(size_t *)v466);
                      v595 = v72;
                      v72 = 0;
                      v610 = *(LPVOID *)v613;
                    }
                  }
                  if ( v72 )
                  {
                    v75 = GetProcessHeap();
                    HeapFree(v75, 0, v72);
                  }
                }
                else
                {
                  v69 = -1073741801;
                }
                v67 = (unsigned int)v610;
              }
              else
              {
                v69 = -1073741675;
              }
            }
            v6 = v69 | 0x10000000;
            v622 = v6;
            if ( v6 < 0 )
              goto LABEL_421;
            v76 = 0;
            v601 = 0;
            if ( v595 )
            {
              if ( v67
                && (*(_DWORD *)v466 = v67 + 8,
                    v598 = (char *)(v67 + 8),
                    v77 = GetProcessHeap(),
                    (v605 = (char *)HeapAlloc(v77, 0, *(SIZE_T *)v466)) != 0) )
              {
                v78 = 0;
                for ( j = 0; j < v67; ++j )
                  v78 ^= *((_BYTE *)v595 + j);
                v625 = -1313519016;
                LODWORD(v626) = -937506025;
                v593 = (char *)(v67 >> 3);
                if ( v67 >> 3 )
                {
                  v592 = WORD1(v626);
                  Src = (void *)19032;
                  v614 = 51991LL;
                  v624 = 2041282895;
                  v80 = (unsigned __int8 *)v595 + 2;
                  v619 = HIWORD(v625);
                  *(_DWORD *)v613 = v605 + 7;
                  v81 = -1;
                  v616 = (char *)v595 + 2;
                  v622 = 0;
                  v589 = 0;
                  do
                  {
                    v82 = v80[1] | ((*v80 | ((*(v80 - 1) | (*(v80 - 2) << 8)) << 8)) << 8);
                    v83 = (unsigned __int8 *)v616;
                    v84 = (*((unsigned __int8 *)v616 + 4) | ((*((unsigned __int8 *)v616 + 3) | (v80[2] << 8)) << 8)) << 8;
                    v616 = (char *)v616 + 8;
                    LODWORD(v626) = v83[5] | v84;
                    v622 ^= v82 ^ ((v626 ^ v81) - (_DWORD)Src) ^ 0xC81ECB17;
                    dwBytes = (__ROR4__(v622, 7) + v619 * __ROR4__(v622 ^ 0xC81ECB17, 15)) ^ v626 ^ v81;
                    v622 ^= v614 * __ROR4__(dwBytes - 1313519016, 9) - __ROR4__(dwBytes, 10);
                    v85 = (__ROL4__(v622, 5) + v592 * __ROL4__(v622 ^ v614, 4)) ^ dwBytes;
                    v622 ^= -937506025 - (v85 ^ 0xB1B54A58);
                    v86 = (v619 * (v622 - (_DWORD)Src) - (v622 >> 6)) ^ v85;
                    v622 ^= (_DWORD)Src * (v614 ^ __ROR4__(v86, 15));
                    dwBytes = (v614 * (v592 + __ROR4__(~v622, 3))) ^ v86;
                    v622 ^= dwBytes - (_DWORD)Src + 937506025;
                    dwBytes ^= (v619 * (v622 ^ v592)) ^ __ROR4__(v622, 10);
                    v622 ^= __ROR4__(dwBytes, 3) ^ (v614 * __ROL4__((unsigned int)Src ^ dwBytes, 6));
                    dwBytes ^= (_DWORD)Src * (__ROR4__(v622, 15) - v592);
                    v622 ^= (dwBytes >> 1) ^ ((_DWORD)Src * (dwBytes ^ v592));
                    v622 ^= (dwBytes >> 15) ^ ((_DWORD)Src * __ROL4__(dwBytes - v614, 3));
                    dwBytes ^= v619 * (v622 - v614) - (v622 >> 13);
                    v622 ^= __ROR4__(dwBytes, 11) ^ (v614 * __ROR4__(-1313519016 - dwBytes, 9));
                    dwBytes ^= v622 + 1313519016 - v592;
                    v622 ^= (_DWORD)Src * (dwBytes ^ v619) - __ROR4__(dwBytes, 7);
                    dwBytes ^= v619 * __ROL4__(v622 ^ v592, 4) - __ROR4__(v622, 16);
                    v622 ^= __ROR4__(dwBytes, 4) + v614 * __ROR4__(-1313519016 - dwBytes, 10);
                    dwBytes ^= __ROR4__(v622, 9) ^ (v592 * __ROR4__(v622 + 1313519016, 4));
                    v87 = ((_DWORD)Src * __ROL4__(dwBytes ^ 0xC81ECB17, 8) - __ROL4__(dwBytes, 2)) ^ v622;
                    v88 = *(int **)v613;
                    *(_DWORD *)v613 += 8;
                    dwBytes ^= v619 * __ROR4__(-937506025 - v87, 11) - __ROR4__(v87, 12);
                    v622 = (dwBytes >> 8) ^ (v614 * (v619 ^ dwBytes)) ^ v87;
                    v89 = v589 ^ v622 ^ dwBytes ^ v624;
                    v90 = HIDWORD(v614) ^ v622;
                    *((_BYTE *)v88 - 4) = BYTE4(v614) ^ v622;
                    *(_BYTE *)v88 = v89;
                    v91 = __ROR4__(v90, 8);
                    *((_BYTE *)v88 - 5) = v91;
                    v92 = __ROR4__(v89, 8);
                    *((_BYTE *)v88 - 1) = v92;
                    v93 = __ROR4__(v91, 8);
                    *((_BYTE *)v88 - 6) = v93;
                    v94 = __ROR4__(v92, 8);
                    *((_BYTE *)v88 - 2) = v94;
                    v95 = __ROR4__(v93, 8);
                    v96 = __ROR4__(v94, 8);
                    *((_BYTE *)v88 - 7) = v95;
                    *((_BYTE *)v88 - 3) = v96;
                    v81 = __ROR4__(v96, 8);
                    v97 = v593-- == (char *)1;
                    v589 = v626;
                    v80 = (unsigned __int8 *)v616;
                    v622 = __ROR4__(v95, 8);
                    HIDWORD(v614) = v82;
                  }
                  while ( !v97 );
                  v67 = (unsigned int)v610;
                }
                v98 = v605;
                *(_QWORD *)&v605[v67] = v78;
                *(_DWORD *)v466 = 24;
                v99 = GetProcessHeap();
                v100 = (char *)HeapAlloc(v99, 8u, *(SIZE_T *)v466);
                LODWORD(v626) = v100;
                if ( v100 )
                {
                  *(_DWORD *)v466 = v598;
                  *(_DWORD *)v100 = v598;
                  v101 = GetProcessHeap();
                  v102 = HeapAlloc(v101, 8u, *(SIZE_T *)v466);
                  if ( !v102 )
                    goto LABEL_189;
                  *((_DWORD *)v100 + 1) = v102;
                  *(_DWORD *)v466 = v598;
                  memcpy(v102, v98, *(size_t *)v466);
                  *((_DWORD *)v100 + 2) = 160;
                  LODWORD(v473) = 160;
                  v103 = GetProcessHeap();
                  v104 = HeapAlloc(v103, 8u, v473);
                  if ( !v104 )
                    goto LABEL_189;
                  *((_DWORD *)v100 + 3) = v104;
                  *(_DWORD *)v466 = 8;
                  qmemcpy(v104, &unk_69D42C10, 0xA0u);
                  v100 = (char *)v626;
                  *(_DWORD *)(v626 + 16) = 8;
                  v105 = GetProcessHeap();
                  v106 = HeapAlloc(v105, 8u, *(SIZE_T *)v466);
                  if ( v106 )
                  {
                    *((_DWORD *)v100 + 5) = v106;
                    *v106 = dword_69D42CB0;
                    v106[1] = dword_69D42CB4;
                    v601 = v100;
                    v100 = 0;
                  }
                  else
                  {
LABEL_189:
                    v76 = -1073741801;
                  }
                  if ( v100 )
                  {
                    if ( *((_DWORD *)v100 + 1) )
                    {
                      v474 = (void *)*((_DWORD *)v100 + 1);
                      v107 = GetProcessHeap();
                      HeapFree(v107, 0, v474);
                      *((_DWORD *)v100 + 1) = 0;
                    }
                    if ( *((_DWORD *)v100 + 3) )
                    {
                      v475 = (void *)*((_DWORD *)v100 + 3);
                      v108 = GetProcessHeap();
                      HeapFree(v108, 0, v475);
                      *((_DWORD *)v100 + 3) = 0;
                    }
                    if ( *((_DWORD *)v100 + 5) )
                    {
                      v476 = (void *)*((_DWORD *)v100 + 5);
                      v109 = GetProcessHeap();
                      HeapFree(v109, 0, v476);
                      *((_DWORD *)v100 + 5) = 0;
                    }
                    v110 = GetProcessHeap();
                    HeapFree(v110, 0, v100);
                  }
                }
                else
                {
                  v76 = -1073741801;
                }
                if ( v76 < 0 )
                {
                  v111 = v601;
                }
                else
                {
                  v111 = 0;
                  v606 = v601;
                }
                v477 = v605;
                v112 = GetProcessHeap();
                HeapFree(v112, 0, v477);
                if ( v111 )
                {
                  if ( v111[1] )
                  {
                    v478 = (void *)v111[1];
                    v113 = GetProcessHeap();
                    HeapFree(v113, 0, v478);
                    v111[1] = 0;
                  }
                  if ( v111[3] )
                  {
                    v479 = (void *)v111[3];
                    v114 = GetProcessHeap();
                    HeapFree(v114, 0, v479);
                    v111[3] = 0;
                  }
                  if ( v111[5] )
                  {
                    v480 = (void *)v111[5];
                    v115 = GetProcessHeap();
                    HeapFree(v115, 0, v480);
                    v111[5] = 0;
                  }
                  v116 = GetProcessHeap();
                  HeapFree(v116, 0, v111);
                }
                v57 = v618;
              }
              else
              {
                v76 = -1073741823;
              }
            }
            else
            {
              v76 = -1073741811;
            }
            v6 = v76 | 0x10000000;
            v622 = v6;
            if ( v6 < 0 )
              goto LABEL_421;
            v117 = *(_DWORD *)v606;
            v618 = 4;
            v118 = RtlUIntAdd(4u, v117, (int *)&v618);
            if ( v118 < 0
              || (v118 = RtlUIntAdd(v618, 4, (int *)&v618), v118 < 0)
              || (v118 = RtlUIntAdd(v618, *((_DWORD *)v606 + 2), (int *)&v618), v118 < 0)
              || (v118 = RtlUIntAdd(v618, 4, (int *)&v618), v118 < 0)
              || (v118 = RtlUIntAdd(v618, *((_DWORD *)v606 + 4), (int *)&v618), v119 = (char *)v618, v118 < 0) )
            {
              v119 = v534;
            }
            v598 = v119;
            if ( v118 >= 0 )
            {
              *(_DWORD *)v466 = v119;
              v120 = GetProcessHeap();
              v121 = HeapAlloc(v120, 8u, *(SIZE_T *)v466);
              v619 = (unsigned int)v121;
              if ( v121 )
              {
                Src = v121;
                *v121 = *(_DWORD *)v606;
                v118 = RtlUIntAdd((unsigned int)v121, 4, (int *)&Src);
                if ( v118 < 0 )
                  goto LABEL_231;
                v122 = (int *)v606;
                *(_DWORD *)v466 = *(_DWORD *)v606;
                memcpy(Src, *((const void **)v606 + 1), *(size_t *)v466);
                v118 = RtlUIntAdd((unsigned int)Src, *v122, (int *)&Src);
                if ( v118 < 0 )
                  goto LABEL_231;
                v123 = Src;
                *(_DWORD *)Src = *((_DWORD *)v606 + 2);
                v118 = RtlUIntAdd((unsigned int)v123, 4, (int *)&Src);
                if ( v118 < 0
                  || (v124 = v606,
                      *(_DWORD *)v466 = *((_DWORD *)v606 + 2),
                      memcpy(Src, *((const void **)v606 + 3), *(size_t *)v466),
                      v118 = RtlUIntAdd((unsigned int)Src, v124[2], (int *)&Src),
                      v118 < 0)
                  || (v125 = Src,
                      *(_DWORD *)Src = *((_DWORD *)v606 + 4),
                      v118 = RtlUIntAdd((unsigned int)v125, 4, (int *)&Src),
                      v118 < 0) )
                {
LABEL_231:
                  v127 = v619;
                }
                else
                {
                  v126 = v606;
                  *(_DWORD *)v466 = *((_DWORD *)v606 + 4);
                  memcpy(Src, *((const void **)v606 + 5), *(size_t *)v466);
                  v118 = RtlUIntAdd((unsigned int)Src, v126[4], (int *)&Src);
                  v127 = v619;
                  if ( v118 >= 0 )
                  {
                    LODWORD(Size) = v619;
                    v127 = 0;
                    *(_DWORD *)psz = v598;
                  }
                }
                if ( v127 )
                {
                  v481 = (void *)v127;
                  v128 = GetProcessHeap();
                  HeapFree(v128, 0, v481);
                }
              }
              else
              {
                v118 = -1073741801;
              }
            }
            v6 = v118 | 0x10000000;
            v622 = v6;
            if ( v6 < 0 )
              goto LABEL_421;
            v598 = 0;
            v580 = 8;
            v129 = RtlUIntAdd(8u, (int)v604, (int *)&v580);
            v6 = v129 | 0x10000000;
            v622 = v129 | 0x10000000;
            if ( v129 < 0 )
            {
LABEL_243:
              v132 = 0;
LABEL_244:
              if ( v6 < 0 )
                goto LABEL_421;
              *(_DWORD *)v466 = v132;
              v133 = GetProcessHeap();
              v134 = HeapAlloc(v133, 8u, *(SIZE_T *)v466);
              if ( v134 )
              {
                v135 = (unsigned int)v134;
                HIDWORD(Size) = v134;
                v6 = 0x10000000;
              }
              else
              {
                v6 = -805306345;
                v135 = 0;
              }
              v622 = v6;
              if ( v6 < 0 )
                goto LABEL_421;
              if ( !(_DWORD)Size || !v135 )
              {
                v6 = -2147024809;
LABEL_420:
                v622 = v6;
                goto LABEL_421;
              }
              v548[0] = Size;
              v548[2] = *(_DWORD *)psz;
              v548[1] = v135;
              v549 = v132;
              v550 = 0;
              if ( GetModuleHandleExW(1u, L"ntdll.dll", phModule)
                && (NtQuerySystemInformation = (NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG))GetProcAddress(phModule[0], "NtQuerySystemInformation")) != 0 )
              {
                v144 = ((int (__thiscall *)(NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG), int, unsigned int *, int, _DWORD))NtQuerySystemInformation)(
                         NtQuerySystemInformation,
                         134,
                         v548,
                         20,
                         0);
                v6 = v144 | 0x10000000;
                v622 = v144 | 0x10000000;
                if ( v144 < 0 )
                {
                  v142 = v611;
                }
                else
                {
                  v142 = v549;
                  v611 = v549;
                }
              }
              else
              {
                LastError = GetLastError();
                v6 = LastError;
                v622 = LastError;
                v141 = LastError < 0;
                if ( LastError > 0 )
                {
                  v6 = (unsigned __int16)LastError | 0x80070000;
                  v622 = v6;
                  v141 = 1;
                }
                v142 = v611;
                if ( !v141 )
                {
                  v6 = -2147467259;
                  v622 = -2147467259;
                }
              }
              if ( v6 == -805306333 )
              {
                v6 = -2147024774;
                goto LABEL_420;
              }
              if ( v6 < 0 )
                goto LABEL_421;
              v145 = 0;
              if ( v142 < 4 )
                goto LABEL_288;
              v147 = *(_DWORD *)HIDWORD(Size);
              v148 = HIDWORD(Size) + 4;
              if ( (unsigned int)(HIDWORD(Size) + 4) >= HIDWORD(Size) )
              {
                if ( v142 - 4 < v147 )
                  goto LABEL_288;
                v149 = (_DWORD *)(v147 + v148);
                if ( v147 + v148 >= v148 && v147 < 0xFFFFFFFC )
                {
                  if ( v611 - (v147 + 4) < 4 )
                    goto LABEL_288;
                  v150 = *v149;
                  v624 = *v149;
                  v605 = (char *)(v149 + 1);
                  if ( v149 + 1 >= v149 )
                  {
                    v151 = v147 + 8;
                    if ( v147 + 8 >= v147 + 4 )
                    {
                      if ( v611 - v151 < v150 )
                        goto LABEL_288;
                      if ( &v605[v150] >= v605 && v150 + v151 >= v151 )
                      {
                        if ( v611 - (v150 + v151) < 4 )
                          goto LABEL_288;
                        *(_DWORD *)psz = *(_DWORD *)&v605[v150];
                        v604 = &v605[v150 + 4];
                        if ( v604 >= &v605[v150] )
                        {
                          v152 = v150 + v151;
                          v153 = v150 + v151 + 4;
                          if ( v153 >= v152 )
                          {
                            if ( v611 - v153 < *(_DWORD *)psz )
                              goto LABEL_288;
                            LODWORD(v626) = *(_DWORD *)psz + v153;
                            if ( *(_DWORD *)psz + v153 >= v153 )
                            {
                              if ( v611 == (_DWORD)v626 && v147 + v150 + *(_DWORD *)psz + 12 == v611 )
                              {
                                *(_DWORD *)v466 = 24;
                                v154 = GetProcessHeap();
                                v155 = HeapAlloc(v154, 8u, *(SIZE_T *)v466);
                                if ( !v155 )
                                {
                                  v146 = -1073741801;
LABEL_330:
                                  if ( v146 >= 0 )
                                  {
                                    i = v145;
                                    v145 = 0;
                                  }
                                  if ( v145 )
                                  {
                                    if ( v145[1] )
                                    {
                                      v485 = (void *)v145[1];
                                      v168 = GetProcessHeap();
                                      HeapFree(v168, 0, v485);
                                      v145[1] = 0;
                                    }
                                    if ( v145[3] )
                                    {
                                      v486 = (void *)v145[3];
                                      v169 = GetProcessHeap();
                                      HeapFree(v169, 0, v486);
                                      v145[3] = 0;
                                    }
                                    if ( v145[5] )
                                    {
                                      v487 = (void *)v145[5];
                                      v170 = GetProcessHeap();
                                      HeapFree(v170, 0, v487);
                                      v145[5] = 0;
                                    }
                                    v171 = GetProcessHeap();
                                    HeapFree(v171, 0, v145);
                                  }
LABEL_341:
                                  v6 = v146 | 0x10000000;
                                  v622 = v6;
                                  if ( v6 < 0 )
                                    goto LABEL_421;
                                  v610 = 0;
                                  v172 = 0;
                                  if ( !i || (v589 = *((_DWORD *)i + 1)) == 0 || !*(_DWORD *)i )
                                  {
                                    v6 = -805306355;
                                    goto LABEL_420;
                                  }
                                  v173 = *(_DWORD *)i - 8;
                                  v605 = (char *)v173;
                                  *(_DWORD *)v466 = v173;
                                  v174 = GetProcessHeap();
                                  v175 = (char *)HeapAlloc(v174, 0, *(SIZE_T *)v466);
                                  v593 = v175;
                                  if ( !v175 )
                                    goto LABEL_379;
                                  v616 = v175;
                                  v625 = -1419157410;
                                  v176 = 0;
                                  LODWORD(v626) = 133239679;
                                  v619 = v589;
                                  v177 = v173 & 7;
                                  if ( (v173 & 7) != 0 )
                                  {
                                    HIDWORD(v614) = 0;
                                    Src = 0;
                                    *(_DWORD *)v613 = 0;
                                    v178 = 56;
                                    do
                                    {
                                      v179 = (unsigned __int8 *)v619++;
                                      v180 = *v179;
                                      if ( *(int *)v613 >= 4 )
                                        HIDWORD(v614) |= v180 << v178;
                                      else
                                        Src = (void *)((v180 << (v178 - 32)) | (unsigned int)Src);
                                      v178 -= 8;
                                      ++*(_DWORD *)v613;
                                    }
                                    while ( *(int *)v613 < v177 );
                                    v181 = (unsigned int)Src ^ 0x92F65A5;
                                    v182 = HIDWORD(v614) ^ 0x699A899C;
                                    dwBytes = (unsigned int)Src ^ 0x92F65A5;
                                    v622 = HIDWORD(v614) ^ 0x699A899C;
                                    v183 = 0;
                                    *(_DWORD *)v613 = (unsigned int)Src ^ 0x92F65A5;
                                    v601 = (char *)(HIDWORD(v614) ^ 0x699A899C);
                                    v604 = 0;
                                    if ( v177 )
                                    {
                                      v184 = (char *)v616;
                                      do
                                      {
                                        v598 = v184 + 1;
                                        if ( v183 >= 4 )
                                        {
                                          v601 = (char *)__ROL4__(v601, 8);
                                          v185 = (unsigned int)v601;
                                        }
                                        else
                                        {
                                          *(_DWORD *)v613 = __ROL4__(*(_DWORD *)v613, 8);
                                          v185 = *(_DWORD *)v613;
                                        }
                                        *(_DWORD *)psz = v185;
                                        *(_BYTE *)v616 = v185;
                                        v184 = v598;
                                        v183 = (int)(v604 + 1);
                                        v604 = (char *)v183;
                                        v616 = v598;
                                      }
                                      while ( v183 < v177 );
                                      v182 = v622;
                                      v616 = v598;
                                      v181 = dwBytes;
                                    }
                                    if ( (unsigned int)v177 <= 4 )
                                    {
                                      v622 = 0;
                                      if ( (unsigned int)v177 < 4 )
                                        dwBytes = v181 >> (8 * (4 - v177)) << (8 * (4 - v177));
                                    }
                                    else
                                    {
                                      v622 = v182 >> (8 * (8 - v177)) << (8 * (8 - v177));
                                    }
                                    v173 = (unsigned int)v605;
                                  }
                                  else
                                  {
                                    HIDWORD(v614) = -1;
                                    Src = 0;
                                    v622 = 0;
                                    dwBytes = 0;
                                  }
                                  v604 = (char *)(v173 >> 3);
                                  if ( v173 >> 3 )
                                  {
                                    v618 = WORD1(v626);
                                    LODWORD(v626) = 4991;
                                    v186 = v622;
                                    v611 = 24670;
                                    LODWORD(v614) = HIWORD(v625);
                                    v187 = (unsigned __int8 *)(v619 + 2);
                                    *(_DWORD *)psz = -1399295199;
                                    *(_DWORD *)v613 = (char *)v616 + 7;
                                    v616 = (void *)(v619 + 2);
                                    do
                                    {
                                      v188 = v187[1] | ((*v187 | ((*(v187 - 1) | (*(v187 - 2) << 8)) << 8)) << 8);
                                      v189 = v187[2] << 8;
                                      v624 = v188;
                                      v190 = (unsigned __int8 *)v616;
                                      v191 = (*((unsigned __int8 *)v616 + 4) | ((*((unsigned __int8 *)v616 + 3) | v189) << 8)) << 8;
                                      v616 = (char *)v616 + 8;
                                      v192 = v190[5] | v191;
                                      v622 = *(_DWORD *)psz ^ v188 ^ dwBytes ^ v192 ^ v186;
                                      dwBytes ^= v188;
                                      dwBytes ^= __ROL4__(v622, 10) + v626 * __ROL4__(v622 + 1419157410, 5);
                                      v622 ^= v614 * __ROR4__(dwBytes + 133239679, 9) - __ROL4__(dwBytes, 2);
                                      dwBytes ^= v611 * (v622 - v626) - (v622 >> 13);
                                      v622 ^= v618 * __ROL4__(v614 ^ dwBytes, 6) - __ROL4__(dwBytes, 2);
                                      dwBytes ^= 133239679 - (v622 ^ 0xAB69605E);
                                      v622 ^= (v614 * (dwBytes ^ v626)) ^ __ROR4__(dwBytes, 6);
                                      dwBytes ^= __ROL4__(v622, 2) + v611 * __ROR4__(v622 + 133239679, 15);
                                      v622 ^= v618 * __ROR4__(dwBytes + 1419157410, 14) - __ROL4__(dwBytes, 8);
                                      dwBytes ^= __ROR4__(v622, 10) ^ (v626 * __ROR4__(v622 ^ 0xAB69605E, 12));
                                      v622 ^= (dwBytes >> 10) ^ (v614 * (v618 ^ dwBytes));
                                      dwBytes ^= v618 * (v611 + __ROR4__(~v622, 5));
                                      v622 ^= (dwBytes - v618) ^ 0xAB69605E;
                                      dwBytes ^= (v622 >> 2) + v626 * __ROL4__(v618 ^ v622, 2);
                                      v622 ^= __ROL4__(dwBytes, 7) + v614 * __ROR4__(dwBytes - 133239679, 6);
                                      dwBytes ^= v611 * (v622 ^ v626) + __ROR4__(v622, 9);
                                      v622 ^= __ROL4__(dwBytes, 7) + v618 * __ROL4__(v614 ^ dwBytes, 5);
                                      dwBytes ^= *(_DWORD *)psz ^ v622;
                                      v622 ^= v626 * (__ROR4__(dwBytes, 3) - v614);
                                      dwBytes ^= v611 * __ROR4__(v622 - 133239679, 1) - __ROR4__(v622, 6);
                                      v622 ^= __ROL4__(dwBytes, 14) + v618 * __ROL4__(dwBytes - 1419157410, 3);
                                      v193 = *(int **)v613;
                                      dwBytes ^= v626 * __ROL4__(v622 - 1419157410, 15) - __ROR4__(v622, 14);
                                      v622 ^= (dwBytes >> 3) ^ (v614 * (dwBytes ^ v611));
                                      v194 = (unsigned int)Src ^ __ROL4__(v622, 2) ^ (v611
                                                                                    * __ROL4__(v622 ^ 0x7F1137F, 4)) ^ dwBytes;
                                      v195 = HIDWORD(v614) ^ v622;
                                      *(_BYTE *)(*(_DWORD *)v613 - 4) = v194;
                                      *(_BYTE *)v193 = v195;
                                      v196 = __ROR4__(v194, 8);
                                      *((_BYTE *)v193 - 5) = v196;
                                      v197 = __ROR4__(v195, 8);
                                      *((_BYTE *)v193 - 1) = v197;
                                      v198 = __ROR4__(v196, 8);
                                      *((_BYTE *)v193 - 6) = v198;
                                      v199 = __ROR4__(v197, 8);
                                      *((_BYTE *)v193 - 2) = v199;
                                      v200 = __ROR4__(v198, 8);
                                      v201 = __ROR4__(v199, 8);
                                      *((_BYTE *)v193 - 7) = v200;
                                      *((_BYTE *)v193 - 3) = v201;
                                      v186 = __ROR4__(v201, 8);
                                      *(_DWORD *)v613 += 8;
                                      dwBytes = __ROR4__(v200, 8);
                                      Src = (void *)v624;
                                      HIDWORD(v614) = v192;
                                      v97 = v604-- == (char *)1;
                                      v187 = (unsigned __int8 *)v616;
                                    }
                                    while ( !v97 );
                                    v173 = (unsigned int)v605;
                                  }
                                  v202 = v593;
                                  for ( k = 0; k < v173; ++k )
                                    v176 ^= v593[k];
                                  if ( v176 == *(_QWORD *)(v173 + v589) )
                                  {
                                    v172 = v593;
                                    v610 = (LPVOID)v173;
                                    v202 = 0;
                                    v204 = 0;
                                  }
                                  else
                                  {
                                    v204 = -1073425151;
                                    v172 = 0;
                                  }
                                  if ( v202 )
                                  {
                                    v488 = v202;
                                    v205 = GetProcessHeap();
                                    HeapFree(v205, 0, v488);
                                  }
                                  if ( v204 >= 0 )
                                  {
                                    v206 = (char *)v610;
                                    v600 = v172;
                                    v172 = 0;
                                    v594 = v610;
                                    v6 = 0x10000000;
                                  }
                                  else
                                  {
LABEL_379:
                                    v206 = (char *)v594;
                                    v6 = -805306367;
                                  }
                                  v622 = v6;
                                  if ( v172 )
                                  {
                                    v207 = GetProcessHeap();
                                    HeapFree(v207, 0, v172);
                                  }
                                  if ( v6 >= 0 )
                                  {
                                    HIDWORD(v614) = 0;
                                    v616 = v600;
                                    if ( (unsigned int)v206 < 4 )
                                      goto LABEL_418;
                                    *(_DWORD *)psz = *(_DWORD *)v600;
                                    v208 = RtlUIntAdd((unsigned int)v600, 4, (int *)&v616);
                                    if ( v208 < 0 )
                                      goto LABEL_419;
                                    v208 = RtlUIntAdd(0, 4, (int *)&v614 + 1);
                                    if ( v208 < 0 )
                                      goto LABEL_419;
                                    if ( (unsigned int)&v206[-HIDWORD(v614)] < 4 )
                                      goto LABEL_418;
                                    v209 = *(_DWORD *)v616;
                                    v208 = RtlUIntAdd((unsigned int)v616, 4, (int *)&v616);
                                    if ( v208 < 0 )
                                      goto LABEL_419;
                                    v208 = RtlUIntAdd(HIDWORD(v614), 4, (int *)&v614 + 1);
                                    if ( v208 < 0 )
                                      goto LABEL_419;
                                    if ( (unsigned int)&v206[-HIDWORD(v614)] < v209 )
                                      goto LABEL_418;
                                    v208 = RtlUIntAdd(HIDWORD(v614), v209, (int *)&v614 + 1);
                                    if ( v208 < 0 )
                                    {
LABEL_419:
                                      v6 = v208 | 0x10000000;
                                      goto LABEL_420;
                                    }
                                    v210 = (int *)v616;
                                    if ( (char *)v600 + (int)v594 < (char *)v616 + v209
                                      || (unsigned int)v600 + (char *)v594 - v209 - (_BYTE *)v616 >= 8 )
                                    {
LABEL_418:
                                      v208 = -1073741762;
                                      goto LABEL_419;
                                    }
                                    v601 = 0;
                                    v211 = 0;
                                    *(_DWORD *)v613 = 0;
                                    v208 = 0;
                                    if ( v616 )
                                    {
                                      v208 = RtlUIntAdd((unsigned int)v616, v209, (int *)&v594);
                                      if ( v208 >= 0 )
                                      {
                                        v212 = (int *)v594;
                                        while ( v210 < v212 )
                                        {
                                          v208 = RtlUIntAdd((unsigned int)v210, 4, (int *)&v626);
                                          if ( v208 < 0 )
                                            goto LABEL_419;
                                          if ( (unsigned int)v626 > (unsigned int)v594 )
                                            goto LABEL_411;
                                          v208 = RtlUIntAdd(4u, *v210, (int *)&v624);
                                          if ( v208 < 0 )
                                          {
                                            v213 = v566;
                                          }
                                          else
                                          {
                                            v213 = v624;
                                            v566 = v624;
                                          }
                                          if ( v208 < 0 )
                                            goto LABEL_419;
                                          v208 = RtlUIntAdd((unsigned int)v210, v213, (int *)&v592);
                                          if ( v208 < 0 )
                                            goto LABEL_419;
                                          v210 = (int *)v592;
                                          v212 = (int *)v594;
                                          if ( v592 > (unsigned int)v594 )
                                            goto LABEL_411;
                                          ++v601;
                                        }
                                        if ( v210 == v212 )
                                        {
                                          v210 = (int *)v616;
                                          v211 = *(int **)v613;
                                          goto LABEL_408;
                                        }
LABEL_411:
                                        v208 = -1073741811;
                                      }
                                      goto LABEL_419;
                                    }
LABEL_408:
                                    if ( v209 )
                                    {
                                      *(_DWORD *)v466 = v209;
                                      v214 = GetProcessHeap();
                                      v211 = (int *)HeapAlloc(v214, 8u, *(SIZE_T *)v466);
                                      *(_DWORD *)v613 = v211;
                                      if ( !v211 )
                                      {
                                        v208 = -1073741801;
                                        goto LABEL_416;
                                      }
                                      v208 = 0;
                                    }
                                    if ( v210 )
                                    {
                                      *(_DWORD *)v466 = v209;
                                      memcpy(v211, v210, *(size_t *)v466);
                                      v211 = *(int **)v613;
                                    }
                                    v586 = v211;
                                    v584 = v601;
LABEL_416:
                                    if ( v208 < 0 || *(char **)psz == v584 )
                                      goto LABEL_419;
                                    goto LABEL_418;
                                  }
LABEL_421:
                                  if ( v595 )
                                  {
                                    v489 = v595;
                                    v215 = GetProcessHeap();
                                    HeapFree(v215, 0, v489);
                                  }
                                  v216 = v606;
                                  if ( v606 )
                                  {
                                    if ( *((_DWORD *)v606 + 1) )
                                    {
                                      v490 = (void *)*((_DWORD *)v606 + 1);
                                      v217 = GetProcessHeap();
                                      HeapFree(v217, 0, v490);
                                      v216[1] = 0;
                                    }
                                    if ( v216[3] )
                                    {
                                      v491 = (void *)v216[3];
                                      v218 = GetProcessHeap();
                                      HeapFree(v218, 0, v491);
                                      v216[3] = 0;
                                    }
                                    if ( v216[5] )
                                    {
                                      v492 = (void *)v216[5];
                                      v219 = GetProcessHeap();
                                      HeapFree(v219, 0, v492);
                                      v216[5] = 0;
                                    }
                                    v220 = GetProcessHeap();
                                    HeapFree(v220, 0, v216);
                                  }
                                  if ( (_DWORD)Size )
                                  {
                                    v493 = (void *)Size;
                                    v221 = GetProcessHeap();
                                    HeapFree(v221, 0, v493);
                                  }
                                  if ( HIDWORD(Size) )
                                  {
                                    v494 = (void *)HIDWORD(Size);
                                    v222 = GetProcessHeap();
                                    HeapFree(v222, 0, v494);
                                  }
                                  v223 = i;
                                  if ( i )
                                  {
                                    if ( *((_DWORD *)i + 1) )
                                    {
                                      v495 = (void *)*((_DWORD *)i + 1);
                                      v224 = GetProcessHeap();
                                      HeapFree(v224, 0, v495);
                                      v223[1] = 0;
                                    }
                                    if ( v223[3] )
                                    {
                                      v496 = (void *)v223[3];
                                      v225 = GetProcessHeap();
                                      HeapFree(v225, 0, v496);
                                      v223[3] = 0;
                                    }
                                    if ( v223[5] )
                                    {
                                      v497 = (void *)v223[5];
                                      v226 = GetProcessHeap();
                                      HeapFree(v226, 0, v497);
                                      v223[5] = 0;
                                    }
                                    v227 = GetProcessHeap();
                                    HeapFree(v227, 0, v223);
                                  }
                                  v228 = 0;
                                  if ( v600 )
                                  {
                                    v498 = v600;
                                    v229 = GetProcessHeap();
                                    HeapFree(v229, 0, v498);
                                  }
                                  if ( v6 < 0 )
                                    goto LABEL_9;
                                  if ( !v584 )
                                    goto LABEL_447;
                                  if ( v586 )
                                  {
                                    v231 = *(_DWORD *)v586;
                                    *(_DWORD *)psz = v586;
                                    v6 = RtlUIntAdd((unsigned int)v586, 4, (int *)psz);
                                    v622 = v6;
                                    if ( v6 < 0 )
                                    {
                                      v231 = v547;
                                      v232 = v546;
                                    }
                                    else
                                    {
                                      v232 = v231 != 0 ? *(int **)psz : 0;
                                    }
                                    if ( v6 >= 0 )
                                    {
                                      if ( v231 != 4 )
                                        goto LABEL_74;
                                      v230 = *v232;
                                      n = v230;
LABEL_451:
                                      if ( v6 < 0 )
                                        goto LABEL_9;
                                      if ( v230 == -805306333 )
                                      {
                                        v230 = -2147024774;
                                        n = -2147024774;
                                      }
                                      if ( v230 != -2147024774 )
                                      {
                                        v6 = v230;
                                        v622 = v230;
                                        if ( v230 < 0 )
                                          goto LABEL_9;
                                      }
                                      if ( v584 != (char *)6 )
                                        goto LABEL_447;
                                      if ( v586 )
                                      {
                                        v619 = (unsigned int)v586;
                                        LODWORD(v626) = *(_DWORD *)v586;
                                        v6 = RtlUIntAdd((unsigned int)v586, 4, (int *)&v619);
                                        v622 = v6;
                                        if ( v6 < 0
                                          || (v6 = RtlUIntAdd(v619, v626, (int *)&v619), v622 = v6, v6 < 0)
                                          || (v233 = *(char **)v619,
                                              v6 = RtlUIntAdd(v619, 4, (int *)&v619),
                                              v622 = v6,
                                              v6 < 0) )
                                        {
                                          v233 = v545;
                                          v234 = v544;
                                        }
                                        else
                                        {
                                          v234 = v233 != 0 ? v619 : 0;
                                        }
                                        if ( v6 < 0 )
                                        {
                                          LODWORD(Size) = v558;
                                          i = v557;
                                        }
                                        else
                                        {
                                          if ( v233 != (char *)8 )
                                            goto LABEL_74;
                                          i = *(LPVOID *)v234;
                                          LODWORD(Size) = *(_DWORD *)(v234 + 4);
                                        }
                                      }
                                      else
                                      {
                                        v6 = -1073741811;
                                        v622 = -1073741811;
                                        LODWORD(Size) = v558;
                                        i = v557;
                                      }
                                      if ( v6 < 0 )
                                        goto LABEL_9;
                                      if ( v586 )
                                      {
                                        v236 = v586;
                                        v237 = 0;
                                        v619 = (unsigned int)v586;
                                        while ( 1 )
                                        {
                                          LODWORD(v626) = *v236;
                                          v6 = RtlUIntAdd((unsigned int)v236, 4, (int *)&v619);
                                          v622 = v6;
                                          if ( v6 < 0 )
                                            break;
                                          v6 = RtlUIntAdd(v619, v626, (int *)&v619);
                                          v622 = v6;
                                          if ( v6 < 0 )
                                            break;
                                          v236 = (_DWORD *)v619;
                                          if ( (unsigned int)++v237 >= 2 )
                                          {
                                            v238 = *(char **)v619;
                                            v6 = RtlUIntAdd(v619, 4, (int *)&v619);
                                            v622 = v6;
                                            if ( v6 >= 0 )
                                            {
                                              v239 = v238 != 0 ? (int *)v619 : 0;
                                              goto LABEL_488;
                                            }
                                            break;
                                          }
                                        }
                                        v238 = v543;
                                        v239 = v542;
LABEL_488:
                                        if ( v6 >= 0 )
                                        {
                                          if ( v238 != (char *)4 )
                                            goto LABEL_74;
                                          v235 = *v239;
                                          goto LABEL_478;
                                        }
                                      }
                                      else
                                      {
                                        v6 = -1073741811;
                                        v622 = -1073741811;
                                      }
                                      v235 = v565;
LABEL_478:
                                      HIDWORD(Size) = v235;
                                      if ( v6 < 0 )
                                        goto LABEL_9;
                                      if ( !v586 )
                                      {
                                        v6 = -1073741811;
                                        goto LABEL_75;
                                      }
                                      v240 = v586;
                                      v241 = 0;
                                      v619 = (unsigned int)v586;
                                      while ( 1 )
                                      {
                                        LODWORD(v626) = *v240;
                                        v6 = RtlUIntAdd((unsigned int)v240, 4, (int *)&v619);
                                        v622 = v6;
                                        if ( v6 < 0 )
                                          break;
                                        v6 = RtlUIntAdd(v619, v626, (int *)&v619);
                                        v622 = v6;
                                        if ( v6 < 0 )
                                          break;
                                        v240 = (_DWORD *)v619;
                                        if ( (unsigned int)++v241 >= 3 )
                                        {
                                          v242 = *(char **)v619;
                                          v604 = *(char **)v619;
                                          v6 = RtlUIntAdd(v619, 4, (int *)&v619);
                                          v622 = v6;
                                          if ( v6 >= 0 )
                                          {
                                            v243 = v242 != 0 ? (const void *)v619 : 0;
                                            goto LABEL_498;
                                          }
                                          break;
                                        }
                                      }
                                      v243 = v540;
                                      v604 = v541;
LABEL_498:
                                      if ( v6 < 0 )
                                        goto LABEL_9;
                                      v244 = v586;
                                      v619 = (unsigned int)v586;
                                      *(_DWORD *)psz = 0;
                                      while ( 1 )
                                      {
                                        LODWORD(v626) = *v244;
                                        v6 = RtlUIntAdd((unsigned int)v244, 4, (int *)&v619);
                                        v622 = v6;
                                        if ( v6 < 0 )
                                          break;
                                        v6 = RtlUIntAdd(v619, v626, (int *)&v619);
                                        v622 = v6;
                                        if ( v6 < 0 )
                                          break;
                                        v244 = (_DWORD *)v619;
                                        if ( ++*(_DWORD *)psz >= 4u )
                                        {
                                          LODWORD(v626) = *(_DWORD *)v619;
                                          v6 = RtlUIntAdd(v619, 4, (int *)&v619);
                                          v622 = v6;
                                          if ( v6 >= 0 )
                                          {
                                            v245 = v626;
                                            v246 = (_DWORD)v626 != 0 ? (int *)v619 : 0;
                                            goto LABEL_506;
                                          }
                                          break;
                                        }
                                      }
                                      v245 = v539;
                                      v246 = v538;
LABEL_506:
                                      if ( v6 < 0 )
                                      {
                                        v247 = v533;
                                      }
                                      else
                                      {
                                        if ( v245 != 4 )
                                          goto LABEL_74;
                                        v247 = *v246;
                                      }
                                      *(_DWORD *)psz = v247;
                                      if ( v6 < 0 )
                                        goto LABEL_9;
                                      v248 = v586;
                                      v619 = (unsigned int)v586;
                                      while ( 1 )
                                      {
                                        LODWORD(v626) = *v248;
                                        v6 = RtlUIntAdd((unsigned int)v248, 4, (int *)&v619);
                                        v622 = v6;
                                        if ( v6 < 0 )
                                          break;
                                        v6 = RtlUIntAdd(v619, v626, (int *)&v619);
                                        v622 = v6;
                                        if ( v6 < 0 )
                                          break;
                                        v248 = (_DWORD *)v619;
                                        if ( (unsigned int)++v228 >= 5 )
                                        {
                                          v249 = *(char **)v619;
                                          v6 = RtlUIntAdd(v619, 4, (int *)&v619);
                                          v622 = v6;
                                          if ( v6 >= 0 )
                                          {
                                            v250 = v249 != 0 ? (unsigned int *)v619 : 0;
                                            goto LABEL_518;
                                          }
                                          break;
                                        }
                                      }
                                      v249 = v537;
                                      v250 = v536;
LABEL_518:
                                      if ( v6 < 0 )
                                      {
                                        v251 = v603;
                                      }
                                      else
                                      {
                                        if ( v249 != (char *)4 )
                                          goto LABEL_74;
                                        v251 = *v250;
                                      }
                                      if ( v6 < 0 )
                                        goto LABEL_9;
                                      if ( v590 != __PAIR64__(Size, (unsigned int)i) )
                                      {
LABEL_447:
                                        v6 = -1073425151;
                                        goto LABEL_75;
                                      }
                                      m = v251;
                                      if ( *(_DWORD *)psz > 4u )
                                      {
                                        v6 = -2147024774;
                                        v622 = -2147024774;
                                        v588 = (HMODULE)HIDWORD(Size);
                                        goto LABEL_9;
                                      }
                                      v5 = hMem;
                                      if ( (unsigned int)v604 > 4 )
                                      {
                                        v6 = -2147024774;
                                        v622 = -2147024774;
                                        v588 = (HMODULE)HIDWORD(Size);
                                        goto LABEL_10;
                                      }
                                      *(_DWORD *)v466 = v604;
                                      memcpy(hMem, v243, *(size_t *)v466);
                                      v588 = (HMODULE)HIDWORD(Size);
LABEL_531:
                                      if ( v6 < 0 )
                                        goto LABEL_10;
                                      v9 = (LPVOID)dwBytes_4;
                                      if ( n )
                                      {
                                        v6 = n;
                                        v622 = n;
                                      }
LABEL_11:
                                      if ( v9 )
                                      {
                                        v469 = v9;
                                        v12 = GetProcessHeap();
                                        HeapFree(v12, 0, v469);
                                      }
                                      if ( v586 )
                                      {
                                        v470 = v586;
                                        v13 = GetProcessHeap();
                                        HeapFree(v13, 0, v470);
                                      }
                                      if ( v597 )
                                      {
                                        v471 = v597;
                                        v14 = GetProcessHeap();
                                        HeapFree(v14, 0, v471);
                                      }
                                      if ( v599 )
                                      {
                                        v472 = (void *)v599;
                                        v15 = GetProcessHeap();
                                        HeapFree(v15, 0, v472);
                                      }
                                      if ( v6 < 0 )
                                      {
                                        v3 = v582;
                                        goto LABEL_854;
                                      }
                                      if ( m )
                                      {
                                        v604 = 0;
                                        v598 = 0;
                                        v568 = 0;
                                        v569 = 0;
                                        v570 = 0;
                                        *(_DWORD *)v466 = 160;
                                        v16 = GetProcessHeap();
                                        v17 = (char *)HeapAlloc(v16, 8u, *(SIZE_T *)v466);
                                        LODWORD(v626) = v17;
                                        if ( !v17 )
                                          goto LABEL_852;
                                        v604 = v17;
                                        qmemcpy(v17, &unk_69D42CB8, 0xA0u);
                                        *(_DWORD *)v466 = 8;
                                        v18 = GetProcessHeap();
                                        v19 = (char *)HeapAlloc(v18, 8u, *(SIZE_T *)v466);
                                        v624 = (unsigned int)v19;
                                        if ( !v19 )
                                          goto LABEL_852;
                                        *(_DWORD *)v19 = dword_69D42D58;
                                        *((_DWORD *)v19 + 1) = dword_69D42D5C;
                                        v598 = v19;
                                        v20 = __rdtsc();
                                        v599 = HIDWORD(v20);
                                        v592 = v20;
                                        dwBytes = 0;
                                        if ( (RtlUIntAdd(4u, 4, &v603) & 0x80000000) != 0 )
                                          goto LABEL_852;
                                        if ( (RtlUIntAdd(0, v603, (int *)&dwBytes) & 0x80000000) == 0
                                          && (RtlUIntAdd(4u, 160, &v603) & 0x80000000) == 0
                                          && (RtlUIntAdd(dwBytes, v603, (int *)&dwBytes) & 0x80000000) == 0
                                          && (RtlUIntAdd(4u, 8, &v603) & 0x80000000) == 0
                                          && (RtlUIntAdd(dwBytes, v603, (int *)&dwBytes) & 0x80000000) == 0
                                          && (RtlUIntAdd(4u, 8, &v603) & 0x80000000) == 0
                                          && (RtlUIntAdd(dwBytes, v603, (int *)&dwBytes) & 0x80000000) == 0
                                          && (v21 = dwBytes,
                                              *(_DWORD *)v466 = dwBytes,
                                              v22 = GetProcessHeap(),
                                              v23 = (int *)HeapAlloc(v22, 8u, *(SIZE_T *)v466),
                                              v24 = v23,
                                              (Src = v23) != 0) )
                                        {
                                          if ( (RtlUIntAdd((unsigned int)v23, 4, &v603) & 0x80000000) == 0
                                            && v24 + 2 <= (int *)((char *)v24 + v21) )
                                          {
                                            v25 = (_DWORD *)v603;
                                            *v24 = 4;
                                            *v25 = 4;
                                            n = (unsigned int)v24;
                                            if ( (RtlUIntAdd(4u, *v24, &v603) & 0x80000000) == 0
                                              && (RtlUIntAdd((unsigned int)v24, v603, (int *)&n) & 0x80000000) == 0 )
                                            {
                                              v252 = (_DWORD *)n;
                                              if ( (RtlUIntAdd(n, 4, &v603) & 0x80000000) == 0
                                                && v252 + 41 <= (_DWORD *)((char *)Src + dwBytes) )
                                              {
                                                v253 = (const void *)v626;
                                                *v252 = 160;
                                                qmemcpy((void *)v603, v253, 0xA0u);
                                                v254 = (int *)Src;
                                                v255 = 0;
                                                n = (unsigned int)Src;
                                                for ( m = 0; m < 2; ++m )
                                                {
                                                  if ( (RtlUIntAdd(4u, *v254, &v603) & 0x80000000) != 0
                                                    || (RtlUIntAdd((unsigned int)v254, v603, (int *)&n) & 0x80000000) != 0 )
                                                  {
                                                    goto LABEL_842;
                                                  }
                                                  v254 = (int *)n;
                                                }
                                                if ( (RtlUIntAdd(n, 4, &v603) & 0x80000000) == 0 )
                                                {
                                                  v6 = v622;
                                                  if ( v254 + 3 <= (int *)((char *)Src + dwBytes) )
                                                  {
                                                    v256 = (_DWORD *)v624;
                                                    v257 = (_DWORD *)v603;
                                                    *v254 = 8;
                                                    *v257 = *v256;
                                                    v257[1] = v256[1];
                                                    v258 = (int *)Src;
                                                    for ( n = (unsigned int)Src; ; v258 = (int *)n )
                                                    {
                                                      if ( (RtlUIntAdd(4u, *v258, &v603) & 0x80000000) != 0
                                                        || (RtlUIntAdd((unsigned int)v258, v603, (int *)&n) & 0x80000000) != 0 )
                                                      {
                                                        goto LABEL_842;
                                                      }
                                                      if ( (unsigned int)++v255 >= 3 )
                                                        break;
                                                    }
                                                    v259 = (_DWORD *)n;
                                                    if ( (RtlUIntAdd(n, 4, &v603) & 0x80000000) != 0 )
                                                      goto LABEL_842;
                                                    v260 = dwBytes;
                                                    if ( v259 + 3 > (_DWORD *)((char *)Src + dwBytes) )
                                                      goto LABEL_842;
                                                    v261 = (unsigned int *)v603;
                                                    v262 = v592;
                                                    *v259 = 8;
                                                    *v261 = v262;
                                                    v261[1] = v599;
                                                    if ( (RtlUIntAdd(4u, 4, &v603) & 0x80000000) != 0 )
                                                      goto LABEL_842;
                                                    v263 = v603;
                                                    LODWORD(v590) = v603;
                                                    if ( (RtlUIntAdd(4u, 8, &v603) & 0x80000000) != 0
                                                      || (RtlUIntAdd(v263, v603, (int *)&v590) & 0x80000000) != 0 )
                                                    {
                                                      goto LABEL_842;
                                                    }
                                                    v264 = 0;
                                                    v595 = 0;
                                                    n = 0;
                                                    v594 = 0;
                                                    *(_DWORD *)psz = 0;
                                                    v610 = 0;
                                                    dwBytes_4 = 0;
                                                    v605 = 0;
                                                    *(_DWORD *)v613 = 0;
                                                    v601 = 0;
                                                    v611 = 0;
                                                    v265 = __rdtsc();
                                                    LODWORD(v626) = HIDWORD(v265);
                                                    v603 = v265;
                                                    v577 = 8;
                                                    v266 = RtlUIntAdd(8u, v260, (int *)&v577);
                                                    if ( v266 >= 0 )
                                                    {
                                                      m = (v577 + 7) & 0xFFFFFFF8;
                                                      if ( m >= v577 )
                                                      {
                                                        *(_DWORD *)v466 = (v577 + 7) & 0xFFFFFFF8;
                                                        v267 = GetProcessHeap();
                                                        v268 = HeapAlloc(v267, 8u, *(SIZE_T *)v466);
                                                        HIDWORD(Size) = v268;
                                                        if ( v268 )
                                                        {
                                                          v600 = v268;
                                                          *v268 = 4;
                                                          v266 = RtlUIntAdd((unsigned int)v268, 4, (int *)&v600);
                                                          if ( v266 < 0 )
                                                          {
                                                            v270 = (char *)HIDWORD(Size);
                                                          }
                                                          else
                                                          {
                                                            v269 = v600;
                                                            *(_DWORD *)v600 = dwBytes;
                                                            v266 = RtlUIntAdd((unsigned int)v269, 4, (int *)&v600);
                                                            v270 = (char *)HIDWORD(Size);
                                                            if ( v266 >= 0 )
                                                            {
                                                              v271 = m;
                                                              *(_DWORD *)v466 = dwBytes;
                                                              v465 = Src;
                                                              *(_DWORD *)(HIDWORD(Size) + m - 8) = v603;
                                                              v463 = v600;
                                                              *(_DWORD *)&v270[v271 - 4] = v626;
                                                              memcpy(v463, v465, *(size_t *)v466);
                                                              v595 = (LPVOID)HIDWORD(Size);
                                                              v270 = 0;
                                                              n = m;
                                                            }
                                                          }
                                                          if ( v270 )
                                                          {
                                                            v499 = v270;
                                                            v272 = GetProcessHeap();
                                                            HeapFree(v272, 0, v499);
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
                                                      goto LABEL_807;
                                                    v616 = 0;
                                                    if ( v595 )
                                                    {
                                                      v275 = n;
                                                      if ( n
                                                        && (*(_DWORD *)v466 = n + 8,
                                                            v603 = n + 8,
                                                            v276 = GetProcessHeap(),
                                                            v277 = (char *)HeapAlloc(v276, 0, *(SIZE_T *)v466),
                                                            (v600 = v277) != 0) )
                                                      {
                                                        v278 = 0;
                                                        for ( ii = 0; v278 < v275; ++v278 )
                                                          ii ^= *((_BYTE *)v595 + v278);
                                                        v625 = -1313519016;
                                                        LODWORD(v626) = -937506025;
                                                        HIDWORD(v590) = v275 >> 3;
                                                        if ( v275 >> 3 )
                                                        {
                                                          v619 = WORD1(v626);
                                                          v618 = 19032;
                                                          LODWORD(v614) = 51991;
                                                          v597 = (char *)v600 + 7;
                                                          v280 = (unsigned __int8 *)v595 + 2;
                                                          v606 = (LPVOID)HIWORD(v625);
                                                          HIDWORD(v614) = (char *)v595 + 2;
                                                          v281 = 0;
                                                          v282 = -1;
                                                          m = 0;
                                                          v599 = 0;
                                                          do
                                                          {
                                                            v283 = v280[1] | ((*v280 | ((*(v280 - 1) | (*(v280 - 2) << 8)) << 8)) << 8);
                                                            v284 = HIDWORD(v614);
                                                            v285 = (*(unsigned __int8 *)(HIDWORD(v614) + 4) | ((*(unsigned __int8 *)(HIDWORD(v614) + 3) | (v280[2] << 8)) << 8)) << 8;
                                                            HIDWORD(v614) += 8;
                                                            v286 = *(unsigned __int8 *)(v284 + 5) | v285;
                                                            v287 = v286 ^ v282;
                                                            dwBytes = v281 ^ v283 ^ (v287 - v618) ^ 0xC81ECB17;
                                                            v288 = (__ROR4__(dwBytes, 7)
                                                                  + (_DWORD)v606
                                                                  * __ROR4__(v281 ^ v283 ^ (v287 - v618), 15)) ^ v287;
                                                            dwBytes ^= v614 * __ROR4__(v288 - 1313519016, 9)
                                                                     - __ROR4__(v288, 10);
                                                            v289 = (__ROL4__(dwBytes, 5)
                                                                  + v619 * __ROL4__(dwBytes ^ v614, 4)) ^ v288;
                                                            dwBytes ^= -937506025 - (v289 ^ 0xB1B54A58);
                                                            v290 = ((_DWORD)v606 * (dwBytes - v618) - (dwBytes >> 6)) ^ v289;
                                                            v291 = (v618 * (v614 ^ __ROR4__(v290, 15))) ^ dwBytes;
                                                            v292 = (v614 * (v619 + __ROR4__(~v291, 3))) ^ v290;
                                                            dwBytes = (v292 - v618 + 937506025) ^ v291;
                                                            v293 = ((_DWORD)v606 * (dwBytes ^ v619)) ^ __ROR4__(dwBytes, 10) ^ v292;
                                                            dwBytes ^= __ROR4__(v293, 3) ^ (v614
                                                                                          * __ROL4__(v618 ^ v293, 6));
                                                            v294 = (v618 * (__ROR4__(dwBytes, 15) - v619)) ^ v293;
                                                            dwBytes ^= (v294 >> 1) ^ (v618 * (v294 ^ v619));
                                                            dwBytes ^= (v294 >> 15) ^ (v618 * __ROL4__(v294 - v614, 3));
                                                            v295 = ((_DWORD)v606 * (dwBytes - v614) - (dwBytes >> 13)) ^ v294;
                                                            dwBytes ^= __ROR4__(v295, 11) ^ (v614
                                                                                           * __ROR4__(
                                                                                               -1313519016 - v295,
                                                                                               9));
                                                            v296 = (dwBytes + 1313519016 - v619) ^ v295;
                                                            dwBytes ^= v618 * (v296 ^ (unsigned int)v606)
                                                                     - __ROR4__(v296, 7);
                                                            v297 = ((_DWORD)v606 * __ROL4__(dwBytes ^ v619, 4)
                                                                  - __ROR4__(dwBytes, 16)) ^ v296;
                                                            dwBytes ^= __ROR4__(v297, 4)
                                                                     + v614 * __ROR4__(-1313519016 - v297, 10);
                                                            v298 = __ROR4__(dwBytes, 9) ^ (v619
                                                                                         * __ROR4__(
                                                                                             dwBytes + 1313519016,
                                                                                             4)) ^ v297;
                                                            dwBytes ^= v618 * __ROL4__(v298 ^ 0xC81ECB17, 8)
                                                                     - __ROL4__(v298, 2);
                                                            v299 = ((_DWORD)v606 * __ROR4__(-937506025 - dwBytes, 11)
                                                                  - __ROR4__(dwBytes, 12)) ^ v298;
                                                            dwBytes ^= (v299 >> 8) ^ (v614 * (v299 ^ (unsigned int)v606));
                                                            v300 = v597;
                                                            v301 = m ^ dwBytes;
                                                            v302 = v599 ^ dwBytes ^ v299 ^ 0x79AB814F;
                                                            v599 = v286;
                                                            v280 = (unsigned __int8 *)HIDWORD(v614);
                                                            *((char *)v597 - 4) = m ^ dwBytes;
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
                                                            v97 = HIDWORD(v590)-- == 1;
                                                            m = v283;
                                                            v597 = v300 + 8;
                                                          }
                                                          while ( !v97 );
                                                          v6 = v622;
                                                          v275 = n;
                                                          v277 = (char *)v600;
                                                        }
                                                        *(_QWORD *)&v277[v275] = ii;
                                                        *(_DWORD *)v466 = 24;
                                                        v309 = GetProcessHeap();
                                                        v310 = HeapAlloc(v309, 8u, *(SIZE_T *)v466);
                                                        v311 = v310;
                                                        LODWORD(v626) = v310;
                                                        if ( v310 )
                                                        {
                                                          v312 = v603;
                                                          *(_DWORD *)v466 = v603;
                                                          *v310 = v603;
                                                          v313 = GetProcessHeap();
                                                          v314 = HeapAlloc(v313, 8u, *(SIZE_T *)v466);
                                                          if ( v314
                                                            && (v311[1] = v314,
                                                                *(_DWORD *)v466 = v312,
                                                                memcpy(v314, v600, *(size_t *)v466),
                                                                v311[2] = 160,
                                                                LODWORD(v500) = 160,
                                                                v315 = GetProcessHeap(),
                                                                (v316 = HeapAlloc(v315, 8u, v500)) != 0) )
                                                          {
                                                            v311[3] = v316;
                                                            *(_DWORD *)v466 = 8;
                                                            qmemcpy(v316, &unk_69D42C10, 0xA0u);
                                                            v311 = (_DWORD *)v626;
                                                            *(_DWORD *)(v626 + 16) = 8;
                                                            v317 = GetProcessHeap();
                                                            v318 = HeapAlloc(v317, 8u, *(SIZE_T *)v466);
                                                            if ( v318 )
                                                            {
                                                              v311[5] = v318;
                                                              v274 = 0;
                                                              *v318 = dword_69D42CB0;
                                                              v616 = v311;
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
                                                              v501 = (void *)v311[1];
                                                              v319 = GetProcessHeap();
                                                              HeapFree(v319, 0, v501);
                                                              v311[1] = 0;
                                                            }
                                                            if ( v311[3] )
                                                            {
                                                              v502 = (void *)v311[3];
                                                              v320 = GetProcessHeap();
                                                              HeapFree(v320, 0, v502);
                                                              v311[3] = 0;
                                                            }
                                                            if ( v311[5] )
                                                            {
                                                              v503 = (void *)v311[5];
                                                              v321 = GetProcessHeap();
                                                              HeapFree(v321, 0, v503);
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
                                                          v611 = (unsigned int)v616;
                                                          v616 = 0;
                                                        }
                                                        v504 = v600;
                                                        v323 = GetProcessHeap();
                                                        HeapFree(v323, 0, v504);
                                                        if ( v616 )
                                                        {
                                                          if ( *((_DWORD *)v616 + 1) )
                                                          {
                                                            v505 = (void *)*((_DWORD *)v616 + 1);
                                                            v324 = GetProcessHeap();
                                                            HeapFree(v324, 0, v505);
                                                            v325 = v616;
                                                            *((_DWORD *)v616 + 1) = 0;
                                                          }
                                                          else
                                                          {
                                                            v325 = v616;
                                                          }
                                                          if ( v325[3] )
                                                          {
                                                            v506 = (void *)v325[3];
                                                            v326 = GetProcessHeap();
                                                            HeapFree(v326, 0, v506);
                                                            v325[3] = 0;
                                                          }
                                                          if ( v325[5] )
                                                          {
                                                            v507 = (void *)v325[5];
                                                            v327 = GetProcessHeap();
                                                            HeapFree(v327, 0, v507);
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
                                                    v264 = v611;
                                                    if ( v273 < 0 )
                                                      goto LABEL_807;
                                                    v329 = *(_DWORD *)v611;
                                                    v618 = 4;
                                                    v330 = RtlUIntAdd(4u, v329, (int *)&v618);
                                                    if ( v330 < 0
                                                      || (v330 = RtlUIntAdd(v618, 4, (int *)&v618), v330 < 0)
                                                      || (v330 = RtlUIntAdd(v618, *(_DWORD *)(v264 + 8), (int *)&v618),
                                                          v330 < 0)
                                                      || (v330 = RtlUIntAdd(v618, 4, (int *)&v618), v330 < 0)
                                                      || (v330 = RtlUIntAdd(v618, *(_DWORD *)(v264 + 16), (int *)&v618),
                                                          v331 = v618,
                                                          v330 < 0) )
                                                    {
                                                      v331 = v535;
                                                    }
                                                    m = v331;
                                                    if ( v330 >= 0 )
                                                    {
                                                      *(_DWORD *)v466 = v331;
                                                      v332 = GetProcessHeap();
                                                      v333 = HeapAlloc(v332, 8u, *(SIZE_T *)v466);
                                                      v619 = (unsigned int)v333;
                                                      if ( v333 )
                                                      {
                                                        *v333 = *(_DWORD *)v264;
                                                        dwBytes = (unsigned int)v333;
                                                        v330 = RtlUIntAdd((unsigned int)v333, 4, (int *)&dwBytes);
                                                        if ( v330 < 0 )
                                                          goto LABEL_619;
                                                        *(_DWORD *)v466 = *(_DWORD *)v264;
                                                        memcpy(
                                                          (void *)dwBytes,
                                                          *(const void **)(v264 + 4),
                                                          *(size_t *)v466);
                                                        v330 = RtlUIntAdd(dwBytes, *(_DWORD *)v264, (int *)&dwBytes);
                                                        if ( v330 < 0 )
                                                          goto LABEL_619;
                                                        v334 = dwBytes;
                                                        *(_DWORD *)dwBytes = *(_DWORD *)(v264 + 8);
                                                        v330 = RtlUIntAdd(v334, 4, (int *)&dwBytes);
                                                        if ( v330 < 0 )
                                                          goto LABEL_619;
                                                        *(_DWORD *)v466 = *(_DWORD *)(v264 + 8);
                                                        memcpy(
                                                          (void *)dwBytes,
                                                          *(const void **)(v264 + 12),
                                                          *(size_t *)v466);
                                                        v330 = RtlUIntAdd(
                                                                 dwBytes,
                                                                 *(_DWORD *)(v264 + 8),
                                                                 (int *)&dwBytes);
                                                        if ( v330 < 0
                                                          || (v335 = dwBytes,
                                                              *(_DWORD *)dwBytes = *(_DWORD *)(v264 + 16),
                                                              v330 = RtlUIntAdd(v335, 4, (int *)&dwBytes),
                                                              v330 < 0)
                                                          || (*(_DWORD *)v466 = *(_DWORD *)(v264 + 16),
                                                              memcpy(
                                                                (void *)dwBytes,
                                                                *(const void **)(v264 + 20),
                                                                *(size_t *)v466),
                                                              v330 = RtlUIntAdd(
                                                                       dwBytes,
                                                                       *(_DWORD *)(v264 + 16),
                                                                       (int *)&dwBytes),
                                                              v330 < 0) )
                                                        {
LABEL_619:
                                                          v336 = v619;
                                                        }
                                                        else
                                                        {
                                                          v336 = 0;
                                                          v594 = (LPVOID)v619;
                                                          *(_DWORD *)psz = m;
                                                        }
                                                        if ( v336 )
                                                        {
                                                          v508 = (void *)v336;
                                                          v337 = GetProcessHeap();
                                                          HeapFree(v337, 0, v508);
                                                        }
                                                      }
                                                      else
                                                      {
                                                        v330 = -1073741801;
                                                      }
                                                    }
                                                    v273 = v330 | 0x10000000;
                                                    if ( v273 < 0 )
                                                      goto LABEL_807;
                                                    v599 = 0;
                                                    v597 = 0;
                                                    v578 = 8;
                                                    v338 = RtlUIntAdd(8u, v590, (int *)&v578);
                                                    v273 = v338 | 0x10000000;
                                                    if ( v338 < 0 )
                                                    {
LABEL_631:
                                                      v341 = dwBytes_4;
LABEL_632:
                                                      if ( v273 < 0 )
                                                        goto LABEL_807;
                                                      *(_DWORD *)v466 = v341;
                                                      v342 = GetProcessHeap();
                                                      v343 = HeapAlloc(v342, 8u, *(SIZE_T *)v466);
                                                      if ( v343 )
                                                      {
                                                        v344 = v343;
                                                        v610 = v343;
                                                        v273 = 0x10000000;
                                                      }
                                                      else
                                                      {
                                                        v344 = v610;
                                                        v273 = -805306345;
                                                      }
                                                      if ( v273 < 0 )
                                                        goto LABEL_807;
                                                      if ( v594 && v344 )
                                                      {
                                                        v553 = 0;
                                                        v551[0] = (unsigned int)v594;
                                                        v551[2] = *(_DWORD *)psz;
                                                        v551[1] = (unsigned int)v344;
                                                        v552 = dwBytes_4;
                                                        if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                                                          && (ProcAddress = (NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG))GetProcAddress(hModule, "NtQuerySystemInformation")) != 0 )
                                                        {
                                                          v351 = ((int (__thiscall *)(NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG), int, unsigned int *, int, _DWORD))ProcAddress)(
                                                                   ProcAddress,
                                                                   134,
                                                                   v551,
                                                                   20,
                                                                   0);
                                                          v273 = v351 | 0x10000000;
                                                          if ( v351 < 0 )
                                                          {
                                                            v349 = dwBytes_4;
                                                          }
                                                          else
                                                          {
                                                            v349 = v552;
                                                            dwBytes_4 = v552;
                                                          }
                                                        }
                                                        else
                                                        {
                                                          v347 = GetLastError();
                                                          v273 = v347;
                                                          v348 = v347 < 0;
                                                          if ( v347 > 0 )
                                                          {
                                                            v273 = (unsigned __int16)v347 | 0x80070000;
                                                            v348 = 1;
                                                          }
                                                          v349 = dwBytes_4;
                                                          if ( !v348 )
                                                            v273 = -2147467259;
                                                        }
                                                        if ( v273 == -805306333 )
                                                        {
                                                          v273 = -2147024774;
                                                          goto LABEL_807;
                                                        }
                                                        if ( v273 < 0 )
                                                          goto LABEL_807;
                                                        i = 0;
                                                        if ( v349 < 4 )
                                                          goto LABEL_672;
                                                        v353 = *(_DWORD *)v610;
                                                        v354 = (char *)v610 + 4;
                                                        if ( (char *)v610 + 4 >= v610 )
                                                        {
                                                          if ( v349 - 4 < v353 )
                                                            goto LABEL_672;
                                                          v355 = (unsigned int *)&v354[v353];
                                                          n = (unsigned int)&v354[v353];
                                                          if ( &v354[v353] >= v354 && v353 < 0xFFFFFFFC )
                                                          {
                                                            if ( dwBytes_4 - (v353 + 4) < 4 )
                                                              goto LABEL_672;
                                                            v356 = *v355;
                                                            v357 = (unsigned int)(v355 + 1);
                                                            LODWORD(v626) = v356;
                                                            if ( v357 >= n )
                                                            {
                                                              m = v353 + 8;
                                                              v6 = v622;
                                                              if ( v353 + 8 >= v353 + 4 )
                                                              {
                                                                if ( dwBytes_4 - m < v356 )
                                                                  goto LABEL_672;
                                                                v603 = v357 + v356;
                                                                if ( v357 + v356 >= v357 )
                                                                {
                                                                  v358 = m;
                                                                  v359 = m + v356;
                                                                  m = v359;
                                                                  if ( v359 >= v358 )
                                                                  {
                                                                    if ( dwBytes_4 - v359 < 4 )
                                                                      goto LABEL_672;
                                                                    v360 = *(_DWORD *)v603;
                                                                    v597 = (LPVOID)(v603 + 4);
                                                                    v264 = v611;
                                                                    v624 = v360;
                                                                    if ( v603 + 4 >= (unsigned int)v603 )
                                                                    {
                                                                      v599 = m + 4;
                                                                      if ( m + 4 >= m )
                                                                      {
                                                                        if ( dwBytes_4 - v599 < v360 )
                                                                          goto LABEL_672;
                                                                        v603 = v599 + v360;
                                                                        v6 = v622;
                                                                        if ( v599 + v360 >= v599 )
                                                                        {
                                                                          if ( dwBytes_4 == v603
                                                                            && v360 + v356 + v353 + 12 == dwBytes_4 )
                                                                          {
                                                                            *(_DWORD *)v466 = 24;
                                                                            v361 = GetProcessHeap();
                                                                            v362 = HeapAlloc(v361, 8u, *(SIZE_T *)v466);
                                                                            if ( !v362 )
                                                                            {
                                                                              v352 = -1073741801;
LABEL_714:
                                                                              if ( v352 < 0 )
                                                                              {
                                                                                v375 = i;
                                                                              }
                                                                              else
                                                                              {
                                                                                v375 = 0;
                                                                                v605 = (char *)i;
                                                                              }
                                                                              if ( v375 )
                                                                              {
                                                                                if ( v375[1] )
                                                                                {
                                                                                  v512 = (void *)v375[1];
                                                                                  v376 = GetProcessHeap();
                                                                                  HeapFree(v376, 0, v512);
                                                                                  v375[1] = 0;
                                                                                }
                                                                                if ( v375[3] )
                                                                                {
                                                                                  v513 = (void *)v375[3];
                                                                                  v377 = GetProcessHeap();
                                                                                  HeapFree(v377, 0, v513);
                                                                                  v375[3] = 0;
                                                                                }
                                                                                if ( v375[5] )
                                                                                {
                                                                                  v514 = (void *)v375[5];
                                                                                  v378 = GetProcessHeap();
                                                                                  HeapFree(v378, 0, v514);
                                                                                  v375[5] = 0;
                                                                                }
                                                                                v379 = GetProcessHeap();
                                                                                HeapFree(v379, 0, v375);
                                                                              }
                                                                              v264 = v611;
                                                                              goto LABEL_726;
                                                                            }
                                                                            if ( v610 == (LPVOID)-4 )
                                                                            {
                                                                              *v362 = 0;
                                                                              v362[1] = 0;
                                                                            }
                                                                            else
                                                                            {
                                                                              *(_DWORD *)v466 = v353;
                                                                              *v362 = v353;
                                                                              v363 = GetProcessHeap();
                                                                              v364 = HeapAlloc(
                                                                                       v363,
                                                                                       8u,
                                                                                       *(SIZE_T *)v466);
                                                                              if ( !v364 )
                                                                              {
LABEL_694:
                                                                                v352 = -1073741801;
                                                                                goto LABEL_706;
                                                                              }
                                                                              v362[1] = v364;
                                                                              *(_DWORD *)v466 = v353;
                                                                              memcpy(
                                                                                v364,
                                                                                (char *)v610 + 4,
                                                                                *(size_t *)v466);
                                                                            }
                                                                            if ( n == -4 )
                                                                            {
                                                                              v362[2] = 0;
                                                                              v362[3] = 0;
                                                                            }
                                                                            else
                                                                            {
                                                                              v365 = v626;
                                                                              *(_DWORD *)v466 = v626;
                                                                              v362[2] = v626;
                                                                              v366 = GetProcessHeap();
                                                                              v367 = HeapAlloc(
                                                                                       v366,
                                                                                       8u,
                                                                                       *(SIZE_T *)v466);
                                                                              if ( !v367 )
                                                                                goto LABEL_694;
                                                                              v362[3] = v367;
                                                                              *(_DWORD *)v466 = v365;
                                                                              memcpy(
                                                                                v367,
                                                                                (const void *)(n + 4),
                                                                                *(size_t *)v466);
                                                                            }
                                                                            if ( v597 )
                                                                            {
                                                                              v368 = v624;
                                                                              *(_DWORD *)v466 = v624;
                                                                              v362[4] = v624;
                                                                              v369 = GetProcessHeap();
                                                                              v370 = HeapAlloc(
                                                                                       v369,
                                                                                       8u,
                                                                                       *(SIZE_T *)v466);
                                                                              if ( !v370 )
                                                                                goto LABEL_694;
                                                                              v362[5] = v370;
                                                                              *(_DWORD *)v466 = v368;
                                                                              memcpy(v370, v597, *(size_t *)v466);
                                                                            }
                                                                            else
                                                                            {
                                                                              v362[4] = 0;
                                                                              v362[5] = 0;
                                                                            }
                                                                            i = v362;
                                                                            v352 = 0;
                                                                            v362 = 0;
LABEL_706:
                                                                            if ( v362 )
                                                                            {
                                                                              if ( v362[1] )
                                                                              {
                                                                                v509 = (void *)v362[1];
                                                                                v371 = GetProcessHeap();
                                                                                HeapFree(v371, 0, v509);
                                                                                v362[1] = 0;
                                                                              }
                                                                              if ( v362[3] )
                                                                              {
                                                                                v510 = (void *)v362[3];
                                                                                v372 = GetProcessHeap();
                                                                                HeapFree(v372, 0, v510);
                                                                                v362[3] = 0;
                                                                              }
                                                                              if ( v362[5] )
                                                                              {
                                                                                v511 = (void *)v362[5];
                                                                                v373 = GetProcessHeap();
                                                                                HeapFree(v373, 0, v511);
                                                                                v362[5] = 0;
                                                                              }
                                                                              v374 = GetProcessHeap();
                                                                              HeapFree(v374, 0, v362);
                                                                            }
                                                                            goto LABEL_714;
                                                                          }
LABEL_672:
                                                                          v352 = -1073741762;
LABEL_726:
                                                                          v273 = v352 | 0x10000000;
                                                                          if ( v273 < 0 )
                                                                            goto LABEL_807;
                                                                          *(_DWORD *)psz = 0;
                                                                          LODWORD(v590) = 0;
                                                                          if ( !v605
                                                                            || (v380 = (unsigned __int8 *)*((_DWORD *)v605 + 1),
                                                                                (LODWORD(v626) = v380) == 0)
                                                                            || (v381 = *(_DWORD *)v605) == 0 )
                                                                          {
                                                                            v273 = -805306355;
                                                                            goto LABEL_807;
                                                                          }
                                                                          v382 = v381 - 8;
                                                                          *(_DWORD *)v466 = v381 - 8;
                                                                          v600 = (LPVOID)(v381 - 8);
                                                                          v383 = GetProcessHeap();
                                                                          v384 = HeapAlloc(v383, 0, *(SIZE_T *)v466);
                                                                          HIDWORD(v590) = v384;
                                                                          if ( !v384 )
                                                                            goto LABEL_765;
                                                                          LODWORD(Size) = v384;
                                                                          v385 = 0;
                                                                          v623 = -1419157410;
                                                                          v624 = 133239679;
                                                                          v386 = 0;
                                                                          v597 = v380;
                                                                          HIDWORD(Size) = v382 & 7;
                                                                          HIDWORD(v614) = 0;
                                                                          if ( (v382 & 7) != 0 )
                                                                          {
                                                                            v596 = 0;
                                                                            v387 = 0;
                                                                            do
                                                                            {
                                                                              v388 = *v380++;
                                                                              v389 = v591;
                                                                              if ( v387 >= 4 )
                                                                              {
                                                                                v596 |= v388 << v591;
                                                                              }
                                                                              else
                                                                              {
                                                                                HIDWORD(v614) |= v388 << (v591 - 32);
                                                                                v389 = v591;
                                                                              }
                                                                              ++v387;
                                                                              v591 = v389 - 8;
                                                                              v390 = HIDWORD(Size);
                                                                            }
                                                                            while ( v387 < SHIDWORD(Size) );
                                                                            v6 = v622;
                                                                            v597 = v380;
                                                                            v391 = HIDWORD(v614) ^ 0x92F65A5;
                                                                            v392 = v596 ^ 0x699A899C;
                                                                            v591 = HIDWORD(v614) ^ 0x92F65A5;
                                                                            dwBytes_4 = v596 ^ 0x699A899C;
                                                                            n = HIDWORD(v614) ^ 0x92F65A5;
                                                                            i = (LPVOID)(v596 ^ 0x699A899C);
                                                                            if ( HIDWORD(Size) )
                                                                            {
                                                                              v393 = (_BYTE *)Size;
                                                                              v394 = 0;
                                                                              do
                                                                              {
                                                                                v599 = (unsigned int)(v393 + 1);
                                                                                if ( v394 >= 4 )
                                                                                {
                                                                                  i = (LPVOID)__ROL4__(i, 8);
                                                                                  v395 = i;
                                                                                }
                                                                                else
                                                                                {
                                                                                  n = __ROL4__(n, 8);
                                                                                  v395 = (LPVOID)n;
                                                                                }
                                                                                m = (unsigned int)v395;
                                                                                ++v394;
                                                                                *v393 = (_BYTE)v395;
                                                                                v390 = HIDWORD(Size);
                                                                                v393 = (_BYTE *)v599;
                                                                              }
                                                                              while ( v394 < SHIDWORD(Size) );
                                                                              v392 = dwBytes_4;
                                                                              v391 = v591;
                                                                              LODWORD(Size) = v599;
                                                                              v6 = v622;
                                                                            }
                                                                            if ( v390 <= 4 )
                                                                            {
                                                                              dwBytes_4 = 0;
                                                                              if ( v390 < 4 )
                                                                                v591 = v391 >> (8 * (4 - BYTE4(Size))) << (8 * (4 - BYTE4(Size)));
                                                                            }
                                                                            else
                                                                            {
                                                                              dwBytes_4 = v392 >> (8 * (8 - BYTE4(Size))) << (8 * (8 - BYTE4(Size)));
                                                                            }
                                                                            v382 = (unsigned int)v600;
                                                                          }
                                                                          else
                                                                          {
                                                                            dwBytes_4 = 0;
                                                                            v591 = 0;
                                                                          }
                                                                          v599 = v382 >> 3;
                                                                          if ( v382 >> 3 )
                                                                          {
                                                                            LODWORD(v614) = 4991;
                                                                            v619 = 24670;
                                                                            v606 = (LPVOID)HIWORD(v623);
                                                                            v396 = (unsigned __int8 *)v597 + 2;
                                                                            v603 = -1399295199;
                                                                            v397 = v591;
                                                                            v618 = HIWORD(v624);
                                                                            v398 = dwBytes_4;
                                                                            m = Size + 7;
                                                                            v616 = (char *)v597 + 2;
                                                                            do
                                                                            {
                                                                              v399 = v396[1] | ((*v396 | ((*(v396 - 1) | (*(v396 - 2) << 8)) << 8)) << 8);
                                                                              v400 = v399 ^ v397;
                                                                              v401 = (unsigned __int8 *)v616;
                                                                              v402 = (*((unsigned __int8 *)v616 + 4) | ((*((unsigned __int8 *)v616 + 3) | (v396[2] << 8)) << 8)) << 8;
                                                                              v616 = (char *)v616 + 8;
                                                                              v403 = v401[5] | v402;
                                                                              dwBytes_4 = v400 ^ v403 ^ v398 ^ 0xAC987321;
                                                                              v404 = (__ROL4__(dwBytes_4, 10)
                                                                                    + v614
                                                                                    * __ROL4__(
                                                                                        dwBytes_4 + 1419157410,
                                                                                        5)) ^ v400;
                                                                              dwBytes_4 ^= (_DWORD)v606
                                                                                         * __ROR4__(v404 + 133239679, 9)
                                                                                         - __ROL4__(v404, 2);
                                                                              v405 = (v619 * (dwBytes_4 - v614)
                                                                                    - (dwBytes_4 >> 13)) ^ v404;
                                                                              dwBytes_4 ^= v618
                                                                                         * __ROL4__(
                                                                                             (unsigned int)v606 ^ v405,
                                                                                             6)
                                                                                         - __ROL4__(v405, 2);
                                                                              v406 = (133239679
                                                                                    - (dwBytes_4 ^ 0xAB69605E)) ^ v405;
                                                                              dwBytes_4 ^= ((_DWORD)v606 * (v614 ^ v406)) ^ __ROR4__(v406, 6);
                                                                              v407 = (__ROL4__(dwBytes_4, 2)
                                                                                    + v619
                                                                                    * __ROR4__(
                                                                                        dwBytes_4 + 133239679,
                                                                                        15)) ^ v406;
                                                                              dwBytes_4 ^= v618
                                                                                         * __ROR4__(
                                                                                             v407 + 1419157410,
                                                                                             14)
                                                                                         - __ROL4__(v407, 8);
                                                                              v408 = __ROR4__(dwBytes_4, 10) ^ (v614 * __ROR4__(dwBytes_4 ^ 0xAB69605E, 12)) ^ v407;
                                                                              dwBytes_4 ^= (v408 >> 10) ^ ((_DWORD)v606 * (v618 ^ v408));
                                                                              v409 = (v618
                                                                                    * (v619 + __ROR4__(~dwBytes_4, 5))) ^ v408;
                                                                              dwBytes_4 ^= (v409 - v618) ^ 0xAB69605E;
                                                                              v410 = ((dwBytes_4 >> 2)
                                                                                    + v614
                                                                                    * __ROL4__(v618 ^ dwBytes_4, 2)) ^ v409;
                                                                              dwBytes_4 ^= __ROL4__(v410, 7)
                                                                                         + (_DWORD)v606
                                                                                         * __ROR4__(v410 - 133239679, 6);
                                                                              v411 = (v619 * (v614 ^ dwBytes_4)
                                                                                    + __ROR4__(dwBytes_4, 9)) ^ v410;
                                                                              dwBytes_4 ^= __ROL4__(v411, 7)
                                                                                         + v618
                                                                                         * __ROL4__(
                                                                                             (unsigned int)v606 ^ v411,
                                                                                             5);
                                                                              v412 = v603 ^ dwBytes_4 ^ v411;
                                                                              dwBytes_4 ^= v614
                                                                                         * (__ROR4__(v412, 3)
                                                                                          - (_DWORD)v606);
                                                                              v413 = (v619
                                                                                    * __ROR4__(dwBytes_4 - 133239679, 1)
                                                                                    - __ROR4__(dwBytes_4, 6)) ^ v412;
                                                                              dwBytes_4 ^= __ROL4__(v413, 14)
                                                                                         + v618
                                                                                         * __ROL4__(
                                                                                             v413 - 1419157410,
                                                                                             3);
                                                                              v414 = (v614
                                                                                    * __ROL4__(
                                                                                        dwBytes_4 - 1419157410,
                                                                                        15)
                                                                                    - __ROR4__(dwBytes_4, 14)) ^ v413;
                                                                              dwBytes_4 ^= (v414 >> 3) ^ ((_DWORD)v606 * (v619 ^ v414));
                                                                              v415 = (_BYTE *)m;
                                                                              v416 = HIDWORD(v614) ^ __ROL4__(dwBytes_4, 2) ^ (v619 * __ROL4__(dwBytes_4 ^ 0x7F1137F, 4)) ^ v414;
                                                                              HIDWORD(v614) = v399;
                                                                              v417 = v596 ^ dwBytes_4;
                                                                              *(_BYTE *)(m - 4) = v416;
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
                                                                              v97 = v599-- == 1;
                                                                              v596 = v403;
                                                                              v396 = (unsigned __int8 *)v616;
                                                                              m = (unsigned int)(v415 + 8);
                                                                            }
                                                                            while ( !v97 );
                                                                            v6 = v622;
                                                                            v385 = 0;
                                                                            v382 = (unsigned int)v600;
                                                                          }
                                                                          v424 = (void *)HIDWORD(v590);
                                                                          if ( v382 )
                                                                          {
                                                                            do
                                                                            {
                                                                              v386 ^= *(_BYTE *)(v385 + HIDWORD(v590));
                                                                              ++v385;
                                                                            }
                                                                            while ( v385 < v382 );
                                                                          }
                                                                          if ( v386 == *(_QWORD *)(v382 + v626) )
                                                                          {
                                                                            v425 = HIDWORD(v590);
                                                                            LODWORD(v590) = v382;
                                                                            v424 = 0;
                                                                            *(_DWORD *)psz = HIDWORD(v590);
                                                                            v426 = 0;
                                                                          }
                                                                          else
                                                                          {
                                                                            v426 = -1073425151;
                                                                            v425 = 0;
                                                                          }
                                                                          if ( v424 )
                                                                          {
                                                                            v515 = v424;
                                                                            v427 = GetProcessHeap();
                                                                            HeapFree(v427, 0, v515);
                                                                          }
                                                                          if ( v426 >= 0 )
                                                                          {
                                                                            v428 = v590;
                                                                            v429 = 0;
                                                                            *(_DWORD *)v613 = v425;
                                                                            v273 = 0x10000000;
                                                                            v601 = (char *)v590;
                                                                          }
                                                                          else
                                                                          {
LABEL_765:
                                                                            v429 = *(_DWORD *)psz;
                                                                            v273 = -805306367;
                                                                            v428 = (unsigned int)v601;
                                                                          }
                                                                          if ( v429 )
                                                                          {
                                                                            v516 = (void *)v429;
                                                                            v430 = GetProcessHeap();
                                                                            HeapFree(v430, 0, v516);
                                                                          }
                                                                          if ( v273 < 0 )
                                                                          {
LABEL_806:
                                                                            v264 = v611;
                                                                            goto LABEL_807;
                                                                          }
                                                                          v596 = 0;
                                                                          HIDWORD(v614) = *(_DWORD *)v613;
                                                                          if ( v428 < 4 )
                                                                            goto LABEL_804;
                                                                          v592 = **(_DWORD **)v613;
                                                                          v431 = RtlUIntAdd(
                                                                                   *(unsigned int *)v613,
                                                                                   4,
                                                                                   (int *)&v614 + 1);
                                                                          if ( v431 < 0 )
                                                                            goto LABEL_805;
                                                                          v431 = RtlUIntAdd(0, 4, (int *)&v596);
                                                                          if ( v431 < 0 )
                                                                            goto LABEL_805;
                                                                          if ( v428 - v596 < 4 )
                                                                            goto LABEL_804;
                                                                          v432 = *(_DWORD *)HIDWORD(v614);
                                                                          m = *(_DWORD *)HIDWORD(v614);
                                                                          v431 = RtlUIntAdd(
                                                                                   HIDWORD(v614),
                                                                                   4,
                                                                                   (int *)&v614 + 1);
                                                                          if ( v431 < 0 )
                                                                            goto LABEL_805;
                                                                          v431 = RtlUIntAdd(v596, 4, (int *)&v596);
                                                                          if ( v431 < 0 )
                                                                            goto LABEL_805;
                                                                          if ( (unsigned int)&v601[-v596] < v432 )
                                                                            goto LABEL_804;
                                                                          v431 = RtlUIntAdd(v596, v432, (int *)&v596);
                                                                          if ( v431 < 0 )
                                                                          {
LABEL_805:
                                                                            v273 = v431 | 0x10000000;
                                                                            goto LABEL_806;
                                                                          }
                                                                          if ( (unsigned int)&v601[*(_DWORD *)v613] < v432 + HIDWORD(v614)
                                                                            || (unsigned int)&v601[-v432
                                                                                                 - HIDWORD(v614)
                                                                                                 + *(_DWORD *)v613] >= 8 )
                                                                          {
LABEL_804:
                                                                            v431 = -1073741762;
                                                                            goto LABEL_805;
                                                                          }
                                                                          LODWORD(Size) = 0;
                                                                          v433 = 0;
                                                                          i = 0;
                                                                          v431 = 0;
                                                                          if ( HIDWORD(v614) )
                                                                          {
                                                                            v434 = (int *)HIDWORD(v614);
                                                                            v431 = RtlUIntAdd(
                                                                                     HIDWORD(v614),
                                                                                     m,
                                                                                     (int *)&n);
                                                                            if ( v431 >= 0 )
                                                                            {
                                                                              v435 = n;
                                                                              while ( (unsigned int)v434 < v435 )
                                                                              {
                                                                                v431 = RtlUIntAdd(
                                                                                         (unsigned int)v434,
                                                                                         4,
                                                                                         &v603);
                                                                                if ( v431 < 0 )
                                                                                  goto LABEL_805;
                                                                                if ( v603 > n )
                                                                                  goto LABEL_797;
                                                                                v431 = RtlUIntAdd(
                                                                                         4u,
                                                                                         *v434,
                                                                                         (int *)&v626);
                                                                                if ( v431 < 0 )
                                                                                {
                                                                                  v436 = v561;
                                                                                }
                                                                                else
                                                                                {
                                                                                  v436 = v626;
                                                                                  v561 = v626;
                                                                                }
                                                                                if ( v431 < 0 )
                                                                                  goto LABEL_805;
                                                                                v431 = RtlUIntAdd(
                                                                                         (unsigned int)v434,
                                                                                         v436,
                                                                                         (int *)&v624);
                                                                                if ( v431 < 0 )
                                                                                  goto LABEL_805;
                                                                                v434 = (int *)v624;
                                                                                v435 = n;
                                                                                if ( v624 > n )
                                                                                  goto LABEL_797;
                                                                                LODWORD(Size) = Size + 1;
                                                                              }
                                                                              if ( v434 == (int *)v435 )
                                                                              {
                                                                                v432 = m;
                                                                                v433 = i;
                                                                                goto LABEL_794;
                                                                              }
LABEL_797:
                                                                              v431 = -1073741811;
                                                                            }
                                                                            goto LABEL_805;
                                                                          }
LABEL_794:
                                                                          if ( v432 )
                                                                          {
                                                                            *(_DWORD *)v466 = v432;
                                                                            v437 = GetProcessHeap();
                                                                            v433 = HeapAlloc(v437, 8u, *(SIZE_T *)v466);
                                                                            i = v433;
                                                                            if ( !v433 )
                                                                            {
                                                                              v431 = -1073741801;
                                                                              goto LABEL_802;
                                                                            }
                                                                            v431 = 0;
                                                                          }
                                                                          if ( HIDWORD(v614) )
                                                                          {
                                                                            *(_DWORD *)v466 = v432;
                                                                            memcpy(
                                                                              v433,
                                                                              (const void *)HIDWORD(v614),
                                                                              *(size_t *)v466);
                                                                            v433 = i;
                                                                          }
                                                                          v570 = v433;
                                                                          v568 = Size;
LABEL_802:
                                                                          if ( v431 < 0 || v592 == v568 )
                                                                            goto LABEL_805;
                                                                          goto LABEL_804;
                                                                        }
                                                                      }
                                                                    }
                                                                  }
                                                                }
                                                              }
                                                            }
                                                          }
                                                        }
                                                        v352 = -1073741675;
                                                        goto LABEL_726;
                                                      }
                                                      v273 = -2147024809;
LABEL_807:
                                                      if ( v595 )
                                                      {
                                                        v517 = v595;
                                                        v438 = GetProcessHeap();
                                                        HeapFree(v438, 0, v517);
                                                      }
                                                      if ( v264 )
                                                      {
                                                        if ( *(_DWORD *)(v264 + 4) )
                                                        {
                                                          v518 = *(void **)(v264 + 4);
                                                          v439 = GetProcessHeap();
                                                          HeapFree(v439, 0, v518);
                                                          *(_DWORD *)(v264 + 4) = 0;
                                                        }
                                                        if ( *(_DWORD *)(v264 + 12) )
                                                        {
                                                          v519 = *(void **)(v264 + 12);
                                                          v440 = GetProcessHeap();
                                                          HeapFree(v440, 0, v519);
                                                          *(_DWORD *)(v264 + 12) = 0;
                                                        }
                                                        if ( *(_DWORD *)(v264 + 20) )
                                                        {
                                                          v520 = *(void **)(v264 + 20);
                                                          v441 = GetProcessHeap();
                                                          HeapFree(v441, 0, v520);
                                                          *(_DWORD *)(v264 + 20) = 0;
                                                        }
                                                        v442 = GetProcessHeap();
                                                        HeapFree(v442, 0, (LPVOID)v264);
                                                      }
                                                      if ( v594 )
                                                      {
                                                        v521 = v594;
                                                        v443 = GetProcessHeap();
                                                        HeapFree(v443, 0, v521);
                                                      }
                                                      if ( v610 )
                                                      {
                                                        v522 = v610;
                                                        v444 = GetProcessHeap();
                                                        HeapFree(v444, 0, v522);
                                                      }
                                                      if ( v605 )
                                                      {
                                                        if ( *((_DWORD *)v605 + 1) )
                                                        {
                                                          v523 = (void *)*((_DWORD *)v605 + 1);
                                                          v445 = GetProcessHeap();
                                                          HeapFree(v445, 0, v523);
                                                          v446 = v605;
                                                          *((_DWORD *)v605 + 1) = 0;
                                                        }
                                                        else
                                                        {
                                                          v446 = v605;
                                                        }
                                                        if ( *((_DWORD *)v446 + 3) )
                                                        {
                                                          v524 = (void *)*((_DWORD *)v446 + 3);
                                                          v447 = GetProcessHeap();
                                                          HeapFree(v447, 0, v524);
                                                          *((_DWORD *)v446 + 3) = 0;
                                                        }
                                                        if ( *((_DWORD *)v446 + 5) )
                                                        {
                                                          v525 = (void *)*((_DWORD *)v446 + 5);
                                                          v448 = GetProcessHeap();
                                                          HeapFree(v448, 0, v525);
                                                          *((_DWORD *)v446 + 5) = 0;
                                                        }
                                                        v449 = GetProcessHeap();
                                                        HeapFree(v449, 0, v446);
                                                      }
                                                      if ( *(_DWORD *)v613 )
                                                      {
                                                        v526 = *(int **)v613;
                                                        v450 = GetProcessHeap();
                                                        HeapFree(v450, 0, v526);
                                                      }
                                                      if ( v273 >= 0 )
                                                      {
                                                        v451 = v568;
                                                        if ( v568 )
                                                        {
                                                          v452 = (int *)v570;
                                                          if ( v570 )
                                                          {
                                                            m = (unsigned int)v570;
                                                            if ( (RtlUIntAdd((unsigned int)v570, 4, (int *)&m) & 0x80000000) == 0
                                                              && *v452 == 4
                                                              && *(*v452 != 0 ? (int *)m : 0) >= 0
                                                              && v451 > 1 )
                                                            {
                                                              *(_DWORD *)v613 = v452;
                                                              if ( (RtlUIntAdd((unsigned int)v452, 4, (int *)v613) & 0x80000000) == 0 )
                                                                RtlUIntAdd(*(unsigned int *)v613, *v452, (int *)v613);
                                                              v6 = v622;
                                                            }
                                                          }
                                                        }
                                                      }
                                                      goto LABEL_842;
                                                    }
                                                    v339 = (v578 + 7) & 0xFFFFFFF8;
                                                    if ( v339 >= v578 )
                                                    {
                                                      v574 = (v578 + 7) & 0xFFFFFFF8;
                                                      v273 = RtlUIntAdd(v339, 8, (int *)&v574);
                                                      v340 = v574;
                                                      if ( v273 >= 0 )
                                                        goto LABEL_628;
                                                    }
                                                    else
                                                    {
                                                      v273 = -1073741675;
                                                    }
                                                    v340 = v563;
LABEL_628:
                                                    n = v340;
                                                    if ( v273 >= 0 )
                                                    {
                                                      if ( Src )
                                                      {
                                                        m = 0;
                                                        v345 = (void **)Src;
                                                        HIDWORD(v614) = Src;
                                                        while ( 1 )
                                                        {
                                                          v603 = (int)*v345;
                                                          v273 = RtlUIntAdd((unsigned int)v345, 4, (int *)&v614 + 1);
                                                          if ( v273 < 0 )
                                                            break;
                                                          v273 = RtlUIntAdd(HIDWORD(v614), v603, (int *)&v614 + 1);
                                                          if ( v273 < 0 )
                                                            break;
                                                          v345 = (void **)HIDWORD(v614);
                                                          if ( ++m )
                                                          {
                                                            v603 = *(_DWORD *)HIDWORD(v614);
                                                            v273 = RtlUIntAdd(HIDWORD(v614), 4, (int *)&v614 + 1);
                                                            if ( v273 >= 0 )
                                                            {
                                                              v599 = v603;
                                                              v346 = (void **)Src;
                                                              m = 0;
                                                              HIDWORD(v614) = Src;
                                                              while ( 1 )
                                                              {
                                                                v603 = (int)*v346;
                                                                v273 = RtlUIntAdd(
                                                                         (unsigned int)v346,
                                                                         4,
                                                                         (int *)&v614 + 1);
                                                                if ( v273 < 0 )
                                                                  break;
                                                                v273 = RtlUIntAdd(HIDWORD(v614), v603, (int *)&v614 + 1);
                                                                if ( v273 < 0 )
                                                                  break;
                                                                v346 = (void **)HIDWORD(v614);
                                                                if ( ++m >= 2 )
                                                                {
                                                                  v603 = *(_DWORD *)HIDWORD(v614);
                                                                  v273 = RtlUIntAdd(HIDWORD(v614), 4, (int *)&v614 + 1);
                                                                  if ( v273 < 0 )
                                                                    goto LABEL_631;
                                                                  v597 = (LPVOID)v603;
                                                                  v618 = 4;
                                                                  v273 = RtlUIntAdd(4u, n, (int *)&v618);
                                                                  if ( v273 < 0 )
                                                                    goto LABEL_631;
                                                                  v273 = RtlUIntAdd(v618, 4, (int *)&v618);
                                                                  if ( v273 < 0 )
                                                                    goto LABEL_631;
                                                                  v273 = RtlUIntAdd(v618, v599, (int *)&v618);
                                                                  if ( v273 < 0 )
                                                                    goto LABEL_631;
                                                                  v273 = RtlUIntAdd(v618, 4, (int *)&v618);
                                                                  if ( v273 < 0 )
                                                                    goto LABEL_631;
                                                                  v273 = RtlUIntAdd(v618, (int)v597, (int *)&v618);
                                                                  v341 = v618;
                                                                  if ( v273 < 0 )
                                                                    goto LABEL_631;
                                                                  if ( v618 > 0x400000 )
                                                                  {
                                                                    v273 = -2147418113;
                                                                    goto LABEL_807;
                                                                  }
                                                                  dwBytes_4 = v618;
                                                                  goto LABEL_632;
                                                                }
                                                              }
                                                            }
                                                            goto LABEL_631;
                                                          }
                                                        }
                                                      }
                                                      else
                                                      {
                                                        v273 = -1073741811;
                                                      }
                                                    }
                                                    goto LABEL_631;
                                                  }
                                                }
                                              }
                                            }
                                          }
LABEL_842:
                                          v453 = Src;
                                        }
                                        else
                                        {
LABEL_852:
                                          v453 = 0;
                                        }
                                        if ( v453 )
                                        {
                                          v527 = v453;
                                          v454 = GetProcessHeap();
                                          HeapFree(v454, 0, v527);
                                        }
                                        if ( v570 )
                                        {
                                          v528 = v570;
                                          v455 = GetProcessHeap();
                                          HeapFree(v455, 0, v528);
                                        }
                                        if ( v604 )
                                        {
                                          v529 = v604;
                                          v456 = GetProcessHeap();
                                          HeapFree(v456, 0, v529);
                                        }
                                        if ( v598 )
                                        {
                                          v530 = v598;
                                          v457 = GetProcessHeap();
                                          HeapFree(v457, 0, v530);
                                        }
                                      }
                                      v458 = (int *)hMem;
                                      v5 = 0;
                                      v3 = v582;
                                      v587 = (int *)hMem;
                                      goto LABEL_855;
                                    }
                                  }
                                  else
                                  {
                                    v6 = -1073741811;
                                    v622 = -1073741811;
                                  }
                                  v230 = 0;
                                  goto LABEL_451;
                                }
                                if ( HIDWORD(Size) == -4 )
                                {
                                  *v155 = 0;
                                  v155[1] = 0;
                                }
                                else
                                {
                                  *(_DWORD *)v466 = v147;
                                  *v155 = v147;
                                  v156 = GetProcessHeap();
                                  v157 = HeapAlloc(v156, 8u, *(SIZE_T *)v466);
                                  if ( !v157 )
                                  {
LABEL_310:
                                    v146 = -1073741801;
                                    goto LABEL_322;
                                  }
                                  v155[1] = v157;
                                  *(_DWORD *)v466 = v147;
                                  memcpy(v157, (const void *)(HIDWORD(Size) + 4), *(size_t *)v466);
                                }
                                if ( v605 )
                                {
                                  v158 = v624;
                                  *(_DWORD *)v466 = v624;
                                  v155[2] = v624;
                                  v159 = GetProcessHeap();
                                  v160 = HeapAlloc(v159, 8u, *(SIZE_T *)v466);
                                  if ( !v160 )
                                    goto LABEL_310;
                                  v155[3] = v160;
                                  *(_DWORD *)v466 = v158;
                                  memcpy(v160, v605, *(size_t *)v466);
                                }
                                else
                                {
                                  v155[2] = 0;
                                  v155[3] = 0;
                                }
                                if ( v604 )
                                {
                                  v161 = *(_DWORD *)psz;
                                  *(_DWORD *)v466 = *(_DWORD *)psz;
                                  v155[4] = *(_DWORD *)psz;
                                  v162 = GetProcessHeap();
                                  v163 = HeapAlloc(v162, 8u, *(SIZE_T *)v466);
                                  if ( !v163 )
                                    goto LABEL_310;
                                  v155[5] = v163;
                                  *(_DWORD *)v466 = v161;
                                  memcpy(v163, v604, *(size_t *)v466);
                                }
                                else
                                {
                                  v155[4] = 0;
                                  v155[5] = 0;
                                }
                                v145 = v155;
                                v146 = 0;
                                v155 = 0;
LABEL_322:
                                if ( v155 )
                                {
                                  if ( v155[1] )
                                  {
                                    v482 = (void *)v155[1];
                                    v164 = GetProcessHeap();
                                    HeapFree(v164, 0, v482);
                                    v155[1] = 0;
                                  }
                                  if ( v155[3] )
                                  {
                                    v483 = (void *)v155[3];
                                    v165 = GetProcessHeap();
                                    HeapFree(v165, 0, v483);
                                    v155[3] = 0;
                                  }
                                  if ( v155[5] )
                                  {
                                    v484 = (void *)v155[5];
                                    v166 = GetProcessHeap();
                                    HeapFree(v166, 0, v484);
                                    v155[5] = 0;
                                  }
                                  v167 = GetProcessHeap();
                                  HeapFree(v167, 0, v155);
                                }
                                goto LABEL_330;
                              }
LABEL_288:
                              v146 = -1073741762;
                              goto LABEL_341;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
              v146 = -1073741675;
              goto LABEL_341;
            }
            v130 = (v580 + 7) & 0xFFFFFFF8;
            if ( v130 >= v580 )
            {
              v579 = (v580 + 7) & 0xFFFFFFF8;
              v6 = RtlUIntAdd(v130, 8, (int *)&v579);
              v131 = (HMODULE)v579;
              v622 = v6;
              if ( v6 >= 0 )
                goto LABEL_240;
            }
            else
            {
              v6 = -1073741675;
              v622 = -1073741675;
            }
            v131 = phModule[1];
LABEL_240:
            *(_DWORD *)v613 = v131;
            if ( v6 >= 0 )
            {
              if ( dwBytes_4 && v57 > 1 )
              {
                v136 = (_DWORD *)dwBytes_4;
                v604 = 0;
                v616 = (void *)dwBytes_4;
                while ( 1 )
                {
                  LODWORD(v626) = *v136;
                  v6 = RtlUIntAdd((unsigned int)v136, 4, (int *)&v616);
                  v622 = v6;
                  if ( v6 < 0 )
                    break;
                  v6 = RtlUIntAdd((unsigned int)v616, v626, (int *)&v616);
                  v622 = v6;
                  if ( v6 < 0 )
                    break;
                  v136 = v616;
                  if ( ++v604 )
                  {
                    LODWORD(v626) = *(_DWORD *)v616;
                    v6 = RtlUIntAdd((unsigned int)v616, 4, (int *)&v616);
                    v622 = v6;
                    if ( v6 < 0 )
                      goto LABEL_243;
                    v598 = (char *)v626;
                    v137 = v57 <= 2;
                    v132 = 0;
                    if ( v137 )
                    {
                      v6 = -1073741811;
                      v622 = -1073741811;
                      goto LABEL_244;
                    }
                    v138 = (_DWORD *)dwBytes_4;
                    v616 = (void *)dwBytes_4;
                    while ( 1 )
                    {
                      LODWORD(v626) = *v138;
                      v6 = RtlUIntAdd((unsigned int)v138, 4, (int *)&v616);
                      v622 = v6;
                      if ( v6 < 0 )
                        goto LABEL_243;
                      v6 = RtlUIntAdd((unsigned int)v616, v626, (int *)&v616);
                      v622 = v6;
                      if ( v6 < 0 )
                        goto LABEL_243;
                      v138 = v616;
                      if ( ++v132 >= 2 )
                      {
                        v139 = *(_DWORD *)v616;
                        v6 = RtlUIntAdd((unsigned int)v616, 4, (int *)&v616);
                        v622 = v6;
                        if ( v6 < 0 )
                          goto LABEL_243;
                        v618 = 4;
                        v6 = RtlUIntAdd(4u, *(int *)v613, (int *)&v618);
                        v622 = v6;
                        if ( v6 < 0 )
                          goto LABEL_243;
                        v6 = RtlUIntAdd(v618, 4, (int *)&v618);
                        v622 = v6;
                        if ( v6 < 0 )
                          goto LABEL_243;
                        v6 = RtlUIntAdd(v618, (int)v598, (int *)&v618);
                        v622 = v6;
                        if ( v6 < 0 )
                          goto LABEL_243;
                        v6 = RtlUIntAdd(v618, 4, (int *)&v618);
                        v622 = v6;
                        if ( v6 < 0 )
                          goto LABEL_243;
                        v6 = RtlUIntAdd(v618, v139, (int *)&v618);
                        v622 = v6;
                        if ( v6 < 0 )
                          goto LABEL_243;
                        if ( v618 > 0x400000 )
                        {
                          v6 = -2147418113;
                          goto LABEL_420;
                        }
                        v132 = v618;
                        v611 = v618;
                        goto LABEL_244;
                      }
                    }
                  }
                }
              }
              else
              {
                v6 = -1073741811;
                v622 = -1073741811;
              }
            }
            goto LABEL_243;
          }
          v6 = -1073741789;
LABEL_127:
          v622 = v6;
          goto LABEL_128;
        }
      }
LABEL_529:
      v9 = (LPVOID)dwBytes_4;
    }
LABEL_89:
    v5 = hMem;
    goto LABEL_11;
  }
  v6 = -2147024882;
LABEL_854:
  v458 = v587;
  v588 = hModule;
LABEL_855:
  if ( v5 )
  {
    LocalFree(v5);
    v458 = v587;
  }
  if ( v6 >= 0 )
  {
    if ( v588 == (HMODULE)4 )
    {
      v459 = v560;
      v581 = *v458;
      goto LABEL_870;
    }
    goto LABEL_867;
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
      goto LABEL_860;
    }
    if ( v6 != -2147024774 )
      goto LABEL_860;
LABEL_867:
    v459 = -1073418210;
    goto LABEL_870;
  }
  v6 = -1073418222;
LABEL_860:
  v459 = v6;
LABEL_870:
  if ( v458 )
  {
    LocalFree(v458);
    v587 = 0;
  }
  v4 = v459;
  if ( v459 >= 0 && v581 )
    v3 = SHWindowsPolicy(POLID_NoPresentationSettings) == 0;
LABEL_875:
  *v575 = v3;
  return v4;
}
