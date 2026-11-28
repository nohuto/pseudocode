/*
 * XREFs of ?LicenseDlgProc@@YGHPAUHWND__@@IIJ@Z @ 0x69AE3B70
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _RtlUIntAdd@12 @ 0x69933829 (_RtlUIntAdd@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memcpy @ 0x699A8481 (_memcpy.c)
 *     _StringCchLengthW@12 @ 0x69CEA8B1 (_StringCchLengthW@12.c)
 */

int __userpurge LicenseDlgProc@<eax>(
        size_t *a1@<ebx>,
        int a2@<edi>,
        int a3@<esi>,
        HWND hDlg,
        UINT a5,
        WPARAM a6,
        LPARAM a7)
{
  int v8; // esi
  HANDLE FileW; // ebx
  _BYTE *v10; // edi
  HWND DlgItem; // esi
  HLOCAL v12; // esi
  int v13; // ebx
  HMODULE v14; // edi
  int *v15; // ecx
  HANDLE ProcessHeap; // eax
  void *v17; // eax
  LPVOID v18; // edx
  HANDLE v19; // eax
  _DWORD *v20; // eax
  HANDLE v21; // eax
  HANDLE v22; // eax
  HANDLE v23; // eax
  HANDLE v24; // eax
  HANDLE v25; // eax
  void *v26; // eax
  HANDLE v27; // eax
  _DWORD *v28; // eax
  void *v29; // edi
  unsigned __int64 v30; // kr00_8
  unsigned int v31; // esi
  HANDLE v32; // eax
  _DWORD *v33; // eax
  _DWORD *v34; // edi
  _DWORD *v35; // eax
  unsigned __int64 v36; // kr08_8
  unsigned int v37; // edi
  unsigned int v38; // eax
  unsigned int v39; // edi
  unsigned int v40; // ecx
  char *v41; // eax
  char *v42; // ecx
  unsigned int v43; // edi
  void *v44; // ecx
  unsigned int v45; // edi
  unsigned int v46; // ecx
  unsigned int v47; // edi
  unsigned int v48; // eax
  int v49; // esi
  HANDLE v50; // eax
  LPVOID v51; // eax
  unsigned int v52; // edi
  char *v53; // ecx
  LPVOID *v54; // esi
  int v55; // eax
  _DWORD *v56; // eax
  int v57; // eax
  int v58; // eax
  void *v59; // edi
  LPVOID *v60; // esi
  int v61; // eax
  _DWORD *v62; // edx
  unsigned int v63; // edi
  _DWORD *v64; // ecx
  LPVOID *v65; // esi
  int v66; // eax
  _DWORD *v67; // eax
  unsigned int v68; // edi
  unsigned int v69; // ecx
  LPVOID *v70; // esi
  int v71; // eax
  LPVOID *v72; // esi
  int v73; // eax
  _DWORD *v74; // eax
  LPVOID *v75; // esi
  int v76; // eax
  _DWORD *v77; // eax
  LPVOID v78; // eax
  unsigned int v79; // esi
  unsigned __int64 v80; // kr10_8
  signed int v81; // ebx
  HANDLE v82; // eax
  char *v83; // eax
  char *v84; // esi
  void *v85; // ecx
  char *v86; // eax
  HANDLE v87; // eax
  int v88; // ebx
  HANDLE v89; // eax
  char *v90; // ebx
  unsigned __int8 v91; // cl
  unsigned int m; // edx
  int v93; // edx
  unsigned __int8 *v94; // esi
  int v95; // ebx
  int v96; // edi
  unsigned __int8 *v97; // eax
  int v98; // esi
  int v99; // esi
  int v100; // ebx
  int v101; // ebx
  int v102; // ebx
  unsigned int v103; // ebx
  unsigned int v104; // edx
  int v105; // ebx
  unsigned int v106; // ebx
  unsigned int v107; // ebx
  unsigned int v108; // ebx
  unsigned int v109; // ebx
  int v110; // ebx
  int v111; // ebx
  unsigned int v112; // ebx
  _BYTE *v113; // eax
  unsigned int v114; // edx
  unsigned int v115; // ebx
  int v116; // edx
  int v117; // ebx
  int v118; // edx
  int v119; // ebx
  int v120; // edx
  int v121; // ebx
  bool v122; // zf
  HANDLE v123; // eax
  _DWORD *v124; // eax
  _DWORD *v125; // esi
  unsigned int v126; // edi
  HANDLE v127; // eax
  void *v128; // eax
  HANDLE v129; // eax
  void *v130; // eax
  HANDLE v131; // eax
  _DWORD *v132; // eax
  HANDLE v133; // eax
  HANDLE v134; // eax
  HANDLE v135; // eax
  HANDLE v136; // eax
  LPVOID *v137; // esi
  HANDLE v138; // eax
  HANDLE v139; // eax
  HANDLE v140; // eax
  HANDLE v141; // eax
  HANDLE v142; // eax
  _DWORD *v143; // esi
  int v144; // edx
  signed int v145; // ebx
  void *v146; // eax
  HANDLE v147; // eax
  _DWORD *v148; // eax
  void *v149; // esi
  int *v150; // ebx
  unsigned int v151; // ecx
  _DWORD *v152; // ebx
  unsigned int v153; // ecx
  _DWORD *v154; // ebx
  HANDLE v155; // eax
  signed int v156; // eax
  unsigned int v157; // ecx
  unsigned int v158; // eax
  unsigned __int8 *v159; // esi
  HANDLE v160; // eax
  void *v161; // eax
  LPVOID v162; // ecx
  int *v163; // ecx
  int v164; // esi
  void *v165; // esi
  int *v166; // ecx
  int v167; // esi
  int v168; // edi
  LPVOID *v169; // esi
  signed int v170; // eax
  bool v171; // sf
  NTSTATUS (__cdecl *NtQuerySystemInformation)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG); // esi
  signed int v173; // eax
  int v174; // eax
  _DWORD *v175; // edi
  int v176; // ebx
  unsigned int v177; // ebx
  char *v178; // ecx
  unsigned int *v179; // esi
  unsigned int v180; // ecx
  unsigned int v181; // esi
  unsigned int v182; // eax
  unsigned int v183; // esi
  HANDLE v184; // eax
  _DWORD *v185; // esi
  HANDLE v186; // eax
  void *v187; // eax
  unsigned int v188; // ebx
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
  void *v204; // ebx
  int v205; // edi
  unsigned int v206; // edi
  HANDLE v207; // eax
  unsigned __int8 *v208; // eax
  unsigned __int8 v209; // dl
  int v210; // esi
  int v211; // ecx
  unsigned __int8 *v212; // edi
  char v213; // bl
  int v214; // eax
  unsigned __int8 *v215; // ecx
  unsigned int v216; // eax
  unsigned int v217; // ebx
  int v218; // ecx
  unsigned __int8 *v219; // edi
  unsigned __int8 v220; // bl
  unsigned int v221; // eax
  unsigned int v222; // ecx
  unsigned __int8 *v223; // esi
  int v224; // edi
  int v225; // ebx
  unsigned __int8 *v226; // eax
  int v227; // esi
  int v228; // esi
  int v229; // ebx
  int v230; // ebx
  unsigned int v231; // eax
  unsigned int v232; // ebx
  int v233; // ebx
  unsigned int v234; // ebx
  int v235; // ebx
  int v236; // ebx
  int v237; // ebx
  unsigned int v238; // ebx
  int v239; // ebx
  unsigned int v240; // ebx
  _BYTE *v241; // eax
  unsigned int v242; // ebx
  unsigned int v243; // ecx
  int v244; // ebx
  int v245; // ecx
  int v246; // ebx
  int v247; // ecx
  int v248; // ebx
  int v249; // ecx
  LPVOID v250; // ecx
  unsigned int n; // eax
  int v252; // ebx
  HANDLE v253; // eax
  HANDLE v254; // eax
  char *v255; // esi
  signed int v256; // ebx
  unsigned int v257; // edi
  char *v258; // ecx
  int *v259; // esi
  LPVOID *v260; // eax
  int *v261; // eax
  int v262; // eax
  HANDLE v263; // eax
  HANDLE v264; // eax
  _DWORD *v265; // esi
  HANDLE v266; // eax
  HANDLE v267; // eax
  HANDLE v268; // eax
  HANDLE v269; // eax
  HANDLE v270; // eax
  HANDLE v271; // eax
  HANDLE v272; // eax
  HANDLE v273; // eax
  HANDLE v274; // eax
  HANDLE v275; // eax
  HANDLE v276; // eax
  int v277; // eax
  int v278; // esi
  int *v279; // eax
  int v280; // edi
  int v281; // esi
  int v282; // eax
  char *v283; // eax
  int *v284; // ecx
  int v285; // esi
  int v286; // edi
  int v287; // esi
  void **v288; // eax
  int *v289; // ecx
  int v290; // esi
  int v291; // edi
  int v292; // edi
  const void *v293; // esi
  int *v294; // ecx
  int v295; // edi
  int v296; // edi
  int *v297; // eax
  int v298; // eax
  int *v299; // ecx
  int v300; // edi
  int v301; // edi
  void **v302; // eax
  void *v303; // ecx
  _DWORD *v304; // edi
  const void *v305; // esi
  int *v306; // esi
  unsigned int v307; // edi
  unsigned __int8 *v308; // edi
  _DWORD *v309; // edx
  _DWORD *v310; // ecx
  _DWORD *v311; // esi
  unsigned int v312; // edi
  _DWORD *v313; // eax
  void *v314; // ecx
  unsigned int v315; // esi
  int *v316; // edi
  unsigned __int64 v317; // rax
  signed int v318; // esi
  HANDLE v319; // eax
  _DWORD *v320; // eax
  LPVOID v321; // ecx
  LPVOID v322; // eax
  char *v323; // ecx
  HANDLE v324; // eax
  int v325; // esi
  int v326; // esi
  unsigned int v327; // esi
  HANDLE v328; // eax
  unsigned __int8 v329; // cl
  unsigned int i; // edx
  int v331; // ebx
  int v332; // edx
  LPVOID *v333; // esi
  int v334; // edi
  LPVOID *v335; // eax
  int v336; // esi
  int v337; // esi
  int v338; // ebx
  int v339; // ebx
  int v340; // ebx
  int v341; // ebx
  int v342; // edx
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
  void *v387; // eax
  HANDLE v388; // eax
  signed int v389; // eax
  unsigned int v390; // ecx
  char *v391; // eax
  unsigned int v392; // edi
  HANDLE v393; // eax
  void *v394; // eax
  void *v395; // ecx
  void *v396; // edi
  unsigned __int8 *v397; // ecx
  int v398; // edi
  LPVOID v399; // edi
  signed int v400; // eax
  signed int LastError; // eax
  bool v402; // sf
  NTSTATUS (__cdecl *ProcAddress)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG); // esi
  int v404; // eax
  int v405; // esi
  unsigned int v406; // esi
  char *v407; // ecx
  unsigned int *v408; // edx
  unsigned int v409; // ecx
  unsigned int v410; // edx
  unsigned int v411; // edi
  unsigned int v412; // edx
  unsigned int v413; // eax
  unsigned int v414; // edi
  HANDLE v415; // eax
  char *v416; // edi
  HANDLE v417; // eax
  void *v418; // eax
  unsigned int v419; // esi
  HANDLE v420; // eax
  void *v421; // eax
  unsigned int v422; // esi
  HANDLE v423; // eax
  void *v424; // eax
  HANDLE v425; // eax
  HANDLE v426; // eax
  HANDLE v427; // eax
  HANDLE v428; // eax
  char *v429; // edi
  HANDLE v430; // eax
  HANDLE v431; // eax
  HANDLE v432; // eax
  HANDLE v433; // eax
  unsigned __int8 *v434; // esi
  int v435; // edi
  unsigned int v436; // edi
  HANDLE v437; // eax
  void *v438; // eax
  unsigned __int8 v439; // dl
  int v440; // edi
  int j; // ebx
  int v442; // eax
  _BYTE *v443; // ecx
  int k; // ebx
  char v445; // al
  unsigned int v446; // esi
  char *v447; // ecx
  unsigned __int8 *v448; // esi
  unsigned int v449; // ebx
  unsigned int v450; // ecx
  int v451; // edi
  int v452; // ebx
  unsigned __int8 *v453; // eax
  int v454; // esi
  int v455; // esi
  int v456; // ebx
  unsigned int v457; // ebx
  unsigned int v458; // eax
  unsigned int v459; // ebx
  int v460; // ebx
  unsigned int v461; // ebx
  int v462; // ebx
  unsigned int v463; // ebx
  unsigned int v464; // ebx
  unsigned int v465; // ebx
  int v466; // ebx
  unsigned int v467; // ebx
  _BYTE *v468; // eax
  unsigned int v469; // ebx
  unsigned int v470; // ecx
  int v471; // ebx
  int v472; // ecx
  int v473; // ebx
  int v474; // ecx
  int v475; // ebx
  int v476; // ecx
  void *v477; // esi
  unsigned int v478; // eax
  int v479; // edi
  HANDLE v480; // eax
  LPVOID v481; // eax
  char *v482; // edi
  HANDLE v483; // eax
  signed int v484; // esi
  LPVOID v485; // edi
  char *v486; // ecx
  int *v487; // edi
  int *v488; // eax
  int v489; // eax
  HANDLE v490; // eax
  HANDLE v491; // eax
  _DWORD *v492; // edi
  HANDLE v493; // eax
  HANDLE v494; // eax
  HANDLE v495; // eax
  HANDLE v496; // eax
  HANDLE v497; // eax
  HANDLE v498; // eax
  _DWORD *v499; // edi
  HANDLE v500; // eax
  HANDLE v501; // eax
  HANDLE v502; // eax
  HANDLE v503; // eax
  HANDLE v504; // eax
  unsigned int v505; // edi
  int *v506; // esi
  unsigned __int8 *v507; // eax
  HANDLE v508; // eax
  HANDLE v509; // eax
  HANDLE v510; // eax
  HANDLE v511; // eax
  HWND v512; // eax
  void *v513; // [esp-18h] [ebp-3F0h]
  void *v514; // [esp-18h] [ebp-3F0h]
  void *v515; // [esp-18h] [ebp-3F0h]
  HWND v516; // [esp-14h] [ebp-3ECh]
  WPARAM v517; // [esp-14h] [ebp-3ECh]
  const void *v518; // [esp-14h] [ebp-3ECh]
  const void *v519; // [esp-14h] [ebp-3ECh]
  unsigned __int8 *v520; // [esp-14h] [ebp-3ECh]
  _BYTE v521[12]; // [esp-10h] [ebp-3E8h]
  void *v522; // [esp-10h] [ebp-3E8h]
  void *v523; // [esp-10h] [ebp-3E8h]
  void *v524; // [esp-10h] [ebp-3E8h]
  void *v525; // [esp-10h] [ebp-3E8h]
  SIZE_T v526; // [esp-10h] [ebp-3E8h]
  void *v527; // [esp-10h] [ebp-3E8h]
  void *v528; // [esp-10h] [ebp-3E8h]
  void *v529; // [esp-10h] [ebp-3E8h]
  void *v530; // [esp-10h] [ebp-3E8h]
  void *v531; // [esp-10h] [ebp-3E8h]
  void *v532; // [esp-10h] [ebp-3E8h]
  void *v533; // [esp-10h] [ebp-3E8h]
  void *v534; // [esp-10h] [ebp-3E8h]
  void *v535; // [esp-10h] [ebp-3E8h]
  void *v536; // [esp-10h] [ebp-3E8h]
  void *v537; // [esp-10h] [ebp-3E8h]
  void *v538; // [esp-10h] [ebp-3E8h]
  void *v539; // [esp-10h] [ebp-3E8h]
  void *v540; // [esp-10h] [ebp-3E8h]
  void *v541; // [esp-10h] [ebp-3E8h]
  void *v542; // [esp-10h] [ebp-3E8h]
  void *v543; // [esp-10h] [ebp-3E8h]
  void *v544; // [esp-10h] [ebp-3E8h]
  void *v545; // [esp-10h] [ebp-3E8h]
  void *v546; // [esp-10h] [ebp-3E8h]
  void *v547; // [esp-10h] [ebp-3E8h]
  void *v548; // [esp-10h] [ebp-3E8h]
  void *v549; // [esp-10h] [ebp-3E8h]
  void *v550; // [esp-10h] [ebp-3E8h]
  void *v551; // [esp-10h] [ebp-3E8h]
  SIZE_T v552; // [esp-10h] [ebp-3E8h]
  void *v553; // [esp-10h] [ebp-3E8h]
  void *v554; // [esp-10h] [ebp-3E8h]
  void *v555; // [esp-10h] [ebp-3E8h]
  void *v556; // [esp-10h] [ebp-3E8h]
  void *v557; // [esp-10h] [ebp-3E8h]
  void *v558; // [esp-10h] [ebp-3E8h]
  void *v559; // [esp-10h] [ebp-3E8h]
  void *v560; // [esp-10h] [ebp-3E8h]
  void *v561; // [esp-10h] [ebp-3E8h]
  void *v562; // [esp-10h] [ebp-3E8h]
  void *v563; // [esp-10h] [ebp-3E8h]
  void *v564; // [esp-10h] [ebp-3E8h]
  void *v565; // [esp-10h] [ebp-3E8h]
  void *v566; // [esp-10h] [ebp-3E8h]
  void *v567; // [esp-10h] [ebp-3E8h]
  void *v568; // [esp-10h] [ebp-3E8h]
  void *v569; // [esp-10h] [ebp-3E8h]
  void *v570; // [esp-10h] [ebp-3E8h]
  void *v571; // [esp-10h] [ebp-3E8h]
  void *v572; // [esp-10h] [ebp-3E8h]
  void *v573; // [esp-10h] [ebp-3E8h]
  void *v574; // [esp-10h] [ebp-3E8h]
  void *v575; // [esp-10h] [ebp-3E8h]
  void *v576; // [esp-10h] [ebp-3E8h]
  void *v577; // [esp-10h] [ebp-3E8h]
  LPVOID *v578; // [esp-10h] [ebp-3E8h]
  unsigned __int8 *v579; // [esp-10h] [ebp-3E8h]
  void *v580; // [esp-10h] [ebp-3E8h]
  void *v581; // [esp-10h] [ebp-3E8h]
  LPARAM v582; // [esp-Ch] [ebp-3E4h]
  INT_PTR v583; // [esp-4h] [ebp-3DCh]
  size_t *v585; // [esp-4h] [ebp-3DCh]
  int *v586; // [esp+8h] [ebp-3D0h]
  int v587; // [esp+Ch] [ebp-3CCh]
  void *v588; // [esp+14h] [ebp-3C4h]
  unsigned int v589; // [esp+1Ch] [ebp-3BCh]
  int v590; // [esp+20h] [ebp-3B8h]
  void **v591; // [esp+24h] [ebp-3B4h]
  int v592; // [esp+28h] [ebp-3B0h]
  int v593; // [esp+2Ch] [ebp-3ACh]
  int *v594; // [esp+30h] [ebp-3A8h]
  int v595; // [esp+34h] [ebp-3A4h]
  const void *v596; // [esp+38h] [ebp-3A0h]
  int v597; // [esp+3Ch] [ebp-39Ch]
  void **v598; // [esp+40h] [ebp-398h]
  int v599; // [esp+44h] [ebp-394h]
  int v600; // [esp+48h] [ebp-390h]
  unsigned int v601[3]; // [esp+58h] [ebp-380h] BYREF
  unsigned int v602; // [esp+64h] [ebp-374h]
  int v603; // [esp+68h] [ebp-370h]
  unsigned int v604[3]; // [esp+6Ch] [ebp-36Ch] BYREF
  unsigned __int8 *v605; // [esp+78h] [ebp-360h]
  int v606; // [esp+7Ch] [ebp-35Ch]
  char *v607; // [esp+80h] [ebp-358h]
  unsigned int v608; // [esp+84h] [ebp-354h]
  unsigned int v609; // [esp+88h] [ebp-350h]
  HMODULE phModule; // [esp+8Ch] [ebp-34Ch] BYREF
  void *v611; // [esp+90h] [ebp-348h]
  char *v612; // [esp+94h] [ebp-344h]
  unsigned int v613; // [esp+98h] [ebp-340h]
  unsigned int v614; // [esp+9Ch] [ebp-33Ch]
  unsigned int v615; // [esp+A0h] [ebp-338h]
  unsigned int v616; // [esp+A4h] [ebp-334h]
  unsigned int v617; // [esp+A8h] [ebp-330h]
  unsigned int v618; // [esp+ACh] [ebp-32Ch]
  char *v619; // [esp+B0h] [ebp-328h]
  unsigned int v620; // [esp+B4h] [ebp-324h]
  LPVOID v621; // [esp+B8h] [ebp-320h]
  int v622; // [esp+BCh] [ebp-31Ch]
  LPVOID v623; // [esp+C0h] [ebp-318h]
  int v624; // [esp+C4h] [ebp-314h]
  int v625; // [esp+C8h] [ebp-310h]
  LPVOID lpMem; // [esp+CCh] [ebp-30Ch]
  unsigned int v627; // [esp+D0h] [ebp-308h] BYREF
  unsigned int v628; // [esp+D4h] [ebp-304h] BYREF
  unsigned int v629; // [esp+D8h] [ebp-300h] BYREF
  unsigned int v630; // [esp+DCh] [ebp-2FCh] BYREF
  void *v631; // [esp+E0h] [ebp-2F8h]
  unsigned int v632; // [esp+E4h] [ebp-2F4h] BYREF
  unsigned int v633; // [esp+E8h] [ebp-2F0h] BYREF
  HMODULE hModule; // [esp+ECh] [ebp-2ECh] BYREF
  HWND hWnd; // [esp+F0h] [ebp-2E8h]
  HMODULE v636; // [esp+F4h] [ebp-2E4h]
  LPVOID v637; // [esp+F8h] [ebp-2E0h]
  int v638; // [esp+FCh] [ebp-2DCh]
  LPVOID v639; // [esp+100h] [ebp-2D8h]
  HLOCAL hMem; // [esp+104h] [ebp-2D4h]
  char *v641; // [esp+108h] [ebp-2D0h]
  unsigned int v642; // [esp+10Ch] [ebp-2CCh] BYREF
  LPVOID v643; // [esp+110h] [ebp-2C8h]
  LPVOID v644; // [esp+114h] [ebp-2C4h]
  LPVOID v645; // [esp+118h] [ebp-2C0h]
  LPVOID v646; // [esp+11Ch] [ebp-2BCh]
  unsigned int v647; // [esp+120h] [ebp-2B8h]
  unsigned int v648; // [esp+124h] [ebp-2B4h] BYREF
  LPVOID v649; // [esp+128h] [ebp-2B0h]
  int v650; // [esp+12Ch] [ebp-2ACh]
  char *v651; // [esp+130h] [ebp-2A8h]
  LPVOID v652; // [esp+134h] [ebp-2A4h]
  LPVOID v653; // [esp+138h] [ebp-2A0h]
  LPVOID Src[2]; // [esp+13Ch] [ebp-29Ch] BYREF
  SIZE_T v655; // [esp+144h] [ebp-294h] BYREF
  LPVOID v656; // [esp+14Ch] [ebp-28Ch]
  void *v657; // [esp+150h] [ebp-288h] BYREF
  char *v658; // [esp+154h] [ebp-284h] BYREF
  size_t Size; // [esp+158h] [ebp-280h] BYREF
  void *v660; // [esp+160h] [ebp-278h]
  LPVOID v661; // [esp+164h] [ebp-274h]
  LPVOID v662; // [esp+168h] [ebp-270h] BYREF
  int v663; // [esp+16Ch] [ebp-26Ch]
  unsigned int v664; // [esp+170h] [ebp-268h] BYREF
  LPVOID v665; // [esp+174h] [ebp-264h] BYREF
  void *v666; // [esp+178h] [ebp-260h] BYREF
  unsigned __int8 *v667; // [esp+17Ch] [ebp-25Ch]
  unsigned int v668; // [esp+180h] [ebp-258h] BYREF
  wchar_t psz[2]; // [esp+184h] [ebp-254h] BYREF
  SIZE_T v670; // [esp+188h] [ebp-250h] BYREF
  unsigned int dwBytes; // [esp+190h] [ebp-248h] BYREF
  unsigned int dwBytes_4; // [esp+194h] [ebp-244h] BYREF
  LARGE_INTEGER FileSize; // [esp+198h] [ebp-240h] BYREF
  LPCWSTR lpFileName; // [esp+1A0h] [ebp-238h] BYREF
  WPARAM wParam; // [esp+1A4h] [ebp-234h] BYREF
  int v676; // [esp+1ACh] [ebp-22Ch]
  DWORD NumberOfBytesRead; // [esp+1B0h] [ebp-228h] BYREF
  int v678; // [esp+1B4h] [ebp-224h]
  unsigned int v679; // [esp+1B8h] [ebp-220h] BYREF
  int v680; // [esp+1BCh] [ebp-21Ch]
  int v681; // [esp+1C0h] [ebp-218h]
  int v682; // [esp+1C4h] [ebp-214h]
  unsigned int v683; // [esp+1C8h] [ebp-210h] BYREF
  WCHAR v684[260]; // [esp+1CCh] [ebp-20Ch] BYREF

  hWnd = hDlg;
  if ( a5 == 272 )
  {
    *(_DWORD *)&v521[8] = a3;
    *(_DWORD *)&v521[4] = a2;
    v8 = 0;
    if ( (int)GetEULAInCurrentUILanguage(&lpFileName) < 0 )
      goto LABEL_885;
    FileW = CreateFileW(lpFileName, 0x80000000, 0, 0, 3u, 0x80u, 0);
    v648 = -1;
    if ( FileW != (HANDLE)-1 )
    {
      if ( GetFileSizeEx(FileW, &FileSize) )
      {
        *(_DWORD *)v521 = FileSize.LowPart + 1;
        v10 = LocalAlloc(0x40u, *(SIZE_T *)v521);
        if ( v10 )
        {
          if ( ReadFile(FileW, v10, FileSize.LowPart, &NumberOfBytesRead, 0) && NumberOfBytesRead == FileSize.LowPart )
          {
            v516 = hWnd;
            v10[FileSize.LowPart] = 0;
            DlgItem = GetDlgItem(v516, 101);
            wParam = 2LL;
            SendMessageW(DlgItem, 0x435u, 0LL, *(LPARAM *)&v521[4]);
            HIDWORD(v517) = v10;
            LODWORD(v517) = &wParam;
            SendMessageW(DlgItem, 0x461u, v517, v582);
            v8 = 1;
          }
          LocalFree(v10);
        }
      }
      CloseHandle(FileW);
    }
    EulaFreeBuffer(lpFileName);
    if ( !v8 )
    {
LABEL_885:
      PostMessageW(hWnd, 0x111u, 2uLL, *(LPARAM *)&v521[4]);
LABEL_886:
      v512 = GetDlgItem(hWnd, 1);
      SetFocus(v512);
      return 0;
    }
    hMem = 0;
    v631 = 0;
    v636 = 0;
    v657 = 0;
    *(_DWORD *)v521 = 4;
    v12 = LocalAlloc(0x40u, *(SIZE_T *)v521);
    v660 = v12;
    if ( !v12 )
    {
      v13 = -2147024882;
LABEL_18:
      v14 = hModule;
      v15 = (int *)hMem;
      goto LABEL_19;
    }
    v643 = 0;
    v646 = 0;
    v624 = 0;
    LODWORD(v655) = 0;
    v664 = 0;
    v625 = 0;
    lpMem = 0;
    v637 = 0;
    v638 = 0;
    v639 = 0;
    *(_DWORD *)v521 = 160;
    ProcessHeap = GetProcessHeap();
    v17 = HeapAlloc(ProcessHeap, 8u, *(SIZE_T *)v521);
    v653 = v17;
    v13 = -1073741801;
    v647 = 56;
    if ( !v17 )
    {
      v18 = lpMem;
      dwBytes_4 = -1073741801;
LABEL_31:
      if ( v18 )
      {
        v522 = v18;
        v21 = GetProcessHeap();
        HeapFree(v21, 0, v522);
      }
      if ( v639 )
      {
        v523 = v639;
        v22 = GetProcessHeap();
        HeapFree(v22, 0, v523);
      }
      if ( v643 )
      {
        v524 = v643;
        v23 = GetProcessHeap();
        HeapFree(v23, 0, v524);
      }
      if ( v646 )
      {
        v525 = v646;
        v24 = GetProcessHeap();
        HeapFree(v24, 0, v525);
      }
      if ( v13 < 0 )
        goto LABEL_18;
      if ( !v657 )
      {
LABEL_867:
        v15 = (int *)v660;
        v12 = 0;
        v14 = v636;
        hMem = v660;
LABEL_19:
        if ( v12 )
        {
          LocalFree(v12);
          v15 = (int *)hMem;
        }
        if ( v13 >= 0 )
        {
          if ( v14 == (HMODULE)4 )
          {
            v13 = (int)v631;
            v676 = *v15;
            goto LABEL_879;
          }
        }
        else
        {
          switch ( v13 )
          {
            case -805306316:
              v13 = -1073418222;
LABEL_879:
              if ( v15 )
              {
                LocalFree(v15);
                hMem = 0;
              }
              if ( v13 >= 0 && v676 == 1 && LoadStringW(g_hinst, 0xCA01u, v684, 260) )
                SetWindowTextW(hWnd, v684);
              goto LABEL_886;
            case -805306139:
            case -1073425151:
              v13 = -1073418201;
              break;
            case -805306306:
              v13 = -1073418200;
              goto LABEL_879;
          }
          if ( v13 != -2147024774 )
            goto LABEL_879;
        }
        v13 = -1073418210;
        goto LABEL_879;
      }
      v668 = 0;
      v665 = 0;
      v621 = 0;
      v622 = 0;
      v623 = 0;
      *(_DWORD *)v521 = 160;
      v25 = GetProcessHeap();
      v26 = HeapAlloc(v25, 8u, *(SIZE_T *)v521);
      v683 = (unsigned int)v26;
      if ( !v26 )
        goto LABEL_869;
      v668 = (unsigned int)v26;
      qmemcpy(v26, &unk_69D42CB8, 0xA0u);
      *(_DWORD *)v521 = 8;
      v27 = GetProcessHeap();
      v28 = HeapAlloc(v27, 8u, *(SIZE_T *)v521);
      v679 = (unsigned int)v28;
      if ( !v28 )
        goto LABEL_869;
      v29 = v28;
      *v28 = dword_69D42D58;
      v28[1] = dword_69D42D5C;
      v665 = v28;
      v30 = __rdtsc();
      v646 = (LPVOID)HIDWORD(v30);
      v657 = (void *)v30;
      dwBytes = 0;
      if ( (RtlUIntAdd(4u, 4, (int *)&v655) & 0x80000000) != 0
        || (RtlUIntAdd(0, v655, (int *)&dwBytes) & 0x80000000) != 0
        || (RtlUIntAdd(4u, 160, (int *)&v655) & 0x80000000) != 0
        || (RtlUIntAdd(dwBytes, v655, (int *)&dwBytes) & 0x80000000) != 0
        || (RtlUIntAdd(4u, 8, (int *)&v655) & 0x80000000) != 0
        || (RtlUIntAdd(dwBytes, v655, (int *)&dwBytes) & 0x80000000) != 0
        || (RtlUIntAdd(4u, 8, (int *)&v655) & 0x80000000) != 0
        || (RtlUIntAdd(dwBytes, v655, (int *)&dwBytes) & 0x80000000) != 0 )
      {
        v507 = 0;
        goto LABEL_859;
      }
      v31 = dwBytes;
      *(_DWORD *)v521 = dwBytes;
      v32 = GetProcessHeap();
      v33 = HeapAlloc(v32, 8u, *(SIZE_T *)v521);
      v34 = v33;
      v667 = (unsigned __int8 *)v33;
      if ( v33 )
      {
        if ( (RtlUIntAdd((unsigned int)v33, 4, (int *)&v655) & 0x80000000) == 0
          && v34 + 2 <= (_DWORD *)((char *)v34 + v31) )
        {
          v35 = (_DWORD *)v655;
          *v34 = 4;
          *v35 = 4;
          v662 = v34;
          if ( (RtlUIntAdd(4u, *v34, (int *)&v655) & 0x80000000) == 0
            && (RtlUIntAdd((unsigned int)v34, v655, (int *)&v662) & 0x80000000) == 0 )
          {
            v304 = v662;
            if ( (RtlUIntAdd((unsigned int)v662, 4, (int *)&v655) & 0x80000000) == 0
              && v304 + 41 <= (_DWORD *)&v667[dwBytes] )
            {
              v305 = (const void *)v683;
              *v304 = 160;
              qmemcpy((void *)v655, v305, 0xA0u);
              v306 = (int *)v667;
              v307 = 0;
              v662 = v667;
              do
              {
                if ( (RtlUIntAdd(4u, *v306, (int *)&v655) & 0x80000000) != 0
                  || (RtlUIntAdd((unsigned int)v306, v655, (int *)&v662) & 0x80000000) != 0 )
                {
                  goto LABEL_857;
                }
                v306 = (int *)v662;
                ++v307;
              }
              while ( v307 < 2 );
              if ( (RtlUIntAdd((unsigned int)v662, 4, (int *)&v655) & 0x80000000) == 0 )
              {
                v308 = v667;
                if ( v306 + 3 <= (int *)&v667[dwBytes] )
                {
                  v309 = (_DWORD *)v679;
                  v310 = (_DWORD *)v655;
                  *v306 = 8;
                  *v310 = *v309;
                  v310[1] = v309[1];
                  v311 = v308;
                  v312 = 0;
                  v662 = v311;
                  do
                  {
                    if ( (RtlUIntAdd(4u, *v311, (int *)&v655) & 0x80000000) != 0
                      || (RtlUIntAdd((unsigned int)v311, v655, (int *)&v662) & 0x80000000) != 0 )
                    {
                      goto LABEL_857;
                    }
                    v311 = v662;
                    ++v312;
                  }
                  while ( v312 < 3 );
                  if ( (RtlUIntAdd((unsigned int)v662, 4, (int *)&v655) & 0x80000000) != 0 )
                    goto LABEL_857;
                  if ( v311 + 3 > (_DWORD *)&v667[dwBytes] )
                    goto LABEL_857;
                  v313 = (_DWORD *)v655;
                  v314 = v657;
                  *v311 = 8;
                  *v313 = v314;
                  v313[1] = v646;
                  if ( (RtlUIntAdd(4u, 4, (int *)&v655) & 0x80000000) != 0 )
                    goto LABEL_857;
                  v315 = v655;
                  v642 = v655;
                  if ( (RtlUIntAdd(4u, 8, (int *)&v655) & 0x80000000) != 0
                    || (RtlUIntAdd(v315, v655, (int *)&v642) & 0x80000000) != 0 )
                  {
                    goto LABEL_857;
                  }
                  v316 = 0;
                  v651 = 0;
                  v662 = 0;
                  v645 = 0;
                  Size = 0LL;
                  v666 = 0;
                  v661 = 0;
                  *(_DWORD *)psz = 0;
                  v317 = __rdtsc();
                  v644 = (LPVOID)(unsigned __int8)v651;
                  v655 = (unsigned int)v317;
                  v683 = HIDWORD(v317);
                  v629 = 8;
                  v318 = RtlUIntAdd(8u, dwBytes, (int *)&v629);
                  if ( v318 >= 0 )
                  {
                    v657 = (void *)((v629 + 7) & 0xFFFFFFF8);
                    if ( (unsigned int)v657 >= v629 )
                    {
                      *(_DWORD *)v521 = (v629 + 7) & 0xFFFFFFF8;
                      v319 = GetProcessHeap();
                      v320 = HeapAlloc(v319, 8u, *(SIZE_T *)v521);
                      v652 = v320;
                      if ( v320 )
                      {
                        Src[0] = v320;
                        *v320 = 4;
                        v318 = RtlUIntAdd((unsigned int)v320, 4, (int *)Src);
                        if ( v318 < 0 )
                        {
                          v322 = v652;
                        }
                        else
                        {
                          v321 = Src[0];
                          *(_DWORD *)Src[0] = dwBytes;
                          v318 = RtlUIntAdd((unsigned int)v321, 4, (int *)Src);
                          v322 = v652;
                          if ( v318 >= 0 )
                          {
                            v323 = (char *)v657;
                            *(_DWORD *)v521 = dwBytes;
                            v520 = v667;
                            *(_DWORD *)((char *)v657 + (_DWORD)v652 - 8) = v655;
                            v515 = Src[0];
                            *(_DWORD *)&v323[(_DWORD)v322 - 4] = v683;
                            memcpy(v515, v520, *(size_t *)v521);
                            v651 = (char *)v652;
                            v322 = 0;
                            v662 = v657;
                          }
                        }
                        if ( v322 )
                        {
                          v551 = v322;
                          v324 = GetProcessHeap();
                          HeapFree(v324, 0, v551);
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
                  if ( v325 < 0 )
                    goto LABEL_823;
                  v656 = 0;
                  if ( v651 )
                  {
                    v327 = (unsigned int)v662;
                    if ( v662
                      && (*(_DWORD *)v521 = (char *)v662 + 8,
                          LODWORD(v655) = (char *)v662 + 8,
                          v328 = GetProcessHeap(),
                          (Src[0] = HeapAlloc(v328, 0, *(SIZE_T *)v521)) != 0) )
                    {
                      v329 = 0;
                      for ( i = 0; i < v327; ++i )
                        v329 ^= v651[i];
                      v682 = -1313519016;
                      v683 = -937506025;
                      v641 = (char *)(v327 >> 3);
                      if ( v327 >> 3 )
                      {
                        v331 = -1;
                        HIDWORD(v670) = HIWORD(v683);
                        LODWORD(v670) = 19032;
                        v681 = HIWORD(v682);
                        v332 = 0;
                        v663 = 51991;
                        v657 = 0;
                        v333 = (LPVOID *)(v651 + 2);
                        v646 = 0;
                        v643 = (char *)Src[0] + 7;
                        v664 = (unsigned int)(v651 + 2);
                        do
                        {
                          v334 = *((unsigned __int8 *)v333 + 1) | ((*(unsigned __int8 *)v333 | ((*((unsigned __int8 *)v333
                                                                                                 - 1) | (*((unsigned __int8 *)v333 - 2) << 8)) << 8)) << 8);
                          v335 = (LPVOID *)v664;
                          v336 = (*(unsigned __int8 *)(v664 + 4) | ((*(unsigned __int8 *)(v664 + 3) | (*((unsigned __int8 *)v333 + 2) << 8)) << 8)) << 8;
                          v664 += 8;
                          v337 = *((unsigned __int8 *)v335 + 5) | v336;
                          v338 = v337 ^ v331;
                          dwBytes = v332 ^ v334 ^ (v338 - v670) ^ 0xC81ECB17;
                          v339 = (__ROR4__(dwBytes, 7) + v681 * __ROR4__(v332 ^ v334 ^ (v338 - v670), 15)) ^ v338;
                          dwBytes ^= v663 * __ROR4__(v339 - 1313519016, 9) - __ROR4__(v339, 10);
                          v340 = (__ROL4__(dwBytes, 5) + HIDWORD(v670) * __ROL4__(dwBytes ^ v663, 4)) ^ v339;
                          dwBytes ^= -937506025 - (v340 ^ 0xB1B54A58);
                          v341 = (v681 * (dwBytes - v670) - (dwBytes >> 6)) ^ v340;
                          v342 = (v670 * (v663 ^ __ROR4__(v341, 15))) ^ dwBytes;
                          v343 = (v663 * (HIDWORD(v670) + __ROR4__(~v342, 3))) ^ v341;
                          dwBytes = (v343 - v670 + 937506025) ^ v342;
                          v344 = (v681 * (dwBytes ^ HIDWORD(v670))) ^ __ROR4__(dwBytes, 10) ^ v343;
                          dwBytes ^= __ROR4__(v344, 3) ^ (v663 * __ROL4__(v670 ^ v344, 6));
                          v345 = (v670 * (__ROR4__(dwBytes, 15) - HIDWORD(v670))) ^ v344;
                          dwBytes ^= (v345 >> 1) ^ (v670 * (v345 ^ HIDWORD(v670)));
                          dwBytes ^= (v345 >> 15) ^ (v670 * __ROL4__(v345 - v663, 3));
                          v346 = (v681 * (dwBytes - v663) - (dwBytes >> 13)) ^ v345;
                          dwBytes ^= __ROR4__(v346, 11) ^ (v663 * __ROR4__(-1313519016 - v346, 9));
                          v347 = (dwBytes + 1313519016 - HIDWORD(v670)) ^ v346;
                          dwBytes ^= v670 * (v347 ^ v681) - __ROR4__(v347, 7);
                          v348 = (v681 * __ROL4__(dwBytes ^ HIDWORD(v670), 4) - __ROR4__(dwBytes, 16)) ^ v347;
                          dwBytes ^= __ROR4__(v348, 4) + v663 * __ROR4__(-1313519016 - v348, 10);
                          v349 = __ROR4__(dwBytes, 9) ^ (HIDWORD(v670) * __ROR4__(dwBytes + 1313519016, 4)) ^ v348;
                          dwBytes ^= v670 * __ROL4__(v349 ^ 0xC81ECB17, 8) - __ROL4__(v349, 2);
                          v350 = (v681 * __ROR4__(-937506025 - dwBytes, 11) - __ROR4__(dwBytes, 12)) ^ v349;
                          dwBytes ^= (v350 >> 8) ^ (v663 * (v350 ^ v681));
                          v351 = (unsigned int)v657 ^ dwBytes;
                          v657 = (void *)v334;
                          v352 = v643;
                          v353 = (unsigned int)v646 ^ dwBytes ^ v350 ^ 0xB1B54A58 ^ 0xC81ECB17;
                          v646 = (LPVOID)v337;
                          v333 = (LPVOID *)v664;
                          *((char *)v643 - 4) = v351;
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
                          v331 = __ROR4__(v359, 8);
                          v122 = v641-- == (char *)1;
                          v643 = v352 + 8;
                        }
                        while ( !v122 );
                        v13 = dwBytes_4;
                        v327 = (unsigned int)v662;
                      }
                      *(_QWORD *)((char *)Src[0] + v327) = v329;
                      *(_DWORD *)v521 = 24;
                      v360 = GetProcessHeap();
                      v361 = HeapAlloc(v360, 8u, *(SIZE_T *)v521);
                      v362 = v361;
                      v683 = (unsigned int)v361;
                      if ( v361 )
                      {
                        v363 = v655;
                        *(_DWORD *)v521 = v655;
                        *v361 = v655;
                        v364 = GetProcessHeap();
                        v365 = HeapAlloc(v364, 8u, *(SIZE_T *)v521);
                        if ( !v365 )
                          goto LABEL_600;
                        v362[1] = v365;
                        *(_DWORD *)v521 = v363;
                        memcpy(v365, Src[0], *(size_t *)v521);
                        v362[2] = 160;
                        LODWORD(v552) = 160;
                        v366 = GetProcessHeap();
                        v367 = HeapAlloc(v366, 8u, v552);
                        if ( !v367 )
                          goto LABEL_600;
                        v362[3] = v367;
                        *(_DWORD *)v521 = 8;
                        qmemcpy(v367, &unk_69D42C10, 0xA0u);
                        v362 = (_DWORD *)v683;
                        *(_DWORD *)(v683 + 16) = 8;
                        v368 = GetProcessHeap();
                        v369 = HeapAlloc(v368, 8u, *(SIZE_T *)v521);
                        if ( v369 )
                        {
                          v362[5] = v369;
                          v326 = 0;
                          *v369 = dword_69D42CB0;
                          v656 = v362;
                          v362 = 0;
                          v369[1] = dword_69D42CB4;
                        }
                        else
                        {
LABEL_600:
                          v326 = -1073741801;
                        }
                        if ( v362 )
                        {
                          if ( v362[1] )
                          {
                            v553 = (void *)v362[1];
                            v370 = GetProcessHeap();
                            HeapFree(v370, 0, v553);
                            v362[1] = 0;
                          }
                          if ( v362[3] )
                          {
                            v554 = (void *)v362[3];
                            v371 = GetProcessHeap();
                            HeapFree(v371, 0, v554);
                            v362[3] = 0;
                          }
                          if ( v362[5] )
                          {
                            v555 = (void *)v362[5];
                            v372 = GetProcessHeap();
                            HeapFree(v372, 0, v555);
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
                        v316 = (int *)v644;
                      }
                      else
                      {
                        v316 = (int *)v656;
                        v656 = 0;
                        v644 = v316;
                      }
                      v556 = Src[0];
                      v374 = GetProcessHeap();
                      HeapFree(v374, 0, v556);
                      v375 = v656;
                      if ( v656 )
                      {
                        if ( *((_DWORD *)v656 + 1) )
                        {
                          v557 = (void *)*((_DWORD *)v656 + 1);
                          v376 = GetProcessHeap();
                          HeapFree(v376, 0, v557);
                          v375 = v656;
                          *((_DWORD *)v656 + 1) = 0;
                        }
                        if ( v375[3] )
                        {
                          v558 = (void *)v375[3];
                          v377 = GetProcessHeap();
                          HeapFree(v377, 0, v558);
                          v375 = v656;
                          *((_DWORD *)v656 + 3) = 0;
                        }
                        if ( v375[5] )
                        {
                          v559 = (void *)v375[5];
                          v378 = GetProcessHeap();
                          HeapFree(v378, 0, v559);
                          v375 = v656;
                          *((_DWORD *)v656 + 5) = 0;
                        }
                        v560 = v375;
                        v379 = GetProcessHeap();
                        HeapFree(v379, 0, v560);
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
                  if ( v325 < 0 )
                    goto LABEL_823;
                  v380 = *v316;
                  LODWORD(v670) = 4;
                  v381 = RtlUIntAdd(4u, v380, (int *)&v670);
                  if ( v381 < 0
                    || (v381 = RtlUIntAdd(v670, 4, (int *)&v670), v381 < 0)
                    || (v381 = RtlUIntAdd(v670, v316[2], (int *)&v670), v381 < 0)
                    || (v381 = RtlUIntAdd(v670, 4, (int *)&v670), v381 < 0)
                    || (v381 = RtlUIntAdd(v670, v316[4], (int *)&v670), v382 = (void *)v670, v381 < 0) )
                  {
                    v382 = (void *)HIDWORD(v583);
                  }
                  v657 = v382;
                  if ( v381 >= 0 )
                  {
                    *(_DWORD *)v521 = v382;
                    v383 = GetProcessHeap();
                    v384 = HeapAlloc(v383, 8u, *(SIZE_T *)v521);
                    HIDWORD(v670) = v384;
                    if ( v384 )
                    {
                      *v384 = *v316;
                      dwBytes = (unsigned int)v384;
                      v381 = RtlUIntAdd((unsigned int)v384, 4, (int *)&dwBytes);
                      if ( v381 < 0 )
                        goto LABEL_641;
                      *(_DWORD *)v521 = *v316;
                      memcpy((void *)dwBytes, (const void *)v316[1], *(size_t *)v521);
                      v381 = RtlUIntAdd(dwBytes, *v316, (int *)&dwBytes);
                      if ( v381 < 0 )
                        goto LABEL_641;
                      v385 = dwBytes;
                      *(_DWORD *)dwBytes = v316[2];
                      v381 = RtlUIntAdd(v385, 4, (int *)&dwBytes);
                      if ( v381 < 0 )
                        goto LABEL_641;
                      *(_DWORD *)v521 = v316[2];
                      memcpy((void *)dwBytes, (const void *)v316[3], *(size_t *)v521);
                      v381 = RtlUIntAdd(dwBytes, v316[2], (int *)&dwBytes);
                      if ( v381 < 0
                        || (v386 = dwBytes,
                            *(_DWORD *)dwBytes = v316[4],
                            v381 = RtlUIntAdd(v386, 4, (int *)&dwBytes),
                            v381 < 0)
                        || (*(_DWORD *)v521 = v316[4],
                            memcpy((void *)dwBytes, (const void *)v316[5], *(size_t *)v521),
                            v381 = RtlUIntAdd(dwBytes, v316[4], (int *)&dwBytes),
                            v381 < 0) )
                      {
LABEL_641:
                        v387 = (void *)HIDWORD(v670);
                      }
                      else
                      {
                        v387 = 0;
                        v645 = (LPVOID)HIDWORD(v670);
                        LODWORD(Size) = v657;
                      }
                      if ( v387 )
                      {
                        v561 = v387;
                        v388 = GetProcessHeap();
                        HeapFree(v388, 0, v561);
                      }
                    }
                    else
                    {
                      v381 = -1073741801;
                    }
                  }
                  v325 = v381 | 0x10000000;
                  if ( v325 < 0 )
                    goto LABEL_823;
                  v657 = 0;
                  v662 = 0;
                  v628 = 8;
                  v389 = RtlUIntAdd(8u, v642, (int *)&v628);
                  v325 = v389 | 0x10000000;
                  if ( v389 < 0 )
                  {
LABEL_653:
                    v392 = HIDWORD(Size);
LABEL_654:
                    if ( v325 < 0 )
                      goto LABEL_823;
                    *(_DWORD *)v521 = v392;
                    v393 = GetProcessHeap();
                    v394 = HeapAlloc(v393, 8u, *(SIZE_T *)v521);
                    if ( v394 )
                    {
                      v395 = v394;
                      v666 = v394;
                      v325 = 0x10000000;
                    }
                    else
                    {
                      v395 = v666;
                      v325 = -805306345;
                    }
                    if ( v325 < 0 )
                      goto LABEL_823;
                    if ( v645 && v395 )
                    {
                      v603 = 0;
                      v601[0] = (unsigned int)v645;
                      v601[2] = Size;
                      v601[1] = (unsigned int)v395;
                      v602 = v392;
                      if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                        && (ProcAddress = (NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG))GetProcAddress(hModule, "NtQuerySystemInformation")) != 0 )
                      {
                        v404 = ((int (__thiscall *)(NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG), int, unsigned int *, int, _DWORD))ProcAddress)(
                                 ProcAddress,
                                 134,
                                 v601,
                                 20,
                                 0);
                        v325 = v404 | 0x10000000;
                        if ( v404 >= 0 )
                        {
                          v392 = v602;
                          HIDWORD(Size) = v602;
                        }
                      }
                      else
                      {
                        LastError = GetLastError();
                        v325 = LastError;
                        v402 = LastError < 0;
                        if ( LastError > 0 )
                        {
                          v325 = (unsigned __int16)LastError | 0x80070000;
                          v402 = 1;
                        }
                        if ( !v402 )
                          v325 = -2147467259;
                      }
                      if ( v325 == -805306333 )
                      {
                        v325 = -2147024774;
                        goto LABEL_823;
                      }
                      if ( v325 < 0 )
                        goto LABEL_823;
                      v658 = 0;
                      if ( v392 < 4 )
                        goto LABEL_692;
                      v406 = *(_DWORD *)v666;
                      v407 = (char *)v666 + 4;
                      if ( (char *)v666 + 4 >= v666 )
                      {
                        if ( v392 - 4 < v406 )
                          goto LABEL_692;
                        v408 = (unsigned int *)&v407[v406];
                        v662 = &v407[v406];
                        if ( &v407[v406] >= v407 && v406 < 0xFFFFFFFC )
                        {
                          if ( HIDWORD(Size) - (v406 + 4) < 4 )
                            goto LABEL_692;
                          v409 = *v408;
                          v410 = (unsigned int)(v408 + 1);
                          v683 = v409;
                          if ( v410 >= (unsigned int)v662 )
                          {
                            LODWORD(v655) = v406 + 8;
                            if ( v406 + 8 >= v406 + 4 )
                            {
                              v411 = v655;
                              if ( HIDWORD(Size) - (int)v655 < v409 )
                                goto LABEL_692;
                              LODWORD(v655) = v410 + v409;
                              if ( v410 + v409 >= v410 && v411 + v409 >= v411 )
                              {
                                if ( HIDWORD(Size) - (v411 + v409) < 4 )
                                  goto LABEL_692;
                                v412 = *(_DWORD *)v655;
                                v657 = (void *)(v655 + 4);
                                v13 = dwBytes_4;
                                v679 = v412;
                                if ( (int)v655 + 4 >= (unsigned int)v655 )
                                {
                                  v413 = v411 + v409;
                                  v414 = v411 + v409 + 4;
                                  if ( v414 >= v413 )
                                  {
                                    if ( HIDWORD(Size) - v414 < v412 )
                                      goto LABEL_692;
                                    LODWORD(v655) = v414 + v412;
                                    if ( v414 + v412 >= v414 )
                                    {
                                      if ( HIDWORD(Size) == (_DWORD)v655 && v412 + v409 + v406 + 12 == HIDWORD(Size) )
                                      {
                                        *(_DWORD *)v521 = 24;
                                        v415 = GetProcessHeap();
                                        v416 = (char *)HeapAlloc(v415, 8u, *(SIZE_T *)v521);
                                        if ( !v416 )
                                        {
                                          v405 = -1073741801;
LABEL_734:
                                          if ( v405 < 0 )
                                          {
                                            v429 = v658;
                                          }
                                          else
                                          {
                                            v429 = 0;
                                            v661 = v658;
                                          }
                                          if ( v429 )
                                          {
                                            if ( *((_DWORD *)v429 + 1) )
                                            {
                                              v565 = (void *)*((_DWORD *)v429 + 1);
                                              v430 = GetProcessHeap();
                                              HeapFree(v430, 0, v565);
                                              *((_DWORD *)v429 + 1) = 0;
                                            }
                                            if ( *((_DWORD *)v429 + 3) )
                                            {
                                              v566 = (void *)*((_DWORD *)v429 + 3);
                                              v431 = GetProcessHeap();
                                              HeapFree(v431, 0, v566);
                                              *((_DWORD *)v429 + 3) = 0;
                                            }
                                            if ( *((_DWORD *)v429 + 5) )
                                            {
                                              v567 = (void *)*((_DWORD *)v429 + 5);
                                              v432 = GetProcessHeap();
                                              HeapFree(v432, 0, v567);
                                              *((_DWORD *)v429 + 5) = 0;
                                            }
                                            v433 = GetProcessHeap();
                                            HeapFree(v433, 0, v429);
                                          }
LABEL_746:
                                          v325 = v405 | 0x10000000;
                                          if ( v325 < 0 )
                                            goto LABEL_823;
                                          v652 = 0;
                                          v653 = 0;
                                          if ( !v661
                                            || (v434 = (unsigned __int8 *)*((_DWORD *)v661 + 1),
                                                (v683 = (unsigned int)v434) == 0)
                                            || (v435 = *(_DWORD *)v661) == 0 )
                                          {
                                            v325 = -805306355;
                                            goto LABEL_823;
                                          }
                                          v650 = 0;
                                          v436 = v435 - 8;
                                          *(_DWORD *)v521 = v436;
                                          v642 = v436;
                                          v437 = GetProcessHeap();
                                          v438 = HeapAlloc(v437, 0, *(SIZE_T *)v521);
                                          LODWORD(Size) = v438;
                                          if ( !v438 )
                                            goto LABEL_782;
                                          v657 = v434;
                                          v678 = -1419157410;
                                          v439 = 0;
                                          v679 = 133239679;
                                          Src[0] = v438;
                                          v440 = v436 & 7;
                                          if ( v440 )
                                          {
                                            v648 = 0;
                                            LODWORD(v655) = 0;
                                            v664 = 0;
                                            for ( j = 0; j < v440; ++j )
                                            {
                                              v442 = *v434++;
                                              if ( j >= 4 )
                                                v648 |= v442 << v647;
                                              else
                                                v664 |= v442 << (v647 - 32);
                                              v647 -= 8;
                                            }
                                            v443 = Src[0];
                                            v657 = v434;
                                            LODWORD(v655) = 0;
                                            v647 = v664 ^ 0x92F65A5;
                                            dwBytes = v648 ^ 0x699A899C;
                                            v662 = (LPVOID)(v664 ^ 0x92F65A5);
                                            v658 = (char *)(v648 ^ 0x699A899C);
                                            for ( k = 0; k < v440; ++k )
                                            {
                                              LODWORD(v655) = v443 + 1;
                                              if ( k >= 4 )
                                              {
                                                v658 = (char *)__ROL4__(v658, 8);
                                                v445 = (char)v658;
                                              }
                                              else
                                              {
                                                v662 = (LPVOID)__ROL4__(v662, 8);
                                                v445 = (char)v662;
                                              }
                                              *v443 = v445;
                                              v443 = (_BYTE *)v655;
                                            }
                                            v13 = dwBytes_4;
                                            Src[0] = (LPVOID)v655;
                                            if ( (unsigned int)v440 > 4 )
                                            {
                                              dwBytes = dwBytes >> (8 * (8 - v440)) << (8 * (8 - v440));
                                              goto LABEL_769;
                                            }
                                            dwBytes = 0;
                                            if ( (unsigned int)v440 >= 4 )
                                            {
LABEL_769:
                                              v447 = (char *)v642;
                                              v641 = (char *)(v642 >> 3);
                                              if ( v642 >> 3 )
                                              {
                                                v656 = (LPVOID)4991;
                                                HIDWORD(v670) = 24670;
                                                LODWORD(v670) = HIWORD(v678);
                                                v448 = (unsigned __int8 *)v657 + 2;
                                                v646 = (LPVOID)-1399295199;
                                                v449 = v647;
                                                v681 = HIWORD(v679);
                                                v450 = dwBytes;
                                                v643 = (char *)Src[0] + 7;
                                                v649 = (char *)v657 + 2;
                                                do
                                                {
                                                  v451 = v448[1] | ((*v448 | ((*(v448 - 1) | (*(v448 - 2) << 8)) << 8)) << 8);
                                                  v452 = v451 ^ v449;
                                                  v453 = (unsigned __int8 *)v649;
                                                  v454 = (*((unsigned __int8 *)v649 + 4) | ((*((unsigned __int8 *)v649
                                                                                             + 3) | (v448[2] << 8)) << 8)) << 8;
                                                  v649 = (char *)v649 + 8;
                                                  v455 = v453[5] | v454;
                                                  dwBytes = v452 ^ v455 ^ v450 ^ (unsigned int)v646;
                                                  v456 = (__ROL4__(dwBytes, 10)
                                                        + (_DWORD)v656 * __ROL4__(dwBytes + 1419157410, 5)) ^ v452;
                                                  dwBytes ^= v670 * __ROR4__(v456 + 133239679, 9) - __ROL4__(v456, 2);
                                                  v457 = (HIDWORD(v670) * (dwBytes - (_DWORD)v656) - (dwBytes >> 13)) ^ v456;
                                                  v458 = (v681 * __ROL4__(v670 ^ v457, 6) - __ROL4__(v457, 2)) ^ dwBytes;
                                                  v459 = (133239679 - (v458 ^ 0xAB69605E)) ^ v457;
                                                  dwBytes = (v670 * (v459 ^ (unsigned int)v656)) ^ __ROR4__(v459, 6) ^ v458;
                                                  v460 = (__ROL4__(dwBytes, 2)
                                                        + HIDWORD(v670) * __ROR4__(dwBytes + 133239679, 15)) ^ v459;
                                                  dwBytes ^= v681 * __ROR4__(v460 + 1419157410, 14) - __ROL4__(v460, 8);
                                                  v461 = __ROR4__(dwBytes, 10) ^ ((_DWORD)v656
                                                                                * __ROR4__(dwBytes ^ 0xAB69605E, 12)) ^ v460;
                                                  dwBytes ^= (v461 >> 10) ^ (v670 * (v681 ^ v461));
                                                  v462 = (v681 * (HIDWORD(v670) + __ROR4__(~dwBytes, 5))) ^ v461;
                                                  dwBytes ^= (v462 - v681) ^ 0xAB69605E;
                                                  v463 = ((dwBytes >> 2) + (_DWORD)v656 * __ROL4__(v681 ^ dwBytes, 2)) ^ v462;
                                                  dwBytes ^= __ROL4__(v463, 7) + v670 * __ROR4__(v463 - 133239679, 6);
                                                  v464 = (HIDWORD(v670) * (dwBytes ^ (unsigned int)v656)
                                                        + __ROR4__(dwBytes, 9)) ^ v463;
                                                  dwBytes ^= __ROL4__(v464, 7) + v681 * __ROL4__(v670 ^ v464, 5);
                                                  v465 = dwBytes ^ (unsigned int)v646 ^ v464;
                                                  dwBytes ^= (_DWORD)v656 * (__ROR4__(v465, 3) - v670);
                                                  v466 = (HIDWORD(v670) * __ROR4__(dwBytes - 133239679, 1)
                                                        - __ROR4__(dwBytes, 6)) ^ v465;
                                                  dwBytes ^= __ROL4__(v466, 14) + v681 * __ROL4__(v466 - 1419157410, 3);
                                                  v467 = ((_DWORD)v656 * __ROL4__(dwBytes - 1419157410, 15)
                                                        - __ROR4__(dwBytes, 14)) ^ v466;
                                                  dwBytes ^= (v467 >> 3) ^ (v670 * (HIDWORD(v670) ^ v467));
                                                  v468 = v643;
                                                  v469 = v664 ^ __ROL4__(dwBytes, 2) ^ (HIDWORD(v670)
                                                                                      * __ROL4__(dwBytes ^ 0x7F1137F, 4)) ^ v467;
                                                  v664 = v451;
                                                  v470 = v648 ^ dwBytes;
                                                  *((char *)v643 - 4) = v469;
                                                  *v468 = v470;
                                                  v471 = __ROR4__(v469, 8);
                                                  *(v468 - 5) = v471;
                                                  v472 = __ROR4__(v470, 8);
                                                  *(v468 - 1) = v472;
                                                  v473 = __ROR4__(v471, 8);
                                                  *(v468 - 6) = v473;
                                                  v474 = __ROR4__(v472, 8);
                                                  *(v468 - 2) = v474;
                                                  v475 = __ROR4__(v473, 8);
                                                  v476 = __ROR4__(v474, 8);
                                                  *(v468 - 7) = v475;
                                                  *(v468 - 3) = v476;
                                                  v449 = __ROR4__(v475, 8);
                                                  v450 = __ROR4__(v476, 8);
                                                  v122 = v641-- == (char *)1;
                                                  v648 = v455;
                                                  v448 = (unsigned __int8 *)v649;
                                                  v643 = v468 + 8;
                                                }
                                                while ( !v122 );
                                                v13 = dwBytes_4;
                                                v447 = (char *)v642;
                                              }
                                              v477 = (void *)Size;
                                              v478 = 0;
                                              if ( v447 )
                                              {
                                                do
                                                {
                                                  v439 ^= *(_BYTE *)(v478 + Size);
                                                  ++v478;
                                                }
                                                while ( v478 < (unsigned int)v447 );
                                              }
                                              if ( v439 == *(_QWORD *)&v447[v683] )
                                              {
                                                v479 = Size;
                                                v653 = v447;
                                                v652 = (LPVOID)Size;
                                                v477 = 0;
                                              }
                                              else
                                              {
                                                v479 = (int)v652;
                                                v650 = -1073425151;
                                              }
                                              if ( v477 )
                                              {
                                                v480 = GetProcessHeap();
                                                HeapFree(v480, 0, v477);
                                              }
                                              if ( v650 >= 0 )
                                              {
                                                *(_DWORD *)psz = v479;
                                                v481 = 0;
                                                v482 = (char *)v653;
                                                v325 = 0x10000000;
                                                HIDWORD(v655) = v653;
LABEL_783:
                                                if ( v481 )
                                                {
                                                  v568 = v481;
                                                  v483 = GetProcessHeap();
                                                  HeapFree(v483, 0, v568);
                                                }
                                                if ( v325 < 0 )
                                                  goto LABEL_823;
                                                v648 = 0;
                                                v664 = *(_DWORD *)psz;
                                                if ( (unsigned int)v482 < 4 )
                                                  goto LABEL_821;
                                                v646 = **(LPVOID **)psz;
                                                v484 = RtlUIntAdd(*(unsigned int *)psz, 4, (int *)&v664);
                                                if ( v484 < 0 )
                                                  goto LABEL_822;
                                                v484 = RtlUIntAdd(0, 4, (int *)&v648);
                                                if ( v484 < 0 )
                                                  goto LABEL_822;
                                                if ( (unsigned int)&v482[-v648] < 4 )
                                                  goto LABEL_821;
                                                v485 = *(LPVOID *)v664;
                                                v657 = *(void **)v664;
                                                v484 = RtlUIntAdd(v664, 4, (int *)&v664);
                                                if ( v484 < 0 )
                                                  goto LABEL_822;
                                                v484 = RtlUIntAdd(v648, 4, (int *)&v648);
                                                if ( v484 < 0 )
                                                  goto LABEL_822;
                                                if ( HIDWORD(v655) - v648 < (unsigned int)v485 )
                                                  goto LABEL_821;
                                                v484 = RtlUIntAdd(v648, (int)v485, (int *)&v648);
                                                if ( v484 < 0 )
                                                {
LABEL_822:
                                                  v325 = v484 | 0x10000000;
                                                  goto LABEL_823;
                                                }
                                                if ( HIDWORD(v655) + *(_DWORD *)psz < (unsigned int)v485 + v664
                                                  || *(_DWORD *)psz + HIDWORD(v655) - (_DWORD)v485 - v664 >= 8 )
                                                {
LABEL_821:
                                                  v484 = -1073741762;
                                                  goto LABEL_822;
                                                }
                                                v486 = 0;
                                                v484 = 0;
                                                v647 = 0;
                                                v658 = 0;
                                                if ( v664 )
                                                {
                                                  v487 = (int *)v664;
                                                  v484 = RtlUIntAdd(v664, (int)v657, (int *)&v662);
                                                  if ( v484 >= 0 )
                                                  {
                                                    v488 = (int *)v662;
                                                    while ( v487 < v488 )
                                                    {
                                                      v484 = RtlUIntAdd((unsigned int)v487, 4, (int *)&v655);
                                                      if ( v484 < 0 )
                                                        goto LABEL_822;
                                                      if ( (unsigned int)v655 > (unsigned int)v662 )
                                                        goto LABEL_814;
                                                      v484 = RtlUIntAdd(4u, *v487, (int *)&v683);
                                                      if ( v484 < 0 )
                                                      {
                                                        v489 = v617;
                                                      }
                                                      else
                                                      {
                                                        v489 = v683;
                                                        v617 = v683;
                                                      }
                                                      if ( v484 < 0 )
                                                        goto LABEL_822;
                                                      v484 = RtlUIntAdd((unsigned int)v487, v489, (int *)&v679);
                                                      if ( v484 < 0 )
                                                        goto LABEL_822;
                                                      v487 = (int *)v679;
                                                      v488 = (int *)v662;
                                                      if ( v679 > (unsigned int)v662 )
                                                        goto LABEL_814;
                                                      ++v647;
                                                    }
                                                    if ( v487 == v488 )
                                                    {
                                                      v485 = v657;
                                                      v486 = v658;
                                                      goto LABEL_811;
                                                    }
LABEL_814:
                                                    v484 = -1073741811;
                                                  }
                                                  goto LABEL_822;
                                                }
LABEL_811:
                                                if ( v485 )
                                                {
                                                  *(_DWORD *)v521 = v485;
                                                  v490 = GetProcessHeap();
                                                  v486 = (char *)HeapAlloc(v490, 8u, *(SIZE_T *)v521);
                                                  v658 = v486;
                                                  if ( !v486 )
                                                  {
                                                    v484 = -1073741801;
                                                    goto LABEL_819;
                                                  }
                                                  v484 = 0;
                                                }
                                                if ( v664 )
                                                {
                                                  *(_DWORD *)v521 = v485;
                                                  memcpy(v486, (const void *)v664, *(size_t *)v521);
                                                  v486 = v658;
                                                }
                                                v623 = v486;
                                                v621 = (LPVOID)v647;
LABEL_819:
                                                if ( v484 < 0 || v646 == v621 )
                                                  goto LABEL_822;
                                                goto LABEL_821;
                                              }
LABEL_782:
                                              v481 = v652;
                                              v325 = -805306367;
                                              v482 = (char *)HIDWORD(v655);
                                              goto LABEL_783;
                                            }
                                            v446 = v647 >> (8 * (4 - v440)) << (8 * (4 - v440));
                                          }
                                          else
                                          {
                                            v664 = 0;
                                            dwBytes = 0;
                                            v446 = 0;
                                          }
                                          v647 = v446;
                                          goto LABEL_769;
                                        }
                                        if ( v666 == (void *)-4 )
                                        {
                                          *(_DWORD *)v416 = 0;
                                          *((_DWORD *)v416 + 1) = 0;
                                        }
                                        else
                                        {
                                          *(_DWORD *)v521 = v406;
                                          *(_DWORD *)v416 = v406;
                                          v417 = GetProcessHeap();
                                          v418 = HeapAlloc(v417, 8u, *(SIZE_T *)v521);
                                          if ( !v418 )
                                          {
LABEL_714:
                                            v405 = -1073741801;
                                            goto LABEL_726;
                                          }
                                          *((_DWORD *)v416 + 1) = v418;
                                          *(_DWORD *)v521 = v406;
                                          memcpy(v418, (char *)v666 + 4, *(size_t *)v521);
                                        }
                                        if ( v662 == (LPVOID)-4 )
                                        {
                                          *((_DWORD *)v416 + 2) = 0;
                                          *((_DWORD *)v416 + 3) = 0;
                                        }
                                        else
                                        {
                                          v419 = v683;
                                          *(_DWORD *)v521 = v683;
                                          *((_DWORD *)v416 + 2) = v683;
                                          v420 = GetProcessHeap();
                                          v421 = HeapAlloc(v420, 8u, *(SIZE_T *)v521);
                                          if ( !v421 )
                                            goto LABEL_714;
                                          *((_DWORD *)v416 + 3) = v421;
                                          *(_DWORD *)v521 = v419;
                                          memcpy(v421, (char *)v662 + 4, *(size_t *)v521);
                                        }
                                        if ( v657 )
                                        {
                                          v422 = v679;
                                          *(_DWORD *)v521 = v679;
                                          *((_DWORD *)v416 + 4) = v679;
                                          v423 = GetProcessHeap();
                                          v424 = HeapAlloc(v423, 8u, *(SIZE_T *)v521);
                                          if ( !v424 )
                                            goto LABEL_714;
                                          *((_DWORD *)v416 + 5) = v424;
                                          *(_DWORD *)v521 = v422;
                                          memcpy(v424, v657, *(size_t *)v521);
                                        }
                                        else
                                        {
                                          *((_DWORD *)v416 + 4) = 0;
                                          *((_DWORD *)v416 + 5) = 0;
                                        }
                                        v658 = v416;
                                        v416 = 0;
                                        v405 = 0;
LABEL_726:
                                        if ( v416 )
                                        {
                                          if ( *((_DWORD *)v416 + 1) )
                                          {
                                            v562 = (void *)*((_DWORD *)v416 + 1);
                                            v425 = GetProcessHeap();
                                            HeapFree(v425, 0, v562);
                                            *((_DWORD *)v416 + 1) = 0;
                                          }
                                          if ( *((_DWORD *)v416 + 3) )
                                          {
                                            v563 = (void *)*((_DWORD *)v416 + 3);
                                            v426 = GetProcessHeap();
                                            HeapFree(v426, 0, v563);
                                            *((_DWORD *)v416 + 3) = 0;
                                          }
                                          if ( *((_DWORD *)v416 + 5) )
                                          {
                                            v564 = (void *)*((_DWORD *)v416 + 5);
                                            v427 = GetProcessHeap();
                                            HeapFree(v427, 0, v564);
                                            *((_DWORD *)v416 + 5) = 0;
                                          }
                                          v428 = GetProcessHeap();
                                          HeapFree(v428, 0, v416);
                                        }
                                        goto LABEL_734;
                                      }
LABEL_692:
                                      v405 = -1073741762;
                                      goto LABEL_746;
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                      v405 = -1073741675;
                      goto LABEL_746;
                    }
                    v325 = -2147024809;
LABEL_823:
                    if ( v651 )
                    {
                      v569 = v651;
                      v491 = GetProcessHeap();
                      HeapFree(v491, 0, v569);
                    }
                    v492 = v644;
                    if ( v644 )
                    {
                      if ( *((_DWORD *)v644 + 1) )
                      {
                        v570 = (void *)*((_DWORD *)v644 + 1);
                        v493 = GetProcessHeap();
                        HeapFree(v493, 0, v570);
                        v492[1] = 0;
                      }
                      if ( v492[3] )
                      {
                        v571 = (void *)v492[3];
                        v494 = GetProcessHeap();
                        HeapFree(v494, 0, v571);
                        v492[3] = 0;
                      }
                      if ( v492[5] )
                      {
                        v572 = (void *)v492[5];
                        v495 = GetProcessHeap();
                        HeapFree(v495, 0, v572);
                        v492[5] = 0;
                      }
                      v496 = GetProcessHeap();
                      HeapFree(v496, 0, v492);
                    }
                    if ( v645 )
                    {
                      v573 = v645;
                      v497 = GetProcessHeap();
                      HeapFree(v497, 0, v573);
                    }
                    if ( v666 )
                    {
                      v574 = v666;
                      v498 = GetProcessHeap();
                      HeapFree(v498, 0, v574);
                    }
                    v499 = v661;
                    if ( v661 )
                    {
                      if ( *((_DWORD *)v661 + 1) )
                      {
                        v575 = (void *)*((_DWORD *)v661 + 1);
                        v500 = GetProcessHeap();
                        HeapFree(v500, 0, v575);
                        v499[1] = 0;
                      }
                      if ( v499[3] )
                      {
                        v576 = (void *)v499[3];
                        v501 = GetProcessHeap();
                        HeapFree(v501, 0, v576);
                        v499[3] = 0;
                      }
                      if ( v499[5] )
                      {
                        v577 = (void *)v499[5];
                        v502 = GetProcessHeap();
                        HeapFree(v502, 0, v577);
                        v499[5] = 0;
                      }
                      v503 = GetProcessHeap();
                      HeapFree(v503, 0, v499);
                    }
                    if ( *(_DWORD *)psz )
                    {
                      v578 = *(LPVOID **)psz;
                      v504 = GetProcessHeap();
                      HeapFree(v504, 0, v578);
                    }
                    if ( v325 >= 0 )
                    {
                      v505 = (unsigned int)v621;
                      if ( v621 )
                      {
                        v506 = (int *)v623;
                        if ( v623 )
                        {
                          v657 = v623;
                          if ( (RtlUIntAdd((unsigned int)v623, 4, (int *)&v657) & 0x80000000) == 0
                            && *v506 == 4
                            && *(*v506 != 0 ? (int *)v657 : 0) >= 0
                            && v505 > 1 )
                          {
                            *(_DWORD *)psz = v506;
                            if ( (RtlUIntAdd((unsigned int)v506, 4, (int *)psz) & 0x80000000) == 0 )
                              RtlUIntAdd(*(unsigned int *)psz, *v506, (int *)psz);
                            v13 = dwBytes_4;
                          }
                        }
                      }
                    }
                    goto LABEL_857;
                  }
                  v390 = (v628 + 7) & 0xFFFFFFF8;
                  if ( v390 >= v628 )
                  {
                    v627 = (v628 + 7) & 0xFFFFFFF8;
                    v325 = RtlUIntAdd(v390, 8, (int *)&v627);
                    v391 = (char *)v627;
                    if ( v325 >= 0 )
                      goto LABEL_650;
                  }
                  else
                  {
                    v325 = -1073741675;
                  }
                  v391 = v619;
LABEL_650:
                  v658 = v391;
                  if ( v325 >= 0 )
                  {
                    if ( v667 )
                    {
                      v664 = (unsigned int)v667;
                      LODWORD(v655) = *(_DWORD *)v667;
                      v325 = RtlUIntAdd((unsigned int)v667, 4, (int *)&v664);
                      if ( v325 >= 0 )
                      {
                        v325 = RtlUIntAdd(v664, v655, (int *)&v664);
                        if ( v325 >= 0 )
                        {
                          v396 = *(void **)v664;
                          v325 = RtlUIntAdd(v664, 4, (int *)&v664);
                          if ( v325 >= 0 )
                          {
                            v657 = v396;
                            v397 = v667;
                            v398 = 0;
                            v664 = (unsigned int)v667;
                            while ( 1 )
                            {
                              LODWORD(v655) = *(_DWORD *)v397;
                              v325 = RtlUIntAdd((unsigned int)v397, 4, (int *)&v664);
                              if ( v325 < 0 )
                                break;
                              v325 = RtlUIntAdd(v664, v655, (int *)&v664);
                              if ( v325 < 0 )
                                break;
                              v397 = (unsigned __int8 *)v664;
                              if ( (unsigned int)++v398 >= 2 )
                              {
                                v399 = *(LPVOID *)v664;
                                v325 = RtlUIntAdd(v664, 4, (int *)&v664);
                                if ( v325 < 0 )
                                  goto LABEL_653;
                                LODWORD(v670) = 4;
                                v325 = RtlUIntAdd(4u, (int)v658, (int *)&v670);
                                if ( v325 < 0
                                  || (v325 = RtlUIntAdd(v670, 4, (int *)&v670), v325 < 0)
                                  || (v325 = RtlUIntAdd(v670, (int)v657, (int *)&v670), v325 < 0)
                                  || (v325 = RtlUIntAdd(v670, 4, (int *)&v670), v325 < 0)
                                  || (v400 = RtlUIntAdd(v670, (int)v399, (int *)&v670),
                                      v392 = v670,
                                      v325 = v400,
                                      v400 < 0) )
                                {
                                  v392 = v589;
                                  if ( v325 < 0 )
                                    goto LABEL_653;
                                }
                                if ( v392 > 0x400000 )
                                {
                                  v325 = -2147418113;
                                  goto LABEL_823;
                                }
                                HIDWORD(Size) = v392;
                                goto LABEL_654;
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
                  goto LABEL_653;
                }
              }
            }
          }
        }
LABEL_857:
        v507 = v667;
      }
      else
      {
LABEL_869:
        v507 = 0;
      }
      v29 = v665;
LABEL_859:
      if ( v507 )
      {
        v579 = v507;
        v508 = GetProcessHeap();
        HeapFree(v508, 0, v579);
      }
      if ( v623 )
      {
        v580 = v623;
        v509 = GetProcessHeap();
        HeapFree(v509, 0, v580);
      }
      if ( v668 )
      {
        v581 = (void *)v668;
        v510 = GetProcessHeap();
        HeapFree(v510, 0, v581);
      }
      if ( v29 )
      {
        v511 = GetProcessHeap();
        HeapFree(v511, 0, v29);
      }
      goto LABEL_867;
    }
    v643 = v17;
    qmemcpy(v17, &unk_69D42CB8, 0xA0u);
    *(_DWORD *)v521 = 8;
    v19 = GetProcessHeap();
    v20 = HeapAlloc(v19, 8u, *(SIZE_T *)v521);
    v644 = v20;
    if ( !v20 )
      goto LABEL_27;
    *v20 = dword_69D42D58;
    v20[1] = dword_69D42D5C;
    v646 = v20;
    v36 = __rdtsc();
    v641 = (char *)HIDWORD(v36);
    v642 = v36;
    v13 = RtlUIntAdd(4u, 4, (int *)&v668);
    dwBytes_4 = v13;
    if ( v13 < 0 )
      goto LABEL_28;
    v650 = v668;
    v37 = v668;
    LODWORD(Size) = v668;
    v13 = RtlUIntAdd(4u, 160, (int *)&v668);
    dwBytes_4 = v13;
    if ( v13 < 0 )
      goto LABEL_28;
    v38 = v668 + v37;
    if ( v668 + v37 < v37 )
      v39 = -1;
    else
      v39 = v668 + v37;
    v13 = v38 < (unsigned int)Size ? -805306219 : 0x10000000;
    dwBytes_4 = v13;
    if ( v38 < v650 )
      goto LABEL_554;
    v13 = RtlUIntAdd(4u, 8, (int *)&v668);
    dwBytes_4 = v13;
    if ( v13 < 0 )
      goto LABEL_28;
    v40 = v668 + v39;
    v661 = (LPVOID)(v668 + v39 < v39 ? -1 : v668 + v39);
    v13 = v40 < v39 ? -805306219 : 0x10000000;
    dwBytes_4 = v13;
    if ( v40 < v39 )
      goto LABEL_554;
    v13 = RtlUIntAdd(4u, 8, (int *)&v668);
    dwBytes_4 = v13;
    if ( v13 < 0 )
      goto LABEL_28;
    v41 = (char *)v661;
    v42 = (char *)v661 + v668;
    if ( (char *)v661 + v668 < v661 )
    {
      v43 = -1;
      v661 = (LPVOID)-1;
    }
    else
    {
      v43 = (unsigned int)v661 + v668;
      v661 = (char *)v661 + v668;
    }
    v13 = v42 < v41 ? -805306219 : 0x10000000;
    dwBytes_4 = v13;
    if ( v42 < v41 )
      goto LABEL_554;
    if ( StringCchLengthW((STRSAFE_PCNZWCH)&v668, *(size_t *)&v521[4], a1) < 0 )
    {
      v13 = -1073741762;
LABEL_27:
      dwBytes_4 = v13;
LABEL_28:
      dwBytes = (unsigned int)lpMem;
LABEL_29:
      v12 = v660;
LABEL_30:
      v18 = (LPVOID)dwBytes;
      goto LABEL_31;
    }
    v13 = RtlUIntAdd(4u, 2 * v668 + 2, (int *)&Size);
    dwBytes_4 = v13;
    if ( v13 < 0 )
      goto LABEL_28;
    v44 = (void *)(Size + v43);
    if ( (unsigned int)Size + v43 < v43 )
    {
      v45 = -1;
      v645 = (LPVOID)-1;
    }
    else
    {
      v45 = Size + v43;
      v645 = v44;
    }
    v13 = v44 < v661 ? -805306219 : 0x10000000;
    dwBytes_4 = v13;
    if ( v44 < v661 )
      goto LABEL_554;
    v13 = RtlUIntAdd(4u, 4, (int *)&v668);
    dwBytes_4 = v13;
    if ( v13 < 0 )
      goto LABEL_28;
    v46 = v668 + v45;
    v47 = v668 + v45 < v45 ? -1 : v668 + v45;
    v13 = v46 < (unsigned int)v645 ? -805306219 : 0x10000000;
    dwBytes_4 = v13;
    if ( v46 < (unsigned int)v645 )
      goto LABEL_554;
    v13 = RtlUIntAdd(4u, 4, (int *)&v668);
    dwBytes_4 = v13;
    if ( v13 < 0 )
      goto LABEL_28;
    v48 = v668 + v47;
    if ( v668 + v47 < v47 )
    {
      v49 = -1;
      v663 = -1;
    }
    else
    {
      v49 = v668 + v47;
      v663 = v668 + v47;
    }
    v13 = v48 < v47 ? -805306219 : 0x10000000;
    dwBytes_4 = v13;
    if ( v48 < v47 )
    {
LABEL_554:
      dwBytes = (unsigned int)lpMem;
      v12 = v660;
      goto LABEL_555;
    }
    *(_DWORD *)v521 = v49;
    v50 = GetProcessHeap();
    v51 = HeapAlloc(v50, 8u, *(SIZE_T *)v521);
    dwBytes = (unsigned int)v51;
    if ( !v51 )
    {
      v13 = -1073741801;
      goto LABEL_27;
    }
    v52 = 0;
    LODWORD(v670) = 0;
    v13 = RtlUIntAdd((unsigned int)v51, 4, (int *)&v683);
    v53 = (char *)(v49 + dwBytes);
    dwBytes_4 = v13;
    v54 = (LPVOID *)dwBytes;
    v55 = 0;
    Src[0] = v53;
    if ( v13 < 0 )
    {
      Src[0] = v53;
    }
    else
    {
      if ( dwBytes + 8 > (unsigned int)v53 )
      {
LABEL_94:
        v13 = -1073741789;
LABEL_95:
        dwBytes_4 = v13;
        goto LABEL_29;
      }
      v56 = (_DWORD *)v683;
      *(_DWORD *)dwBytes = 4;
      *v56 = 0;
      v52 = 1;
      LODWORD(v670) = 1;
      v55 = 1;
    }
    if ( v13 < 0 )
      goto LABEL_553;
    v661 = 0;
    *(_DWORD *)psz = v54;
    if ( v55 )
    {
      while ( 1 )
      {
        v13 = RtlUIntAdd(4u, (int)*v54, (int *)&v668);
        dwBytes_4 = v13;
        if ( v13 < 0 )
        {
          v57 = v614;
        }
        else
        {
          v57 = v668;
          v614 = v668;
        }
        if ( v13 < 0 )
          break;
        v13 = RtlUIntAdd((unsigned int)v54, v57, (int *)psz);
        dwBytes_4 = v13;
        if ( v13 < 0 )
          break;
        v54 = *(LPVOID **)psz;
        v661 = (char *)v661 + 1;
        if ( (unsigned int)v661 >= v52 )
          goto LABEL_106;
      }
      v18 = (LPVOID)dwBytes;
    }
    else
    {
LABEL_106:
      v58 = RtlUIntAdd((unsigned int)v54, 4, (int *)&v683);
      v18 = (LPVOID)dwBytes;
      v13 = v58;
      dwBytes_4 = v58;
      if ( v58 < 0 )
        goto LABEL_109;
      if ( (unsigned int)(v54 + 41) > dwBytes + v663 )
      {
        v13 = -1073741789;
        dwBytes_4 = -1073741789;
        goto LABEL_109;
      }
      v59 = (void *)v683;
      *v54 = (LPVOID)160;
      qmemcpy(v59, v653, 0xA0u);
      v52 = v670 + 1;
      LODWORD(v670) = v670 + 1;
    }
    if ( v13 >= 0 )
    {
      v661 = 0;
      v60 = (LPVOID *)dwBytes;
      for ( *(_DWORD *)psz = dwBytes; (unsigned int)v661 < v52; v661 = (char *)v661 + 1 )
      {
        v13 = RtlUIntAdd(4u, (int)*v60, (int *)&v668);
        dwBytes_4 = v13;
        if ( v13 < 0 )
        {
          v61 = v609;
        }
        else
        {
          v61 = v668;
          v609 = v668;
        }
        if ( v13 < 0 )
          goto LABEL_553;
        v13 = RtlUIntAdd((unsigned int)v60, v61, (int *)psz);
        dwBytes_4 = v13;
        if ( v13 < 0 )
          goto LABEL_553;
        v60 = *(LPVOID **)psz;
      }
      v13 = RtlUIntAdd((unsigned int)v60, 4, (int *)&v683);
      dwBytes_4 = v13;
      if ( v13 >= 0 )
      {
        if ( v60 + 3 > Src[0] )
          goto LABEL_94;
        v62 = v644;
        v63 = v52 + 1;
        v64 = (_DWORD *)v683;
        *v60 = (LPVOID)8;
        LODWORD(v670) = v63;
        *v64 = *v62;
        v64[1] = v62[1];
        v661 = 0;
        v65 = (LPVOID *)dwBytes;
        for ( *(_DWORD *)psz = dwBytes; (unsigned int)v661 < v63; v661 = (char *)v661 + 1 )
        {
          v13 = RtlUIntAdd(4u, (int)*v65, (int *)&v668);
          dwBytes_4 = v13;
          if ( v13 < 0 )
          {
            v66 = v620;
          }
          else
          {
            v66 = v668;
            v620 = v668;
          }
          if ( v13 < 0 )
            goto LABEL_553;
          v13 = RtlUIntAdd((unsigned int)v65, v66, (int *)psz);
          dwBytes_4 = v13;
          if ( v13 < 0 )
            goto LABEL_553;
          v65 = *(LPVOID **)psz;
        }
        v13 = RtlUIntAdd((unsigned int)v65, 4, (int *)&v683);
        dwBytes_4 = v13;
        if ( v13 < 0 )
          goto LABEL_553;
        if ( v65 + 3 > Src[0] )
          goto LABEL_94;
        v67 = (_DWORD *)v683;
        v68 = v63 + 1;
        v69 = v642;
        *v65 = (LPVOID)8;
        LODWORD(v670) = v68;
        *v67 = v69;
        v67[1] = v641;
        if ( StringCchLengthW(psz, *(size_t *)&v521[4], v585) < 0 )
        {
          v13 = -1073741762;
          goto LABEL_95;
        }
        v13 = RtlUIntAdd(*(unsigned int *)psz, 1, (int *)psz);
        dwBytes_4 = v13;
        if ( v13 < 0 )
          goto LABEL_553;
        LODWORD(Size) = 2 * *(_DWORD *)psz;
        if ( !(2 * *(_DWORD *)psz) )
        {
          v13 = -1073741811;
          goto LABEL_147;
        }
        v661 = 0;
        v70 = (LPVOID *)dwBytes;
        for ( *(_DWORD *)psz = dwBytes; (unsigned int)v661 < v68; v661 = (char *)v661 + 1 )
        {
          v13 = RtlUIntAdd(4u, (int)*v70, (int *)&v668);
          dwBytes_4 = v13;
          if ( v13 < 0 )
          {
            v71 = v618;
          }
          else
          {
            v71 = v668;
            v618 = v668;
          }
          if ( v13 < 0 )
            goto LABEL_553;
          v13 = RtlUIntAdd((unsigned int)v70, v71, (int *)psz);
          dwBytes_4 = v13;
          if ( v13 < 0 )
            goto LABEL_553;
          v70 = *(LPVOID **)psz;
        }
        v13 = RtlUIntAdd((unsigned int)v70, 4, (int *)&v683);
        dwBytes_4 = v13;
        if ( v13 >= 0 )
        {
          if ( (unsigned int)((unsigned int)v70 + Size + 4) <= v663 + dwBytes )
          {
            *(_DWORD *)v521 = Size;
            v513 = (void *)v683;
            *v70 = (LPVOID)Size;
            memcpy(v513, L"Security-SPP-AllowBrandingOverride", *(size_t *)v521);
            LODWORD(v670) = ++v68;
LABEL_148:
            if ( v13 < 0 )
              goto LABEL_553;
            v661 = 0;
            v72 = (LPVOID *)dwBytes;
            *(_DWORD *)psz = dwBytes;
            if ( v68 )
            {
              while ( 1 )
              {
                v13 = RtlUIntAdd(4u, (int)*v72, (int *)&v668);
                dwBytes_4 = v13;
                if ( v13 < 0 )
                {
                  v73 = v616;
                }
                else
                {
                  v73 = v668;
                  v616 = v668;
                }
                if ( v13 < 0 )
                  break;
                v13 = RtlUIntAdd((unsigned int)v72, v73, (int *)psz);
                dwBytes_4 = v13;
                if ( v13 < 0 )
                  break;
                v72 = *(LPVOID **)psz;
                v661 = (char *)v661 + 1;
                if ( (unsigned int)v661 >= v68 )
                  goto LABEL_156;
              }
            }
            else
            {
LABEL_156:
              v13 = RtlUIntAdd((unsigned int)v72, 4, (int *)&v683);
              dwBytes_4 = v13;
              if ( v13 >= 0 )
              {
                if ( (unsigned int)(v72 + 2) > v663 + dwBytes )
                  goto LABEL_94;
                v74 = (_DWORD *)v683;
                *v72 = (LPVOID)4;
                *v74 = 0;
                LODWORD(v670) = ++v68;
              }
            }
            if ( v13 < 0 )
              goto LABEL_553;
            v661 = 0;
            v75 = (LPVOID *)dwBytes;
            *(_DWORD *)psz = dwBytes;
            if ( v68 )
            {
              while ( 1 )
              {
                v13 = RtlUIntAdd(4u, (int)*v75, (int *)&v668);
                dwBytes_4 = v13;
                if ( v13 < 0 )
                {
                  v76 = v615;
                }
                else
                {
                  v76 = v668;
                  v615 = v668;
                }
                if ( v13 < 0 )
                  break;
                v13 = RtlUIntAdd((unsigned int)v75, v76, (int *)psz);
                dwBytes_4 = v13;
                if ( v13 < 0 )
                  break;
                v75 = *(LPVOID **)psz;
                v661 = (char *)v661 + 1;
                if ( (unsigned int)v661 >= v68 )
                  goto LABEL_167;
              }
            }
            else
            {
LABEL_167:
              v13 = RtlUIntAdd((unsigned int)v75, 4, (int *)&v683);
              dwBytes_4 = v13;
              if ( v13 >= 0 )
              {
                if ( (unsigned int)(v75 + 2) > v663 + dwBytes )
                  goto LABEL_94;
                v77 = (_DWORD *)v683;
                ++v68;
                *v75 = (LPVOID)4;
                *v77 = 4;
                LODWORD(v670) = v68;
              }
            }
            if ( v13 < 0 )
              goto LABEL_553;
            v13 = RtlUIntAdd(4u, 4, (int *)&v668);
            dwBytes_4 = v13;
            if ( v13 < 0 )
              goto LABEL_182;
            v665 = (LPVOID)v668;
            v13 = RtlUIntAdd(4u, 8, (int *)&v668);
            dwBytes_4 = v13;
            if ( v13 < 0 )
              goto LABEL_182;
            v13 = RtlUIntAdd((unsigned int)v665, v668, (int *)&v665);
            dwBytes_4 = v13;
            if ( v13 < 0 )
              goto LABEL_182;
            v13 = RtlUIntAdd(4u, 4, (int *)&v668);
            dwBytes_4 = v13;
            if ( v13 < 0 )
              goto LABEL_182;
            v13 = RtlUIntAdd((unsigned int)v665, v668, (int *)&v665);
            dwBytes_4 = v13;
            if ( v13 < 0 )
              goto LABEL_182;
            v13 = RtlUIntAdd(4u, 4, (int *)&v668);
            dwBytes_4 = v13;
            if ( v13 < 0 )
              goto LABEL_182;
            v13 = RtlUIntAdd((unsigned int)v665, v668, (int *)&v665);
            dwBytes_4 = v13;
            if ( v13 < 0 )
              goto LABEL_182;
            v13 = RtlUIntAdd(4u, 4, (int *)&v668);
            dwBytes_4 = v13;
            if ( v13 < 0
              || (v13 = RtlUIntAdd((unsigned int)v665, v668, (int *)&v665), dwBytes_4 = v13, v13 < 0)
              || (v13 = RtlUIntAdd(4u, 4, (int *)&v668), dwBytes_4 = v13, v13 < 0)
              || (v13 = RtlUIntAdd((unsigned int)v665, v668, (int *)&v665), v78 = v665, dwBytes_4 = v13, v13 < 0) )
            {
LABEL_182:
              v78 = v631;
            }
            v650 = (int)v78;
            if ( v13 < 0 )
              goto LABEL_553;
            v79 = 0;
            v651 = 0;
            HIDWORD(v655) = 0;
            v656 = 0;
            v662 = 0;
            Size = 0LL;
            v649 = 0;
            v667 = 0;
            Src[0] = 0;
            v652 = 0;
            v80 = __rdtsc();
            v653 = (LPVOID)HIDWORD(v80);
            v668 = v80;
            v633 = 8;
            v81 = RtlUIntAdd(8u, v663, (int *)&v633);
            if ( v81 >= 0 )
            {
              v661 = (LPVOID)((v633 + 7) & 0xFFFFFFF8);
              if ( (unsigned int)v661 >= v633 )
              {
                *(_DWORD *)v521 = (v633 + 7) & 0xFFFFFFF8;
                v82 = GetProcessHeap();
                v83 = (char *)HeapAlloc(v82, 8u, *(SIZE_T *)v521);
                v84 = v83;
                if ( v83 )
                {
                  v666 = v83;
                  *(_DWORD *)v83 = v68;
                  v81 = RtlUIntAdd((unsigned int)v83, 4, (int *)&v666);
                  if ( v81 >= 0 )
                  {
                    v85 = v666;
                    *(_DWORD *)v666 = v663;
                    v81 = RtlUIntAdd((unsigned int)v85, 4, (int *)&v666);
                    if ( v81 >= 0 )
                    {
                      v86 = (char *)v661;
                      *(_DWORD *)v521 = v663;
                      v518 = (const void *)dwBytes;
                      *(_DWORD *)((char *)v661 + (_DWORD)v84 - 8) = v668;
                      v514 = v666;
                      *(_DWORD *)&v86[(_DWORD)v84 - 4] = v653;
                      memcpy(v514, v518, *(size_t *)v521);
                      v651 = v84;
                      v84 = 0;
                      HIDWORD(v655) = v661;
                    }
                  }
                  if ( v84 )
                  {
                    v87 = GetProcessHeap();
                    HeapFree(v87, 0, v84);
                  }
                }
                else
                {
                  v81 = -1073741801;
                }
                v79 = HIDWORD(v655);
              }
              else
              {
                v81 = -1073741675;
              }
            }
            v13 = v81 | 0x10000000;
            dwBytes_4 = v13;
            if ( v13 < 0 )
              goto LABEL_444;
            *(_DWORD *)psz = 0;
            if ( v651 )
            {
              if ( v79
                && (*(_DWORD *)v521 = v79 + 8,
                    v679 = v79 + 8,
                    v89 = GetProcessHeap(),
                    v90 = (char *)HeapAlloc(v89, 0, *(SIZE_T *)v521),
                    (v653 = v90) != 0) )
              {
                v91 = 0;
                for ( m = 0; m < v79; ++m )
                  v91 ^= v651[m];
                v682 = -1313519016;
                v683 = -937506025;
                v658 = (char *)(v79 >> 3);
                if ( v79 >> 3 )
                {
                  HIDWORD(v670) = HIWORD(v683);
                  v665 = (LPVOID)19032;
                  v681 = HIWORD(v682);
                  v93 = 0;
                  v663 = 51991;
                  v661 = 0;
                  v94 = (unsigned __int8 *)(v651 + 2);
                  v644 = v90 + 7;
                  v95 = -1;
                  v645 = 0;
                  v668 = 2041282895;
                  v666 = v651 + 2;
                  do
                  {
                    v96 = v94[1] | ((*v94 | ((*(v94 - 1) | (*(v94 - 2) << 8)) << 8)) << 8);
                    v97 = (unsigned __int8 *)v666;
                    v98 = (*((unsigned __int8 *)v666 + 4) | ((*((unsigned __int8 *)v666 + 3) | (v94[2] << 8)) << 8)) << 8;
                    v666 = (char *)v666 + 8;
                    v99 = v97[5] | v98;
                    v100 = v99 ^ v95;
                    dwBytes_4 = v93 ^ v96 ^ (v100 - (_DWORD)v665) ^ 0xC81ECB17;
                    v101 = (__ROR4__(dwBytes_4, 7) + v681 * __ROR4__(v93 ^ v96 ^ (v100 - (_DWORD)v665), 15)) ^ v100;
                    dwBytes_4 ^= v663 * __ROR4__(v101 - 1313519016, 9) - __ROR4__(v101, 10);
                    v102 = (__ROL4__(dwBytes_4, 5) + HIDWORD(v670) * __ROL4__(dwBytes_4 ^ v663, 4)) ^ v101;
                    dwBytes_4 ^= -937506025 - (v102 ^ 0xB1B54A58);
                    v103 = (v681 * (dwBytes_4 - (_DWORD)v665) - (dwBytes_4 >> 6)) ^ v102;
                    v104 = ((_DWORD)v665 * (v663 ^ __ROR4__(v103, 15))) ^ dwBytes_4;
                    v105 = (v663 * (HIDWORD(v670) + __ROR4__(~v104, 3))) ^ v103;
                    dwBytes_4 = (v105 - (_DWORD)v665 + 937506025) ^ v104;
                    v106 = (v681 * (dwBytes_4 ^ HIDWORD(v670))) ^ __ROR4__(dwBytes_4, 10) ^ v105;
                    dwBytes_4 ^= __ROR4__(v106, 3) ^ (v663 * __ROL4__((unsigned int)v665 ^ v106, 6));
                    v107 = ((_DWORD)v665 * (__ROR4__(dwBytes_4, 15) - HIDWORD(v670))) ^ v106;
                    dwBytes_4 ^= (v107 >> 1) ^ ((_DWORD)v665 * (v107 ^ HIDWORD(v670)));
                    dwBytes_4 ^= (v107 >> 15) ^ ((_DWORD)v665 * __ROL4__(v107 - v663, 3));
                    v108 = (v681 * (dwBytes_4 - v663) - (dwBytes_4 >> 13)) ^ v107;
                    dwBytes_4 ^= __ROR4__(v108, 11) ^ (v663 * __ROR4__(-1313519016 - v108, 9));
                    v109 = (dwBytes_4 + 1313519016 - HIDWORD(v670)) ^ v108;
                    dwBytes_4 ^= (_DWORD)v665 * (v109 ^ v681) - __ROR4__(v109, 7);
                    v110 = (v681 * __ROL4__(dwBytes_4 ^ HIDWORD(v670), 4) - __ROR4__(dwBytes_4, 16)) ^ v109;
                    dwBytes_4 ^= __ROR4__(v110, 4) + v663 * __ROR4__(-1313519016 - v110, 10);
                    v111 = __ROR4__(dwBytes_4, 9) ^ (HIDWORD(v670) * __ROR4__(dwBytes_4 + 1313519016, 4)) ^ v110;
                    dwBytes_4 ^= (_DWORD)v665 * __ROL4__(v111 ^ 0xC81ECB17, 8) - __ROL4__(v111, 2);
                    v112 = (v681 * __ROR4__(-937506025 - dwBytes_4, 11) - __ROR4__(dwBytes_4, 12)) ^ v111;
                    v113 = v644;
                    dwBytes_4 ^= (v112 >> 8) ^ (v663 * (v112 ^ v681));
                    v114 = (unsigned int)v661 ^ dwBytes_4;
                    v115 = (unsigned int)v645 ^ dwBytes_4 ^ v668 ^ v112;
                    *((char *)v644 - 4) = (unsigned __int8)v661 ^ dwBytes_4;
                    *v113 = v115;
                    v116 = __ROR4__(v114, 8);
                    *(v113 - 5) = v116;
                    v117 = __ROR4__(v115, 8);
                    *(v113 - 1) = v117;
                    v118 = __ROR4__(v116, 8);
                    *(v113 - 6) = v118;
                    v119 = __ROR4__(v117, 8);
                    *(v113 - 2) = v119;
                    v120 = __ROR4__(v118, 8);
                    v121 = __ROR4__(v119, 8);
                    *(v113 - 7) = v120;
                    *(v113 - 3) = v121;
                    v93 = __ROR4__(v120, 8);
                    v95 = __ROR4__(v121, 8);
                    v122 = v658-- == (char *)1;
                    v645 = (LPVOID)v99;
                    v94 = (unsigned __int8 *)v666;
                    v661 = (LPVOID)v96;
                    v644 = v113 + 8;
                  }
                  while ( !v122 );
                  v79 = HIDWORD(v655);
                  v90 = (char *)v653;
                }
                *(_QWORD *)&v90[v79] = v91;
                *(_DWORD *)v521 = 24;
                v123 = GetProcessHeap();
                v124 = HeapAlloc(v123, 8u, *(SIZE_T *)v521);
                v125 = v124;
                v668 = (unsigned int)v124;
                if ( v124 )
                {
                  v126 = v679;
                  *(_DWORD *)v521 = v679;
                  *v124 = v679;
                  v127 = GetProcessHeap();
                  v128 = HeapAlloc(v127, 8u, *(SIZE_T *)v521);
                  if ( !v128 )
                    goto LABEL_209;
                  v125[1] = v128;
                  *(_DWORD *)v521 = v126;
                  memcpy(v128, v90, *(size_t *)v521);
                  v125[2] = 160;
                  LODWORD(v526) = 160;
                  v129 = GetProcessHeap();
                  v130 = HeapAlloc(v129, 8u, v526);
                  if ( !v130 )
                    goto LABEL_209;
                  v125[3] = v130;
                  qmemcpy(v130, &unk_69D42C10, 0xA0u);
                  v125 = (_DWORD *)v668;
                  *(_DWORD *)v521 = 8;
                  *(_DWORD *)(v668 + 16) = 8;
                  v131 = GetProcessHeap();
                  v132 = HeapAlloc(v131, 8u, *(SIZE_T *)v521);
                  if ( v132 )
                  {
                    v125[5] = v132;
                    v88 = 0;
                    *v132 = dword_69D42CB0;
                    *(_DWORD *)psz = v125;
                    v125 = 0;
                    v132[1] = dword_69D42CB4;
                  }
                  else
                  {
LABEL_209:
                    v88 = -1073741801;
                  }
                  if ( v125 )
                  {
                    if ( v125[1] )
                    {
                      v527 = (void *)v125[1];
                      v133 = GetProcessHeap();
                      HeapFree(v133, 0, v527);
                      v125[1] = 0;
                    }
                    if ( v125[3] )
                    {
                      v528 = (void *)v125[3];
                      v134 = GetProcessHeap();
                      HeapFree(v134, 0, v528);
                      v125[3] = 0;
                    }
                    if ( v125[5] )
                    {
                      v529 = (void *)v125[5];
                      v135 = GetProcessHeap();
                      HeapFree(v135, 0, v529);
                      v125[5] = 0;
                    }
                    v136 = GetProcessHeap();
                    HeapFree(v136, 0, v125);
                  }
                }
                else
                {
                  v88 = -1073741801;
                }
                if ( v88 < 0 )
                {
                  v137 = *(LPVOID **)psz;
                }
                else
                {
                  v137 = 0;
                  v656 = *(LPVOID *)psz;
                }
                v530 = v653;
                v138 = GetProcessHeap();
                HeapFree(v138, 0, v530);
                if ( v137 )
                {
                  if ( v137[1] )
                  {
                    v531 = v137[1];
                    v139 = GetProcessHeap();
                    HeapFree(v139, 0, v531);
                    v137[1] = 0;
                  }
                  if ( v137[3] )
                  {
                    v532 = v137[3];
                    v140 = GetProcessHeap();
                    HeapFree(v140, 0, v532);
                    v137[3] = 0;
                  }
                  if ( v137[5] )
                  {
                    v533 = v137[5];
                    v141 = GetProcessHeap();
                    HeapFree(v141, 0, v533);
                    v137[5] = 0;
                  }
                  v142 = GetProcessHeap();
                  HeapFree(v142, 0, v137);
                }
                v68 = v670;
              }
              else
              {
                v88 = -1073741823;
              }
            }
            else
            {
              v88 = -1073741811;
            }
            v13 = v88 | 0x10000000;
            dwBytes_4 = v13;
            if ( v13 < 0 )
              goto LABEL_444;
            v143 = v656;
            v144 = *(_DWORD *)v656;
            LODWORD(v670) = 4;
            v145 = RtlUIntAdd(4u, v144, (int *)&v670);
            if ( v145 < 0
              || (v145 = RtlUIntAdd(v670, 4, (int *)&v670), v145 < 0)
              || (v145 = RtlUIntAdd(v670, v143[2], (int *)&v670), v145 < 0)
              || (v145 = RtlUIntAdd(v670, 4, (int *)&v670), v145 < 0)
              || (v145 = RtlUIntAdd(v670, v143[4], (int *)&v670), v146 = (void *)v670, v145 < 0) )
            {
              v146 = v588;
            }
            v653 = v146;
            if ( v145 >= 0 )
            {
              *(_DWORD *)v521 = v146;
              v147 = GetProcessHeap();
              v148 = HeapAlloc(v147, 8u, *(SIZE_T *)v521);
              v149 = v148;
              if ( v148 )
              {
                dwBytes_4 = (unsigned int)v148;
                *v148 = *(_DWORD *)v656;
                v145 = RtlUIntAdd((unsigned int)v148, 4, (int *)&dwBytes_4);
                if ( v145 >= 0 )
                {
                  v150 = (int *)v656;
                  *(_DWORD *)v521 = *(_DWORD *)v656;
                  memcpy((void *)dwBytes_4, *((const void **)v656 + 1), *(size_t *)v521);
                  v145 = RtlUIntAdd(dwBytes_4, *v150, (int *)&dwBytes_4);
                  if ( v145 >= 0 )
                  {
                    v151 = dwBytes_4;
                    *(_DWORD *)dwBytes_4 = *((_DWORD *)v656 + 2);
                    v145 = RtlUIntAdd(v151, 4, (int *)&dwBytes_4);
                    if ( v145 >= 0 )
                    {
                      v152 = v656;
                      *(_DWORD *)v521 = *((_DWORD *)v656 + 2);
                      memcpy((void *)dwBytes_4, *((const void **)v656 + 3), *(size_t *)v521);
                      v145 = RtlUIntAdd(dwBytes_4, v152[2], (int *)&dwBytes_4);
                      if ( v145 >= 0 )
                      {
                        v153 = dwBytes_4;
                        *(_DWORD *)dwBytes_4 = *((_DWORD *)v656 + 4);
                        v145 = RtlUIntAdd(v153, 4, (int *)&dwBytes_4);
                        if ( v145 >= 0 )
                        {
                          v154 = v656;
                          *(_DWORD *)v521 = *((_DWORD *)v656 + 4);
                          memcpy((void *)dwBytes_4, *((const void **)v656 + 5), *(size_t *)v521);
                          v145 = RtlUIntAdd(dwBytes_4, v154[4], (int *)&dwBytes_4);
                          if ( v145 >= 0 )
                          {
                            v662 = v149;
                            v149 = 0;
                            LODWORD(Size) = v653;
                          }
                        }
                      }
                    }
                  }
                }
                if ( v149 )
                {
                  v155 = GetProcessHeap();
                  HeapFree(v155, 0, v149);
                }
              }
              else
              {
                v145 = -1073741801;
              }
            }
            v13 = v145 | 0x10000000;
            dwBytes_4 = v13;
            if ( v13 < 0 )
              goto LABEL_444;
            v653 = 0;
            *(_DWORD *)psz = 0;
            v632 = 8;
            v156 = RtlUIntAdd(8u, v650, (int *)&v632);
            v13 = v156 | 0x10000000;
            dwBytes_4 = v156 | 0x10000000;
            if ( v156 < 0 )
            {
LABEL_262:
              v159 = v667;
LABEL_263:
              if ( v13 < 0 )
                goto LABEL_444;
              *(_DWORD *)v521 = v159;
              v160 = GetProcessHeap();
              v161 = HeapAlloc(v160, 8u, *(SIZE_T *)v521);
              if ( v161 )
              {
                v162 = v161;
                v649 = v161;
                v13 = 0x10000000;
              }
              else
              {
                v162 = v649;
                v13 = -805306345;
              }
              dwBytes_4 = v13;
              if ( v13 < 0 )
                goto LABEL_444;
              if ( !v662 || !v162 )
              {
                v13 = -2147024809;
LABEL_443:
                dwBytes_4 = v13;
                goto LABEL_444;
              }
              v606 = 0;
              v604[0] = (unsigned int)v662;
              v604[2] = Size;
              v604[1] = (unsigned int)v162;
              v605 = v159;
              if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule) )
              {
                NtQuerySystemInformation = (NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG))GetProcAddress(phModule, "NtQuerySystemInformation");
                if ( NtQuerySystemInformation )
                {
                  v174 = ((int (__thiscall *)(NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG), int, unsigned int *, int, _DWORD))NtQuerySystemInformation)(
                           NtQuerySystemInformation,
                           134,
                           v604,
                           20,
                           0);
                  v13 = v174 | 0x10000000;
                  dwBytes_4 = v174 | 0x10000000;
                  if ( v174 < 0 )
                  {
                    v159 = v667;
                  }
                  else
                  {
                    v159 = v605;
                    v667 = v605;
                  }
                  goto LABEL_306;
                }
                v173 = GetLastError();
                v13 = v173;
                dwBytes_4 = v173;
                v171 = v173 < 0;
                if ( v173 > 0 )
                {
                  v13 = (unsigned __int16)v173 | 0x80070000;
                  dwBytes_4 = v13;
                  v171 = 1;
                }
                v159 = v667;
              }
              else
              {
                v170 = GetLastError();
                v13 = v170;
                dwBytes_4 = v170;
                v171 = v170 < 0;
                if ( v170 > 0 )
                {
                  v13 = (unsigned __int16)v170 | 0x80070000;
                  dwBytes_4 = v13;
                  v171 = 1;
                }
              }
              if ( !v171 )
              {
                v13 = -2147467259;
                dwBytes_4 = -2147467259;
              }
LABEL_306:
              if ( v13 == -805306333 )
              {
                v13 = -2147024774;
                goto LABEL_443;
              }
              if ( v13 < 0 )
              {
LABEL_444:
                v202 = (_DWORD *)HIDWORD(Size);
LABEL_445:
                if ( v651 )
                {
                  v541 = v651;
                  v264 = GetProcessHeap();
                  HeapFree(v264, 0, v541);
                }
                v265 = v656;
                if ( v656 )
                {
                  if ( *((_DWORD *)v656 + 1) )
                  {
                    v542 = (void *)*((_DWORD *)v656 + 1);
                    v266 = GetProcessHeap();
                    HeapFree(v266, 0, v542);
                    v265[1] = 0;
                  }
                  if ( v265[3] )
                  {
                    v543 = (void *)v265[3];
                    v267 = GetProcessHeap();
                    HeapFree(v267, 0, v543);
                    v265[3] = 0;
                  }
                  if ( v265[5] )
                  {
                    v544 = (void *)v265[5];
                    v268 = GetProcessHeap();
                    HeapFree(v268, 0, v544);
                    v265[5] = 0;
                  }
                  v269 = GetProcessHeap();
                  HeapFree(v269, 0, v265);
                }
                if ( v662 )
                {
                  v545 = v662;
                  v270 = GetProcessHeap();
                  HeapFree(v270, 0, v545);
                }
                if ( v649 )
                {
                  v546 = v649;
                  v271 = GetProcessHeap();
                  HeapFree(v271, 0, v546);
                }
                if ( v202 )
                {
                  if ( v202[1] )
                  {
                    v547 = (void *)v202[1];
                    v272 = GetProcessHeap();
                    HeapFree(v272, 0, v547);
                    v202[1] = 0;
                  }
                  if ( v202[3] )
                  {
                    v548 = (void *)v202[3];
                    v273 = GetProcessHeap();
                    HeapFree(v273, 0, v548);
                    v202[3] = 0;
                  }
                  if ( v202[5] )
                  {
                    v549 = (void *)v202[5];
                    v274 = GetProcessHeap();
                    HeapFree(v274, 0, v549);
                    v202[5] = 0;
                  }
                  v275 = GetProcessHeap();
                  HeapFree(v275, 0, v202);
                }
                if ( Src[0] )
                {
                  v550 = Src[0];
                  v276 = GetProcessHeap();
                  HeapFree(v276, 0, v550);
                }
                if ( v13 < 0 )
                  goto LABEL_29;
                if ( !v637 )
                  goto LABEL_471;
                if ( v639 )
                {
                  v278 = *(_DWORD *)v639;
                  LODWORD(Size) = v639;
                  v13 = RtlUIntAdd((unsigned int)v639, 4, (int *)&Size);
                  dwBytes_4 = v13;
                  if ( v13 < 0 )
                  {
                    v278 = v587;
                    v279 = v586;
                  }
                  else
                  {
                    v279 = v278 != 0 ? (int *)Size : 0;
                  }
                  if ( v13 >= 0 )
                  {
                    if ( v278 != 4 )
                      goto LABEL_94;
                    v277 = *v279;
                    v664 = v277;
LABEL_475:
                    if ( v13 < 0 )
                      goto LABEL_29;
                    if ( v277 == -805306333 )
                    {
                      v277 = -2147024774;
                      v664 = -2147024774;
                    }
                    if ( v277 != -2147024774 )
                    {
                      v13 = v277;
                      dwBytes_4 = v277;
                      if ( v277 < 0 )
                        goto LABEL_29;
                    }
                    if ( v637 != (LPVOID)6 )
                      goto LABEL_471;
                    if ( v639 )
                    {
                      HIDWORD(v670) = v639;
                      v280 = *(_DWORD *)v639;
                      v13 = RtlUIntAdd((unsigned int)v639, 4, (int *)&v670 + 1);
                      dwBytes_4 = v13;
                      if ( v13 < 0
                        || (v13 = RtlUIntAdd(HIDWORD(v670), v280, (int *)&v670 + 1), dwBytes_4 = v13, v13 < 0)
                        || (v281 = *(_DWORD *)HIDWORD(v670),
                            v13 = RtlUIntAdd(HIDWORD(v670), 4, (int *)&v670 + 1),
                            dwBytes_4 = v13,
                            v13 < 0) )
                      {
                        v281 = v590;
                        v282 = v600;
                      }
                      else
                      {
                        v282 = v281 != 0 ? HIDWORD(v670) : 0;
                      }
                      if ( v13 < 0 )
                      {
                        v658 = v612;
                        v662 = v611;
                      }
                      else
                      {
                        if ( v281 != 8 )
                          goto LABEL_94;
                        v662 = *(LPVOID *)v282;
                        v658 = *(char **)(v282 + 4);
                      }
                    }
                    else
                    {
                      v13 = -1073741811;
                      dwBytes_4 = -1073741811;
                      v658 = v612;
                      v662 = v611;
                    }
                    if ( v13 < 0 )
                      goto LABEL_29;
                    if ( v639 )
                    {
                      v284 = (int *)v639;
                      v285 = 0;
                      HIDWORD(v670) = v639;
                      while ( 1 )
                      {
                        v286 = *v284;
                        v13 = RtlUIntAdd((unsigned int)v284, 4, (int *)&v670 + 1);
                        dwBytes_4 = v13;
                        if ( v13 < 0 )
                          break;
                        v13 = RtlUIntAdd(HIDWORD(v670), v286, (int *)&v670 + 1);
                        dwBytes_4 = v13;
                        if ( v13 < 0 )
                          break;
                        v284 = (int *)HIDWORD(v670);
                        if ( (unsigned int)++v285 >= 2 )
                        {
                          v287 = *(_DWORD *)HIDWORD(v670);
                          v13 = RtlUIntAdd(HIDWORD(v670), 4, (int *)&v670 + 1);
                          dwBytes_4 = v13;
                          if ( v13 >= 0 )
                          {
                            v288 = v287 != 0 ? (void **)HIDWORD(v670) : 0;
                            goto LABEL_512;
                          }
                          break;
                        }
                      }
                      v287 = v599;
                      v288 = v598;
LABEL_512:
                      if ( v13 >= 0 )
                      {
                        if ( v287 != 4 )
                          goto LABEL_94;
                        v283 = (char *)*v288;
                        goto LABEL_502;
                      }
                    }
                    else
                    {
                      v13 = -1073741811;
                      dwBytes_4 = -1073741811;
                    }
                    v283 = v607;
LABEL_502:
                    v651 = v283;
                    if ( v13 < 0 )
                      goto LABEL_29;
                    if ( !v639 )
                    {
                      v13 = -1073741811;
                      goto LABEL_95;
                    }
                    v289 = (int *)v639;
                    v290 = 0;
                    HIDWORD(v670) = v639;
                    while ( 1 )
                    {
                      v291 = *v289;
                      v13 = RtlUIntAdd((unsigned int)v289, 4, (int *)&v670 + 1);
                      dwBytes_4 = v13;
                      if ( v13 < 0 )
                        break;
                      v13 = RtlUIntAdd(HIDWORD(v670), v291, (int *)&v670 + 1);
                      dwBytes_4 = v13;
                      if ( v13 < 0 )
                        break;
                      v289 = (int *)HIDWORD(v670);
                      if ( (unsigned int)++v290 >= 3 )
                      {
                        v292 = *(_DWORD *)HIDWORD(v670);
                        v650 = *(_DWORD *)HIDWORD(v670);
                        v13 = RtlUIntAdd(HIDWORD(v670), 4, (int *)&v670 + 1);
                        dwBytes_4 = v13;
                        if ( v13 >= 0 )
                        {
                          v293 = v292 != 0 ? (const void *)HIDWORD(v670) : 0;
                          goto LABEL_522;
                        }
                        break;
                      }
                    }
                    v293 = v596;
                    v650 = v597;
LABEL_522:
                    if ( v13 < 0 )
                      goto LABEL_29;
                    v294 = (int *)v639;
                    v295 = 0;
                    HIDWORD(v670) = v639;
                    while ( 1 )
                    {
                      v683 = *v294;
                      v13 = RtlUIntAdd((unsigned int)v294, 4, (int *)&v670 + 1);
                      dwBytes_4 = v13;
                      if ( v13 < 0 )
                        break;
                      v13 = RtlUIntAdd(HIDWORD(v670), v683, (int *)&v670 + 1);
                      dwBytes_4 = v13;
                      if ( v13 < 0 )
                        break;
                      v294 = (int *)HIDWORD(v670);
                      if ( (unsigned int)++v295 >= 4 )
                      {
                        v296 = *(_DWORD *)HIDWORD(v670);
                        v13 = RtlUIntAdd(HIDWORD(v670), 4, (int *)&v670 + 1);
                        dwBytes_4 = v13;
                        if ( v13 >= 0 )
                        {
                          v297 = v296 != 0 ? (int *)HIDWORD(v670) : 0;
                          goto LABEL_530;
                        }
                        break;
                      }
                    }
                    v296 = v595;
                    v297 = v594;
LABEL_530:
                    if ( v13 < 0 )
                    {
                      v298 = v593;
                    }
                    else
                    {
                      if ( v296 != 4 )
                        goto LABEL_94;
                      v298 = *v297;
                    }
                    LODWORD(Size) = v298;
                    if ( v13 < 0 )
                      goto LABEL_29;
                    v299 = (int *)v639;
                    v300 = 0;
                    HIDWORD(v670) = v639;
                    while ( 1 )
                    {
                      v683 = *v299;
                      v13 = RtlUIntAdd((unsigned int)v299, 4, (int *)&v670 + 1);
                      dwBytes_4 = v13;
                      if ( v13 < 0 )
                        break;
                      v13 = RtlUIntAdd(HIDWORD(v670), v683, (int *)&v670 + 1);
                      dwBytes_4 = v13;
                      if ( v13 < 0 )
                        break;
                      v299 = (int *)HIDWORD(v670);
                      if ( (unsigned int)++v300 >= 5 )
                      {
                        v301 = *(_DWORD *)HIDWORD(v670);
                        v13 = RtlUIntAdd(HIDWORD(v670), 4, (int *)&v670 + 1);
                        dwBytes_4 = v13;
                        if ( v13 >= 0 )
                        {
                          v302 = v301 != 0 ? (void **)HIDWORD(v670) : 0;
                          goto LABEL_542;
                        }
                        break;
                      }
                    }
                    v301 = v592;
                    v302 = v591;
LABEL_542:
                    if ( v13 < 0 )
                    {
                      v303 = (void *)v655;
                    }
                    else
                    {
                      if ( v301 != 4 )
                        goto LABEL_94;
                      v303 = *v302;
                    }
                    if ( v13 < 0 )
                      goto LABEL_29;
                    if ( (LPVOID)v642 != v662 || v641 != v658 )
                    {
LABEL_471:
                      v13 = -1073425151;
                      goto LABEL_95;
                    }
                    v657 = v303;
                    if ( (unsigned int)Size > 4 || (unsigned int)v650 > 4 )
                    {
                      v13 = -2147024774;
                      dwBytes_4 = -2147024774;
                      v636 = (HMODULE)v651;
                      goto LABEL_29;
                    }
                    *(_DWORD *)v521 = v650;
                    v519 = v293;
                    v12 = v660;
                    memcpy(v660, v519, *(size_t *)v521);
                    v636 = (HMODULE)v651;
LABEL_555:
                    if ( v13 >= 0 )
                    {
                      v18 = (LPVOID)dwBytes;
                      if ( v664 )
                      {
                        v13 = v664;
                        dwBytes_4 = v664;
                      }
                      goto LABEL_31;
                    }
                    goto LABEL_30;
                  }
                }
                else
                {
                  v13 = -1073741811;
                  dwBytes_4 = -1073741811;
                }
                v277 = v664;
                goto LABEL_475;
              }
              v175 = 0;
              if ( (unsigned int)v159 < 4 )
                goto LABEL_310;
              v177 = *(_DWORD *)v649;
              v178 = (char *)v649 + 4;
              if ( (char *)v649 + 4 >= v649 )
              {
                if ( (unsigned int)(v159 - 4) < v177 )
                  goto LABEL_310;
                v179 = (unsigned int *)&v178[v177];
                if ( &v178[v177] >= v178 && v177 < 0xFFFFFFFC )
                {
                  if ( (unsigned int)&v667[-v177 - 4] < 4 )
                    goto LABEL_310;
                  v180 = *v179;
                  v668 = *v179;
                  HIDWORD(v655) = v179 + 1;
                  if ( v179 + 1 >= v179 )
                  {
                    v181 = v177 + 8;
                    if ( v177 + 8 >= v177 + 4 )
                    {
                      if ( (unsigned int)&v667[-v181] < v180 )
                        goto LABEL_310;
                      if ( v180 + HIDWORD(v655) >= HIDWORD(v655) && v180 + v181 >= v181 )
                      {
                        if ( (unsigned int)&v667[-v180 - v181] < 4 )
                          goto LABEL_310;
                        LODWORD(Size) = *(_DWORD *)(v180 + HIDWORD(v655));
                        v650 = v180 + HIDWORD(v655) + 4;
                        if ( v650 >= v180 + HIDWORD(v655) )
                        {
                          v182 = v180 + v181;
                          v183 = v180 + v181 + 4;
                          if ( v183 >= v182 )
                          {
                            if ( (unsigned int)&v667[-v183] < (unsigned int)Size )
                              goto LABEL_310;
                            v679 = Size + v183;
                            if ( (unsigned int)Size + v183 >= v183 )
                            {
                              if ( v667 == (unsigned __int8 *)v679
                                && (unsigned __int8 *)(v177 + v180 + Size + 12) == v667 )
                              {
                                *(_DWORD *)v521 = 24;
                                v184 = GetProcessHeap();
                                v185 = HeapAlloc(v184, 8u, *(SIZE_T *)v521);
                                if ( !v185 )
                                {
                                  v176 = -1073741801;
LABEL_352:
                                  if ( v176 >= 0 )
                                  {
                                    HIDWORD(Size) = v175;
                                    v175 = 0;
                                  }
                                  if ( v175 )
                                  {
                                    if ( v175[1] )
                                    {
                                      v537 = (void *)v175[1];
                                      v198 = GetProcessHeap();
                                      HeapFree(v198, 0, v537);
                                      v175[1] = 0;
                                    }
                                    if ( v175[3] )
                                    {
                                      v538 = (void *)v175[3];
                                      v199 = GetProcessHeap();
                                      HeapFree(v199, 0, v538);
                                      v175[3] = 0;
                                    }
                                    if ( v175[5] )
                                    {
                                      v539 = (void *)v175[5];
                                      v200 = GetProcessHeap();
                                      HeapFree(v200, 0, v539);
                                      v175[5] = 0;
                                    }
                                    v201 = GetProcessHeap();
                                    HeapFree(v201, 0, v175);
                                  }
LABEL_363:
                                  v202 = (_DWORD *)HIDWORD(Size);
                                  v13 = v176 | 0x10000000;
                                  dwBytes_4 = v13;
                                  if ( v13 < 0 )
                                    goto LABEL_445;
                                  v203 = 0;
                                  v683 = 0;
                                  v644 = 0;
                                  if ( !HIDWORD(Size) || (v204 = *(void **)(HIDWORD(Size) + 4), (v661 = v204) == 0) )
                                  {
                                    v13 = -805306355;
                                    dwBytes_4 = -805306355;
                                    goto LABEL_445;
                                  }
                                  v205 = *(_DWORD *)HIDWORD(Size);
                                  if ( !*(_DWORD *)HIDWORD(Size) )
                                  {
                                    v13 = -805306355;
                                    goto LABEL_443;
                                  }
                                  v645 = 0;
                                  v206 = v205 - 8;
                                  *(_DWORD *)v521 = v206;
                                  v658 = (char *)v206;
                                  v207 = GetProcessHeap();
                                  v208 = (unsigned __int8 *)HeapAlloc(v207, 0, *(SIZE_T *)v521);
                                  v653 = v208;
                                  if ( !v208 )
                                    goto LABEL_402;
                                  HIDWORD(v655) = v204;
                                  v680 = -1419157410;
                                  v209 = 0;
                                  v667 = v208;
                                  v681 = 133239679;
                                  v210 = v206 & 7;
                                  if ( (v206 & 7) != 0 )
                                  {
                                    v211 = 0;
                                    v666 = 0;
                                    v665 = 0;
                                    LODWORD(Size) = 0;
                                    v212 = (unsigned __int8 *)HIDWORD(v655);
                                    v213 = 56;
                                    do
                                    {
                                      v214 = *v212++;
                                      if ( v211 >= 4 )
                                        v665 = (LPVOID)((v214 << v213) | (unsigned int)v665);
                                      else
                                        v666 = (void *)((v214 << (v213 - 32)) | (unsigned int)v666);
                                      v213 -= 8;
                                      v211 = Size + 1;
                                      LODWORD(Size) = v211;
                                    }
                                    while ( v211 < v210 );
                                    v215 = v212;
                                    v206 = (unsigned int)v658;
                                    HIDWORD(v655) = v215;
                                    v216 = (unsigned int)v665 ^ 0x699A899C;
                                    v217 = (unsigned int)v666 ^ 0x92F65A5;
                                    HIDWORD(v670) = (unsigned int)v665 ^ 0x699A899C;
                                    v218 = 0;
                                    v668 = (unsigned int)v666 ^ 0x92F65A5;
                                    *(_DWORD *)psz = (unsigned int)v666 ^ 0x92F65A5;
                                    if ( v210 )
                                    {
                                      v219 = v667;
                                      do
                                      {
                                        v679 = (unsigned int)(v219 + 1);
                                        if ( v218 >= 4 )
                                        {
                                          HIDWORD(v670) = __ROL4__(HIDWORD(v670), 8);
                                          v220 = BYTE4(v670);
                                        }
                                        else
                                        {
                                          *(_DWORD *)psz = __ROL4__(*(_DWORD *)psz, 8);
                                          v220 = psz[0];
                                        }
                                        *v219 = v220;
                                        ++v218;
                                        v219 = (unsigned __int8 *)v679;
                                      }
                                      while ( v218 < v210 );
                                      v206 = (unsigned int)v658;
                                      v667 = (unsigned __int8 *)v679;
                                      v217 = v668;
                                    }
                                    if ( (unsigned int)v210 <= 4 )
                                    {
                                      dwBytes_4 = 0;
                                      if ( (unsigned int)v210 < 4 )
                                        v217 = v217 >> (8 * (4 - v210)) << (8 * (4 - v210));
LABEL_389:
                                      v650 = v206 >> 3;
                                      if ( v206 >> 3 )
                                      {
                                        v681 = HIWORD(v681);
                                        v670 = 0x605E0000137FLL;
                                        v222 = dwBytes_4;
                                        v663 = HIWORD(v680);
                                        v223 = (unsigned __int8 *)(HIDWORD(v655) + 2);
                                        v679 = -1399295199;
                                        LODWORD(Size) = v667 + 7;
                                        v667 = (unsigned __int8 *)(HIDWORD(v655) + 2);
                                        do
                                        {
                                          v224 = v223[1] | ((*v223 | ((*(v223 - 1) | (*(v223 - 2) << 8)) << 8)) << 8);
                                          v225 = v224 ^ v217;
                                          v226 = v667;
                                          v227 = (v667[4] | ((v667[3] | (v223[2] << 8)) << 8)) << 8;
                                          v667 += 8;
                                          v228 = v226[5] | v227;
                                          dwBytes_4 = v225 ^ v228 ^ v222 ^ 0xAC987321;
                                          v229 = (__ROL4__(dwBytes_4, 10) + v670 * __ROL4__(dwBytes_4 + 1419157410, 5)) ^ v225;
                                          dwBytes_4 ^= v663 * __ROR4__(v229 + 133239679, 9) - __ROL4__(v229, 2);
                                          v230 = (HIDWORD(v670) * (dwBytes_4 - v670) - (dwBytes_4 >> 13)) ^ v229;
                                          v231 = (v681 * __ROL4__(v663 ^ v230, 6) - __ROL4__(v230, 2)) ^ dwBytes_4;
                                          v232 = (133239679 - (v231 ^ 0xAB69605E)) ^ v230;
                                          dwBytes_4 = (v663 * (v670 ^ v232)) ^ __ROR4__(v232, 6) ^ v231;
                                          v233 = (__ROL4__(dwBytes_4, 2)
                                                + HIDWORD(v670) * __ROR4__(dwBytes_4 + 133239679, 15)) ^ v232;
                                          dwBytes_4 ^= v681 * __ROR4__(v233 + 1419157410, 14) - __ROL4__(v233, 8);
                                          v234 = __ROR4__(dwBytes_4, 10) ^ (v670 * __ROR4__(dwBytes_4 ^ 0xAB69605E, 12)) ^ v233;
                                          dwBytes_4 ^= (v234 >> 10) ^ (v663 * (v681 ^ v234));
                                          v235 = (v681 * (HIDWORD(v670) + __ROR4__(~dwBytes_4, 5))) ^ v234;
                                          dwBytes_4 ^= (v235 - v681) ^ 0xAB69605E;
                                          v236 = ((dwBytes_4 >> 2) + v670 * __ROL4__(v681 ^ dwBytes_4, 2)) ^ v235;
                                          dwBytes_4 ^= __ROL4__(v236, 7) + v663 * __ROR4__(v236 - 133239679, 6);
                                          v237 = (HIDWORD(v670) * (v670 ^ dwBytes_4) + __ROR4__(dwBytes_4, 9)) ^ v236;
                                          dwBytes_4 ^= __ROL4__(v237, 7) + v681 * __ROL4__(v663 ^ v237, 5);
                                          v238 = dwBytes_4 ^ v679 ^ v237;
                                          dwBytes_4 ^= v670 * (__ROR4__(v238, 3) - v663);
                                          v239 = (HIDWORD(v670) * __ROR4__(dwBytes_4 - 133239679, 1)
                                                - __ROR4__(dwBytes_4, 6)) ^ v238;
                                          dwBytes_4 ^= __ROL4__(v239, 14) + v681 * __ROL4__(v239 - 1419157410, 3);
                                          v240 = (v670 * __ROL4__(dwBytes_4 - 1419157410, 15) - __ROR4__(dwBytes_4, 14)) ^ v239;
                                          dwBytes_4 ^= (v240 >> 3) ^ (v663 * (v240 ^ HIDWORD(v670)));
                                          v241 = (_BYTE *)Size;
                                          v242 = (unsigned int)v666 ^ __ROL4__(dwBytes_4, 2) ^ (HIDWORD(v670)
                                                                                              * __ROL4__(
                                                                                                  dwBytes_4 ^ 0x7F1137F,
                                                                                                  4)) ^ v240;
                                          v666 = (void *)v224;
                                          v243 = (unsigned int)v665 ^ dwBytes_4;
                                          *(_BYTE *)(Size - 4) = v242;
                                          *v241 = v243;
                                          v244 = __ROR4__(v242, 8);
                                          *(v241 - 5) = v244;
                                          v245 = __ROR4__(v243, 8);
                                          *(v241 - 1) = v245;
                                          v246 = __ROR4__(v244, 8);
                                          *(v241 - 6) = v246;
                                          v247 = __ROR4__(v245, 8);
                                          *(v241 - 2) = v247;
                                          v248 = __ROR4__(v246, 8);
                                          v249 = __ROR4__(v247, 8);
                                          *(v241 - 7) = v248;
                                          *(v241 - 3) = v249;
                                          v217 = __ROR4__(v248, 8);
                                          v222 = __ROR4__(v249, 8);
                                          v122 = v650-- == 1;
                                          v665 = (LPVOID)v228;
                                          v223 = v667;
                                          LODWORD(Size) = v241 + 8;
                                        }
                                        while ( !v122 );
                                        v206 = (unsigned int)v658;
                                      }
                                      v250 = v653;
                                      for ( n = 0; n < v206; ++n )
                                        v209 ^= *((_BYTE *)v653 + n);
                                      if ( v209 == *(_QWORD *)((char *)v661 + v206) )
                                      {
                                        v252 = (int)v645;
                                        v203 = v653;
                                        v250 = 0;
                                      }
                                      else
                                      {
                                        v203 = v644;
                                        v252 = -1073425151;
                                        v206 = v683;
                                      }
                                      if ( v250 )
                                      {
                                        v540 = v250;
                                        v253 = GetProcessHeap();
                                        HeapFree(v253, 0, v540);
                                      }
                                      if ( v252 >= 0 )
                                      {
                                        Src[0] = v203;
                                        v13 = 0x10000000;
                                        v203 = 0;
                                        v652 = (LPVOID)v206;
LABEL_403:
                                        dwBytes_4 = v13;
                                        if ( v203 )
                                        {
                                          v254 = GetProcessHeap();
                                          HeapFree(v254, 0, v203);
                                        }
                                        if ( v13 < 0 )
                                          goto LABEL_444;
                                        v666 = 0;
                                        v255 = (char *)Src[0];
                                        *((LPVOID *)&v670 + 1) = Src[0];
                                        if ( v206 < 4 )
                                          goto LABEL_441;
                                        LODWORD(Size) = *(_DWORD *)Src[0];
                                        v256 = RtlUIntAdd((unsigned int)Src[0], 4, (int *)&v670 + 1);
                                        if ( v256 < 0 )
                                          goto LABEL_442;
                                        v256 = RtlUIntAdd(0, 4, (int *)&v666);
                                        if ( v256 < 0 )
                                          goto LABEL_442;
                                        if ( v206 - (unsigned int)v666 < 4 )
                                          goto LABEL_441;
                                        v257 = *(_DWORD *)HIDWORD(v670);
                                        v256 = RtlUIntAdd(HIDWORD(v670), 4, (int *)&v670 + 1);
                                        if ( v256 < 0 )
                                          goto LABEL_442;
                                        v256 = RtlUIntAdd((unsigned int)v666, 4, (int *)&v666);
                                        if ( v256 < 0 )
                                          goto LABEL_442;
                                        if ( (_BYTE *)v652 - (_BYTE *)v666 < v257 )
                                          goto LABEL_441;
                                        v256 = RtlUIntAdd((unsigned int)v666, v257, (int *)&v666);
                                        if ( v256 < 0 )
                                        {
LABEL_442:
                                          v13 = v256 | 0x10000000;
                                          goto LABEL_443;
                                        }
                                        v258 = &v255[(_DWORD)v652];
                                        v259 = (int *)HIDWORD(v670);
                                        if ( (unsigned int)v258 < v257 + HIDWORD(v670)
                                          || (unsigned int)Src[0] + (unsigned int)v652 - v257 - HIDWORD(v670) >= 8 )
                                        {
LABEL_441:
                                          v256 = -1073741762;
                                          goto LABEL_442;
                                        }
                                        v260 = 0;
                                        v256 = 0;
                                        v652 = 0;
                                        *(_DWORD *)psz = 0;
                                        if ( HIDWORD(v670) )
                                        {
                                          v256 = RtlUIntAdd(HIDWORD(v670), v257, (int *)&v658);
                                          if ( v256 >= 0 )
                                          {
                                            v261 = (int *)v658;
                                            while ( v259 < v261 )
                                            {
                                              v256 = RtlUIntAdd((unsigned int)v259, 4, (int *)&v683);
                                              if ( v256 < 0 )
                                                goto LABEL_442;
                                              if ( v683 > (unsigned int)v658 )
                                                goto LABEL_434;
                                              v256 = RtlUIntAdd(4u, *v259, (int *)&v679);
                                              if ( v256 < 0 )
                                              {
                                                v262 = v608;
                                              }
                                              else
                                              {
                                                v262 = v679;
                                                v608 = v679;
                                              }
                                              if ( v256 < 0 )
                                                goto LABEL_442;
                                              v256 = RtlUIntAdd((unsigned int)v259, v262, (int *)&v668);
                                              if ( v256 < 0 )
                                                goto LABEL_442;
                                              v259 = (int *)v668;
                                              v261 = (int *)v658;
                                              if ( v668 > (unsigned int)v658 )
                                                goto LABEL_434;
                                              v652 = (char *)v652 + 1;
                                            }
                                            if ( v259 == v261 )
                                            {
                                              v259 = (int *)HIDWORD(v670);
                                              v260 = *(LPVOID **)psz;
                                              goto LABEL_431;
                                            }
LABEL_434:
                                            v256 = -1073741811;
                                          }
                                          goto LABEL_442;
                                        }
LABEL_431:
                                        if ( v257 )
                                        {
                                          *(_DWORD *)v521 = v257;
                                          v263 = GetProcessHeap();
                                          v260 = (LPVOID *)HeapAlloc(v263, 8u, *(SIZE_T *)v521);
                                          *(_DWORD *)psz = v260;
                                          if ( !v260 )
                                          {
                                            v256 = -1073741801;
                                            goto LABEL_439;
                                          }
                                          v256 = 0;
                                        }
                                        if ( v259 )
                                        {
                                          *(_DWORD *)v521 = v257;
                                          memcpy(v260, v259, *(size_t *)v521);
                                          v260 = *(LPVOID **)psz;
                                        }
                                        v639 = v260;
                                        v637 = v652;
LABEL_439:
                                        if ( v256 < 0 || (LPVOID)Size == v637 )
                                          goto LABEL_442;
                                        goto LABEL_441;
                                      }
LABEL_402:
                                      v206 = (unsigned int)v652;
                                      v13 = -805306367;
                                      goto LABEL_403;
                                    }
                                    v221 = v216 >> (8 * (8 - v210)) << (8 * (8 - v210));
                                  }
                                  else
                                  {
                                    v666 = 0;
                                    v221 = 0;
                                    v665 = (LPVOID)-1;
                                    v217 = 0;
                                  }
                                  dwBytes_4 = v221;
                                  goto LABEL_389;
                                }
                                if ( v649 == (LPVOID)-4 )
                                {
                                  *v185 = 0;
                                  v185[1] = 0;
                                }
                                else
                                {
                                  *(_DWORD *)v521 = v177;
                                  *v185 = v177;
                                  v186 = GetProcessHeap();
                                  v187 = HeapAlloc(v186, 8u, *(SIZE_T *)v521);
                                  if ( !v187 )
                                  {
LABEL_332:
                                    v176 = -1073741801;
                                    goto LABEL_344;
                                  }
                                  v185[1] = v187;
                                  *(_DWORD *)v521 = v177;
                                  memcpy(v187, (char *)v649 + 4, *(size_t *)v521);
                                }
                                if ( HIDWORD(v655) )
                                {
                                  v188 = v668;
                                  *(_DWORD *)v521 = v668;
                                  v185[2] = v668;
                                  v189 = GetProcessHeap();
                                  v190 = HeapAlloc(v189, 8u, *(SIZE_T *)v521);
                                  if ( !v190 )
                                    goto LABEL_332;
                                  v185[3] = v190;
                                  *(_DWORD *)v521 = v188;
                                  memcpy(v190, (const void *)HIDWORD(v655), *(size_t *)v521);
                                }
                                else
                                {
                                  v185[2] = 0;
                                  v185[3] = 0;
                                }
                                if ( v650 )
                                {
                                  v191 = Size;
                                  *(_DWORD *)v521 = Size;
                                  v185[4] = Size;
                                  v192 = GetProcessHeap();
                                  v193 = HeapAlloc(v192, 8u, *(SIZE_T *)v521);
                                  if ( !v193 )
                                    goto LABEL_332;
                                  v185[5] = v193;
                                  *(_DWORD *)v521 = v191;
                                  memcpy(v193, (const void *)v650, *(size_t *)v521);
                                }
                                else
                                {
                                  v185[4] = 0;
                                  v185[5] = 0;
                                }
                                v175 = v185;
                                v185 = 0;
                                v176 = 0;
LABEL_344:
                                if ( v185 )
                                {
                                  if ( v185[1] )
                                  {
                                    v534 = (void *)v185[1];
                                    v194 = GetProcessHeap();
                                    HeapFree(v194, 0, v534);
                                    v185[1] = 0;
                                  }
                                  if ( v185[3] )
                                  {
                                    v535 = (void *)v185[3];
                                    v195 = GetProcessHeap();
                                    HeapFree(v195, 0, v535);
                                    v185[3] = 0;
                                  }
                                  if ( v185[5] )
                                  {
                                    v536 = (void *)v185[5];
                                    v196 = GetProcessHeap();
                                    HeapFree(v196, 0, v536);
                                    v185[5] = 0;
                                  }
                                  v197 = GetProcessHeap();
                                  HeapFree(v197, 0, v185);
                                }
                                goto LABEL_352;
                              }
LABEL_310:
                              v176 = -1073741762;
                              goto LABEL_363;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
              v176 = -1073741675;
              goto LABEL_363;
            }
            v157 = (v632 + 7) & 0xFFFFFFF8;
            if ( v157 >= v632 )
            {
              v630 = (v632 + 7) & 0xFFFFFFF8;
              v13 = RtlUIntAdd(v157, 8, (int *)&v630);
              v158 = v630;
              dwBytes_4 = v13;
              if ( v13 >= 0 )
                goto LABEL_259;
            }
            else
            {
              v13 = -1073741675;
              dwBytes_4 = -1073741675;
            }
            v158 = v613;
LABEL_259:
            HIDWORD(v655) = v158;
            if ( v13 >= 0 )
            {
              if ( dwBytes && v68 > 1 )
              {
                v163 = (int *)dwBytes;
                v164 = 0;
                v666 = (void *)dwBytes;
                while ( 1 )
                {
                  v679 = *v163;
                  v13 = RtlUIntAdd((unsigned int)v163, 4, (int *)&v666);
                  dwBytes_4 = v13;
                  if ( v13 < 0 )
                    break;
                  v13 = RtlUIntAdd((unsigned int)v666, v679, (int *)&v666);
                  dwBytes_4 = v13;
                  if ( v13 < 0 )
                    break;
                  v163 = (int *)v666;
                  if ( ++v164 )
                  {
                    v165 = *(void **)v666;
                    v13 = RtlUIntAdd((unsigned int)v666, 4, (int *)&v666);
                    dwBytes_4 = v13;
                    if ( v13 < 0 )
                      goto LABEL_262;
                    v653 = v165;
                    if ( v68 <= 2 )
                      goto LABEL_261;
                    v166 = (int *)dwBytes;
                    v167 = 0;
                    v666 = (void *)dwBytes;
                    while ( 1 )
                    {
                      v168 = *v166;
                      v13 = RtlUIntAdd((unsigned int)v166, 4, (int *)&v666);
                      dwBytes_4 = v13;
                      if ( v13 < 0 )
                        break;
                      v13 = RtlUIntAdd((unsigned int)v666, v168, (int *)&v666);
                      dwBytes_4 = v13;
                      if ( v13 < 0 )
                        break;
                      v166 = (int *)v666;
                      if ( (unsigned int)++v167 >= 2 )
                      {
                        v169 = *(LPVOID **)v666;
                        v13 = RtlUIntAdd((unsigned int)v666, 4, (int *)&v666);
                        dwBytes_4 = v13;
                        if ( v13 >= 0 )
                          goto LABEL_279;
                        break;
                      }
                    }
                    v169 = *(LPVOID **)psz;
LABEL_279:
                    if ( v13 < 0 )
                      goto LABEL_262;
                    LODWORD(v670) = 4;
                    v13 = RtlUIntAdd(4u, SHIDWORD(v655), (int *)&v670);
                    dwBytes_4 = v13;
                    if ( v13 < 0 )
                      goto LABEL_262;
                    v13 = RtlUIntAdd(v670, 4, (int *)&v670);
                    dwBytes_4 = v13;
                    if ( v13 < 0 )
                      goto LABEL_262;
                    v13 = RtlUIntAdd(v670, (int)v653, (int *)&v670);
                    dwBytes_4 = v13;
                    if ( v13 < 0 )
                      goto LABEL_262;
                    v13 = RtlUIntAdd(v670, 4, (int *)&v670);
                    dwBytes_4 = v13;
                    if ( v13 < 0 )
                      goto LABEL_262;
                    v13 = RtlUIntAdd(v670, (int)v169, (int *)&v670);
                    dwBytes_4 = v13;
                    if ( v13 < 0 )
                      goto LABEL_262;
                    if ( (unsigned int)v670 > 0x400000 )
                    {
                      v13 = -2147418113;
                      goto LABEL_443;
                    }
                    v159 = (unsigned __int8 *)v670;
                    v667 = (unsigned __int8 *)v670;
                    goto LABEL_263;
                  }
                }
              }
              else
              {
LABEL_261:
                v13 = -1073741811;
                dwBytes_4 = -1073741811;
              }
            }
            goto LABEL_262;
          }
          v13 = -1073741789;
LABEL_147:
          dwBytes_4 = v13;
          goto LABEL_148;
        }
      }
LABEL_553:
      v18 = (LPVOID)dwBytes;
    }
LABEL_109:
    v12 = v660;
    goto LABEL_31;
  }
  if ( a5 == 273 && (_WORD)a6 && (unsigned __int16)a6 <= 2u )
  {
    LODWORD(v583) = 0;
    EndDialog(hDlg, v583);
    return 1;
  }
  return 0;
}
