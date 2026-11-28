/*
 * XREFs of ?s_DesktopBuildPaint@CDesktopWatermark@@CGXPAUHDC__@@PBUtagRECT@@PAUHFONT__@@@Z @ 0x69932E30
 * Callers:
 *     ?s_PaintWatermark@CDesktopWatermark@@SGXPAUHDC__@@PBUtagRECT@@PAUHFONT__@@@Z @ 0x69932D37 (-s_PaintWatermark@CDesktopWatermark@@SGXPAUHDC__@@PBUtagRECT@@PAUHFONT__@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?s_GetEvaluationString@CDesktopWatermark@@CGXPAGI@Z @ 0x69933647 (-s_GetEvaluationString@CDesktopWatermark@@CGXPAGI@Z.c)
 *     _RtlUIntAdd@12 @ 0x69933829 (_RtlUIntAdd@12.c)
 *     ?s_IsRetailReady@CDesktopWatermark@@CG_NXZ @ 0x6993389D (-s_IsRetailReady@CDesktopWatermark@@CG_NXZ.c)
 *     ?s_GetProductBuildString@CDesktopWatermark@@CGXPAGI@Z @ 0x69933929 (-s_GetProductBuildString@CDesktopWatermark@@CGXPAGI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memcpy @ 0x699A8481 (_memcpy.c)
 *     _SHExtTextOutW@32 @ 0x69CB0769 (_SHExtTextOutW@32.c)
 *     _StringCchLengthW@12 @ 0x69CEA8B1 (_StringCchLengthW@12.c)
 */

void __userpurge CDesktopWatermark::s_DesktopBuildPaint(
        int a1@<edx>,
        HDC a2@<ecx>,
        HGDIOBJ h,
        const struct tagRECT *a4,
        HFONT a5)
{
  HDC v5; // ebx
  COLORREF v6; // eax
  LSTATUS ValueW; // eax
  bool v8; // sf
  LONG cx; // edi
  LONG *v10; // esi
  int v11; // ecx
  HMODULE v12; // eax
  int v13; // eax
  LONG v14; // esi
  LONG cy; // ecx
  LONG v16; // esi
  LSTATUS v17; // eax
  bool v18; // sf
  LONG v19; // esi
  bool v20; // cl
  UINT v21; // eax
  UINT v22; // kr14_4
  LONG right; // edi
  DWORD Layout; // eax
  LONG v25; // edi
  UINT v26; // kr18_4
  DWORD v27; // eax
  LONG v28; // edi
  UINT v29; // kr1C_4
  LONG v30; // edi
  UINT v31; // kr20_4
  LONG v32; // edi
  UINT v33; // kr24_4
  DWORD v34; // eax
  LSTATUS v35; // eax
  bool v36; // sf
  LPVOID v37; // eax
  HANDLE v38; // eax
  HANDLE v39; // eax
  HANDLE v40; // eax
  HANDLE v41; // eax
  const WCHAR *NtSystemRoot; // eax
  HANDLE ProcessHeap; // eax
  char *v44; // eax
  int v45; // edi
  HANDLE v46; // eax
  char *v47; // eax
  unsigned __int64 v48; // kr08_8
  unsigned int v49; // ecx
  unsigned int v50; // eax
  unsigned int v51; // edx
  unsigned int v52; // eax
  unsigned int v53; // edx
  unsigned int v54; // ecx
  unsigned int v55; // edx
  unsigned int v56; // ecx
  unsigned int v57; // edx
  unsigned int v58; // edx
  int v59; // eax
  HANDLE v60; // eax
  unsigned int v61; // esi
  int v62; // edx
  _DWORD *v63; // eax
  const void *v64; // esi
  char *v65; // esi
  char *v66; // edx
  char *v67; // esi
  _DWORD *v68; // ecx
  _DWORD *v69; // eax
  char *v70; // esi
  _DWORD *v71; // eax
  char *v72; // esi
  _DWORD *v73; // eax
  void *v74; // esi
  void *v75; // eax
  ULONG v76; // eax
  unsigned __int64 v77; // kr28_8
  int v78; // edi
  HANDLE v79; // eax
  _DWORD *v80; // eax
  int v81; // eax
  int v82; // ecx
  int v83; // ecx
  HANDLE v84; // eax
  int v85; // edi
  unsigned int v86; // edi
  HANDLE v87; // eax
  unsigned __int8 v88; // cl
  unsigned int m; // eax
  unsigned __int8 *v90; // edx
  int v91; // ebx
  int v92; // edi
  int v93; // esi
  int v94; // ebx
  int v95; // ebx
  int v96; // ebx
  int v97; // ebx
  unsigned int v98; // edx
  int v99; // ebx
  unsigned int v100; // ebx
  unsigned int v101; // ebx
  int v102; // ebx
  int v103; // eax
  int v104; // ebx
  int v105; // ebx
  int v106; // ebx
  unsigned int v107; // ebx
  int v108; // eax
  int v109; // ebx
  int v110; // eax
  _BYTE *v111; // edx
  int v112; // ebx
  int v113; // eax
  int v114; // ebx
  int v115; // eax
  int v116; // ebx
  int v117; // eax
  int v118; // ebx
  HANDLE v119; // eax
  _DWORD *v120; // edi
  HANDLE v121; // eax
  void *v122; // ecx
  HANDLE v123; // eax
  void *v124; // eax
  HANDLE v125; // eax
  _DWORD *v126; // eax
  HANDLE v127; // eax
  HANDLE v128; // eax
  HANDLE v129; // eax
  HANDLE v130; // eax
  HANDLE v131; // eax
  _DWORD *v132; // eax
  HANDLE v133; // eax
  HANDLE v134; // eax
  HANDLE v135; // eax
  HANDLE v136; // eax
  int v137; // edi
  unsigned int v138; // eax
  HANDLE v139; // eax
  _DWORD *v140; // eax
  unsigned int v141; // esi
  unsigned int v142; // esi
  int v143; // eax
  HANDLE v144; // eax
  int v145; // eax
  HMODULE v146; // eax
  _DWORD *v147; // edi
  _DWORD *v148; // ecx
  int v149; // esi
  int v150; // eax
  unsigned int v151; // esi
  LPVOID v152; // edx
  HANDLE v153; // eax
  void *v154; // eax
  NTSTATUS (__cdecl *NtQuerySystemInformation)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG); // edi
  int v156; // eax
  char **v157; // ecx
  HANDLE v158; // eax
  _DWORD *v159; // esi
  HANDLE v160; // eax
  HANDLE v161; // eax
  HANDLE v162; // eax
  HANDLE v163; // eax
  HANDLE v164; // eax
  HANDLE v165; // eax
  _DWORD *v166; // esi
  HANDLE v167; // eax
  HANDLE v168; // eax
  HANDLE v169; // eax
  HANDLE v170; // eax
  HANDLE v171; // eax
  int v172; // esi
  void **v173; // eax
  signed int v174; // eax
  bool v175; // sf
  int v176; // edi
  unsigned int v177; // edi
  char *v178; // ecx
  unsigned int *v179; // edx
  unsigned int v180; // ecx
  unsigned int v181; // edx
  unsigned int v182; // eax
  unsigned int v183; // edx
  char *v184; // edx
  HANDLE v185; // eax
  _DWORD *v186; // esi
  HANDLE v187; // eax
  void *v188; // ecx
  char *v189; // eax
  int v190; // edi
  HANDLE v191; // eax
  void *v192; // edx
  const void *v193; // eax
  void *v194; // edi
  HANDLE v195; // eax
  void *v196; // eax
  HANDLE v197; // eax
  HANDLE v198; // eax
  HANDLE v199; // eax
  HANDLE v200; // eax
  _DWORD *v201; // eax
  HANDLE v202; // eax
  HANDLE v203; // eax
  HANDLE v204; // eax
  HANDLE v205; // eax
  SIZE_T v206; // rdi
  HANDLE v207; // eax
  void *v208; // eax
  unsigned __int8 v209; // dl
  char v210; // bl
  int v211; // eax
  void *v212; // ecx
  unsigned int v213; // eax
  int v214; // esi
  int v215; // ebx
  _BYTE *v216; // eax
  int v217; // ecx
  int v219; // ebx
  int v220; // ecx
  unsigned __int8 *v221; // eax
  unsigned int v222; // eax
  int v223; // eax
  int v224; // ecx
  int v225; // ecx
  int v226; // eax
  int v227; // ecx
  int v228; // eax
  int v229; // ecx
  int v230; // eax
  unsigned int n; // eax
  HANDLE v232; // eax
  int v233; // edi
  int v234; // edx
  void *v235; // ecx
  char *v236; // eax
  void *v237; // esi
  void *v238; // esi
  bool v239; // zf
  HANDLE v240; // eax
  void *v241; // eax
  _DWORD *v242; // ecx
  int v243; // esi
  int v244; // esi
  _DWORD *v245; // eax
  void *v246; // eax
  _DWORD *v247; // ecx
  int v248; // esi
  int v249; // esi
  void **v250; // eax
  _DWORD *v251; // ecx
  int v252; // esi
  int v253; // esi
  void *v254; // esi
  _DWORD *v255; // ecx
  void *v256; // ecx
  int *v257; // eax
  int v258; // eax
  _DWORD *v259; // ecx
  void *v260; // ecx
  void **v261; // eax
  void *v262; // ecx
  HANDLE v263; // eax
  char *v264; // eax
  HANDLE v265; // eax
  _DWORD *v266; // eax
  unsigned int v267; // edi
  HANDLE v268; // eax
  _DWORD *v269; // esi
  unsigned int v270; // edi
  _DWORD *v271; // eax
  _DWORD *v272; // esi
  char *v273; // edi
  void *v274; // esi
  unsigned int v275; // edi
  _DWORD *v276; // edx
  _DWORD *v277; // ecx
  _DWORD *v278; // esi
  _QWORD *v279; // eax
  unsigned int v280; // ecx
  const void **v281; // edi
  unsigned __int64 v282; // kr38_8
  int v283; // esi
  HANDLE v284; // eax
  _DWORD *v285; // eax
  LPVOID v286; // eax
  char *v287; // ecx
  LPVOID v288; // edx
  HANDLE v289; // eax
  int v290; // esi
  int v291; // esi
  unsigned int v292; // esi
  HANDLE v293; // eax
  unsigned __int8 v294; // cl
  unsigned int j; // eax
  int v296; // ebx
  unsigned __int8 *v297; // edx
  int v298; // edi
  int v299; // esi
  int v300; // ebx
  int v301; // ebx
  int v302; // ebx
  unsigned int v303; // ebx
  unsigned int v304; // edx
  int v305; // ebx
  unsigned int v306; // ebx
  unsigned int v307; // ebx
  unsigned int v308; // ebx
  unsigned int v309; // eax
  int v310; // ebx
  int v311; // ebx
  int v312; // ebx
  unsigned int v313; // ebx
  unsigned int v314; // eax
  int v315; // ebx
  unsigned int v316; // eax
  char *v317; // edx
  int v318; // ebx
  int v319; // eax
  int v320; // ebx
  int v321; // eax
  int v322; // ebx
  int v323; // eax
  int v324; // ebx
  HANDLE v325; // eax
  _DWORD *v326; // eax
  _DWORD *v327; // edi
  int v328; // esi
  HANDLE v329; // eax
  void *v330; // ecx
  HANDLE v331; // eax
  void *v332; // eax
  HANDLE v333; // eax
  _DWORD *v334; // eax
  HANDLE v335; // eax
  HANDLE v336; // eax
  HANDLE v337; // eax
  HANDLE v338; // eax
  HANDLE v339; // eax
  _DWORD *v340; // edi
  HANDLE v341; // eax
  HANDLE v342; // eax
  HANDLE v343; // eax
  HANDLE v344; // eax
  int v345; // esi
  void *v346; // eax
  HANDLE v347; // eax
  _DWORD *v348; // eax
  HANDLE v349; // eax
  int v350; // eax
  void *v351; // eax
  void **v352; // eax
  unsigned int v353; // eax
  HANDLE v354; // eax
  void *v355; // eax
  void **v356; // ecx
  NTSTATUS (__cdecl *ProcAddress)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG); // esi
  int v358; // eax
  char *v359; // ecx
  signed int LastError; // eax
  bool v361; // sf
  int v362; // esi
  char *v363; // edx
  char *v364; // esi
  unsigned int v365; // esi
  LPVOID v366; // eax
  HANDLE v367; // eax
  _DWORD *v368; // eax
  _DWORD *v369; // esi
  HANDLE v370; // eax
  void *v371; // eax
  unsigned int v372; // edx
  HANDLE v373; // eax
  void *v374; // edx
  const void *v375; // eax
  HANDLE v376; // eax
  void *v377; // eax
  HANDLE v378; // eax
  HANDLE v379; // eax
  HANDLE v380; // eax
  HANDLE v381; // eax
  HANDLE v382; // eax
  HANDLE v383; // eax
  HANDLE v384; // eax
  HANDLE v385; // eax
  char *v386; // esi
  int v387; // eax
  HANDLE v388; // eax
  char *v389; // eax
  unsigned __int8 v390; // dl
  unsigned int v391; // ecx
  unsigned __int8 *v392; // ebx
  char v393; // di
  int v394; // ecx
  int v395; // esi
  unsigned int v396; // esi
  unsigned int v397; // eax
  _BYTE *v398; // ecx
  int v399; // ebx
  unsigned int v400; // edi
  char v401; // al
  unsigned int v402; // esi
  int v403; // ecx
  unsigned __int8 *v404; // edi
  int v405; // ebx
  int v406; // ecx
  int v407; // eax
  int v408; // edi
  int v409; // edi
  unsigned int v410; // esi
  unsigned int v411; // esi
  int v412; // esi
  int v413; // esi
  int v414; // esi
  unsigned int v415; // eax
  int v416; // esi
  int v417; // esi
  int v418; // esi
  unsigned int v419; // esi
  int v420; // esi
  unsigned int v421; // esi
  unsigned int v422; // eax
  int v423; // ecx
  _BYTE *v424; // esi
  int v425; // ecx
  int v426; // eax
  int v427; // ecx
  int v428; // eax
  int v429; // ecx
  int v430; // eax
  unsigned int k; // eax
  __int64 v432; // rax
  _DWORD *v433; // edx
  HANDLE v434; // eax
  int v435; // esi
  void *v436; // ecx
  int v437; // eax
  void *v438; // edx
  bool v439; // zf
  HANDLE v440; // eax
  HANDLE v441; // eax
  HANDLE v442; // eax
  HANDLE v443; // eax
  HANDLE v444; // eax
  HANDLE v445; // eax
  HANDLE v446; // eax
  HANDLE v447; // eax
  _DWORD *v448; // edi
  HANDLE v449; // eax
  HANDLE v450; // eax
  HANDLE v451; // eax
  HANDLE v452; // eax
  HANDLE v453; // eax
  unsigned int v454; // esi
  _DWORD *v455; // edi
  void *v456; // eax
  HANDLE v457; // eax
  HANDLE v458; // eax
  HANDLE v459; // eax
  HANDLE v460; // eax
  DWORD v461; // eax
  DWORD v462; // eax
  const unsigned __int16 *v463; // eax
  UINT v464; // kr04_4
  int v465; // ecx
  void *v466; // [esp-Ch] [ebp-8E8h]
  void *v467; // [esp-Ch] [ebp-8E8h]
  void *v468; // [esp-Ch] [ebp-8E8h]
  const void *v469; // [esp-8h] [ebp-8E4h]
  void *v470; // [esp-8h] [ebp-8E4h]
  const void *v471; // [esp-8h] [ebp-8E4h]
  const void *v472; // [esp-8h] [ebp-8E4h]
  void *v473; // [esp-8h] [ebp-8E4h]
  const void *v474; // [esp-8h] [ebp-8E4h]
  _BYTE v475[12]; // [esp-4h] [ebp-8E0h]
  void *v476; // [esp-4h] [ebp-8E0h]
  void *v477; // [esp-4h] [ebp-8E0h]
  void *v478; // [esp-4h] [ebp-8E0h]
  void *v479; // [esp-4h] [ebp-8E0h]
  void *v480; // [esp-4h] [ebp-8E0h]
  SIZE_T v481; // [esp-4h] [ebp-8E0h]
  void *v482; // [esp-4h] [ebp-8E0h]
  void *v483; // [esp-4h] [ebp-8E0h]
  void *v484; // [esp-4h] [ebp-8E0h]
  void *v485; // [esp-4h] [ebp-8E0h]
  void *v486; // [esp-4h] [ebp-8E0h]
  void *v487; // [esp-4h] [ebp-8E0h]
  void *v488; // [esp-4h] [ebp-8E0h]
  void *v489; // [esp-4h] [ebp-8E0h]
  void *v490; // [esp-4h] [ebp-8E0h]
  void *v491; // [esp-4h] [ebp-8E0h]
  void *v492; // [esp-4h] [ebp-8E0h]
  void *v493; // [esp-4h] [ebp-8E0h]
  void *v494; // [esp-4h] [ebp-8E0h]
  void *v495; // [esp-4h] [ebp-8E0h]
  void *v496; // [esp-4h] [ebp-8E0h]
  void *v497; // [esp-4h] [ebp-8E0h]
  void *v498; // [esp-4h] [ebp-8E0h]
  void *v499; // [esp-4h] [ebp-8E0h]
  void *v500; // [esp-4h] [ebp-8E0h]
  void *v501; // [esp-4h] [ebp-8E0h]
  void *v502; // [esp-4h] [ebp-8E0h]
  void *v503; // [esp-4h] [ebp-8E0h]
  void *v504; // [esp-4h] [ebp-8E0h]
  void *v505; // [esp-4h] [ebp-8E0h]
  void *v506; // [esp-4h] [ebp-8E0h]
  void *v507; // [esp-4h] [ebp-8E0h]
  void *v508; // [esp-4h] [ebp-8E0h]
  SIZE_T v509; // [esp-4h] [ebp-8E0h]
  void *v510; // [esp-4h] [ebp-8E0h]
  void *v511; // [esp-4h] [ebp-8E0h]
  void *v512; // [esp-4h] [ebp-8E0h]
  void *v513; // [esp-4h] [ebp-8E0h]
  void *v514; // [esp-4h] [ebp-8E0h]
  void *v515; // [esp-4h] [ebp-8E0h]
  void *v516; // [esp-4h] [ebp-8E0h]
  void *v517; // [esp-4h] [ebp-8E0h]
  void *v518; // [esp-4h] [ebp-8E0h]
  void *v519; // [esp-4h] [ebp-8E0h]
  void *v520; // [esp-4h] [ebp-8E0h]
  void *v521; // [esp-4h] [ebp-8E0h]
  void *v522; // [esp-4h] [ebp-8E0h]
  void *v523; // [esp-4h] [ebp-8E0h]
  void *v524; // [esp-4h] [ebp-8E0h]
  void *v525; // [esp-4h] [ebp-8E0h]
  void *v526; // [esp-4h] [ebp-8E0h]
  void *v527; // [esp-4h] [ebp-8E0h]
  void *v528; // [esp-4h] [ebp-8E0h]
  void *v529; // [esp-4h] [ebp-8E0h]
  void *v530; // [esp-4h] [ebp-8E0h]
  void *v531; // [esp-4h] [ebp-8E0h]
  void *v532; // [esp-4h] [ebp-8E0h]
  void *v533; // [esp-4h] [ebp-8E0h]
  void *v534; // [esp-4h] [ebp-8E0h]
  void *v535; // [esp-4h] [ebp-8E0h]
  void *v536; // [esp-4h] [ebp-8E0h]
  void *v537; // [esp-4h] [ebp-8E0h]
  char *v538; // [esp-4h] [ebp-8E0h]
  void *v539; // [esp-4h] [ebp-8E0h]
  unsigned __int16 *v540; // [esp+0h] [ebp-8DCh]
  unsigned __int16 *v541; // [esp+0h] [ebp-8DCh]
  unsigned int v542; // [esp+4h] [ebp-8D8h]
  unsigned int v543; // [esp+4h] [ebp-8D8h]
  size_t *v544; // [esp+8h] [ebp-8D4h]
  size_t *v545; // [esp+8h] [ebp-8D4h]
  void *v546; // [esp+10h] [ebp-8CCh]
  void **v547; // [esp+14h] [ebp-8C8h]
  void *v548; // [esp+18h] [ebp-8C4h]
  int v549; // [esp+1Ch] [ebp-8C0h]
  int *v550; // [esp+20h] [ebp-8BCh]
  void *v551; // [esp+28h] [ebp-8B4h]
  int v552; // [esp+30h] [ebp-8ACh]
  void **v553; // [esp+34h] [ebp-8A8h]
  int v554; // [esp+38h] [ebp-8A4h]
  _DWORD *v555; // [esp+3Ch] [ebp-8A0h]
  int v556; // [esp+40h] [ebp-89Ch]
  void **v557; // [esp+44h] [ebp-898h]
  int v558; // [esp+48h] [ebp-894h]
  unsigned int v559; // [esp+4Ch] [ebp-890h]
  unsigned int v560; // [esp+50h] [ebp-88Ch]
  void *v561; // [esp+54h] [ebp-888h]
  void *v562; // [esp+58h] [ebp-884h]
  unsigned int v563[3]; // [esp+68h] [ebp-874h] BYREF
  char *v564; // [esp+74h] [ebp-868h]
  int v565; // [esp+78h] [ebp-864h]
  unsigned int v566[3]; // [esp+7Ch] [ebp-860h] BYREF
  unsigned int v567; // [esp+88h] [ebp-854h]
  int v568; // [esp+8Ch] [ebp-850h]
  void *v569; // [esp+90h] [ebp-84Ch]
  int v570; // [esp+94h] [ebp-848h]
  void *v571; // [esp+98h] [ebp-844h]
  UINT align; // [esp+9Ch] [ebp-840h]
  int mode; // [esp+A0h] [ebp-83Ch]
  void *v574; // [esp+A4h] [ebp-838h]
  void *v575; // [esp+A8h] [ebp-834h]
  char *v576; // [esp+ACh] [ebp-830h]
  void *v577; // [esp+B0h] [ebp-82Ch]
  void *v578; // [esp+B4h] [ebp-828h]
  void *v579; // [esp+B8h] [ebp-824h]
  int v580; // [esp+BCh] [ebp-820h]
  int v581; // [esp+C0h] [ebp-81Ch]
  int v582; // [esp+C4h] [ebp-818h]
  HMODULE phModule[2]; // [esp+CCh] [ebp-810h] BYREF
  unsigned int v584; // [esp+D4h] [ebp-808h]
  int v585; // [esp+D8h] [ebp-804h]
  LPVOID v586; // [esp+DCh] [ebp-800h]
  int v587; // [esp+E0h] [ebp-7FCh]
  int v588; // [esp+E4h] [ebp-7F8h]
  void *v589; // [esp+E8h] [ebp-7F4h]
  unsigned int v590; // [esp+ECh] [ebp-7F0h] BYREF
  unsigned int v591; // [esp+F0h] [ebp-7ECh] BYREF
  unsigned int v592; // [esp+F4h] [ebp-7E8h] BYREF
  HGDIOBJ v593; // [esp+F8h] [ebp-7E4h]
  COLORREF color; // [esp+FCh] [ebp-7E0h]
  unsigned int v595; // [esp+100h] [ebp-7DCh] BYREF
  unsigned int v596; // [esp+104h] [ebp-7D8h] BYREF
  unsigned int v597; // [esp+108h] [ebp-7D4h] BYREF
  HMODULE hModule; // [esp+10Ch] [ebp-7D0h] BYREF
  HLOCAL hMem; // [esp+110h] [ebp-7CCh]
  LONG v600; // [esp+114h] [ebp-7C8h]
  HMODULE v601; // [esp+118h] [ebp-7C4h]
  char *v602; // [esp+11Ch] [ebp-7C0h]
  int v603; // [esp+120h] [ebp-7BCh]
  LPVOID v604; // [esp+124h] [ebp-7B8h]
  int y; // [esp+128h] [ebp-7B4h]
  LONG v606; // [esp+12Ch] [ebp-7B0h]
  LONG v607; // [esp+130h] [ebp-7ACh]
  int v608; // [esp+134h] [ebp-7A8h]
  HDC v609; // [esp+138h] [ebp-7A4h]
  char *dwBytes; // [esp+13Ch] [ebp-7A0h] BYREF
  int dwBytes_4; // [esp+140h] [ebp-79Ch]
  unsigned __int64 v612; // [esp+144h] [ebp-798h] BYREF
  char *v613; // [esp+14Ch] [ebp-790h]
  size_t Size; // [esp+150h] [ebp-78Ch] BYREF
  int v615; // [esp+158h] [ebp-784h]
  LPVOID v616; // [esp+15Ch] [ebp-780h] BYREF
  LPVOID v617[2]; // [esp+160h] [ebp-77Ch] BYREF
  LPVOID i; // [esp+168h] [ebp-774h] BYREF
  LPVOID v619; // [esp+16Ch] [ebp-770h] BYREF
  SIZE_T v620; // [esp+170h] [ebp-76Ch]
  void *v621; // [esp+178h] [ebp-764h]
  void *v622; // [esp+17Ch] [ebp-760h]
  void *v623; // [esp+180h] [ebp-75Ch] BYREF
  SIZE_T v624; // [esp+184h] [ebp-758h] BYREF
  int v625; // [esp+18Ch] [ebp-750h]
  unsigned int v626; // [esp+190h] [ebp-74Ch] BYREF
  void *v627; // [esp+194h] [ebp-748h] BYREF
  void *Src; // [esp+198h] [ebp-744h] BYREF
  LPVOID lpMem; // [esp+19Ch] [ebp-740h]
  LPVOID v630; // [esp+1A0h] [ebp-73Ch]
  unsigned int v631; // [esp+1A4h] [ebp-738h] BYREF
  unsigned int v632; // [esp+1A8h] [ebp-734h]
  int SystemInformation; // [esp+1ACh] [ebp-730h] BYREF
  char v634; // [esp+1B0h] [ebp-72Ch]
  tagSIZE psizl; // [esp+1B4h] [ebp-728h] BYREF
  tagSIZE v636; // [esp+1BCh] [ebp-720h] BYREF
  tagSIZE v637; // [esp+1C4h] [ebp-718h] BYREF
  tagSIZE v638; // [esp+1CCh] [ebp-710h] BYREF
  DWORD v639; // [esp+1D4h] [ebp-708h] BYREF
  DWORD v640; // [esp+1D8h] [ebp-704h] BYREF
  ULONG ReturnLength; // [esp+1DCh] [ebp-700h] BYREF
  DWORD pcbData; // [esp+1E0h] [ebp-6FCh] BYREF
  int v643; // [esp+1E4h] [ebp-6F8h] BYREF
  int pvData; // [esp+1E8h] [ebp-6F4h] BYREF
  tagSIZE v645; // [esp+1ECh] [ebp-6F0h] BYREF
  tagSIZE v646; // [esp+1F4h] [ebp-6E8h] BYREF
  int v647; // [esp+1FCh] [ebp-6E0h] BYREF
  int v648; // [esp+200h] [ebp-6DCh]
  _DWORD *v649; // [esp+204h] [ebp-6D8h]
  RECT rect; // [esp+208h] [ebp-6D4h] BYREF
  int v651; // [esp+218h] [ebp-6C4h]
  char *v652; // [esp+21Ch] [ebp-6C0h] BYREF
  int v653; // [esp+220h] [ebp-6BCh]
  int x; // [esp+224h] [ebp-6B8h]
  int v655; // [esp+228h] [ebp-6B4h]
  wchar_t psz[2]; // [esp+22Ch] [ebp-6B0h] BYREF
  WCHAR v657[400]; // [esp+230h] [ebp-6ACh] BYREF
  WCHAR v658[128]; // [esp+550h] [ebp-38Ch] BYREF
  WCHAR String[128]; // [esp+650h] [ebp-28Ch] BYREF
  WCHAR v660[128]; // [esp+750h] [ebp-18Ch] BYREF
  WCHAR Buffer[66]; // [esp+850h] [ebp-8Ch] BYREF

  v5 = a2;
  y = a1;
  v609 = a2;
  align = GetTextAlign(a2);
  mode = SetBkMode(v5, 1);
  Buffer[0] = 0;
  SystemInformation = 8;
  if ( ::NtQuerySystemInformation(SystemCodeIntegrityInformation, &SystemInformation, 8u, &ReturnLength) >= 0
    && (v634 & 0x82) != 0 )
  {
    LoadStringW(g_hinst, 0x8140u, Buffer, 64);
  }
  if ( !BrandingLoadString(L"Basebrd", 12, String, 128) )
    String[0] = 0;
  CDesktopWatermark::s_GetProductBuildString(v540, v542);
  CDesktopWatermark::s_GetEvaluationString(v541, v543);
  v660[0] = 0;
  if ( !CDesktopWatermark::s_IsRetailReady() )
    LoadStringW(g_hinst, 0x815Du, v660, 128);
  if ( GetSysColor(1) == 0xFFFFFF )
    v6 = SetTextColor(v5, 0);
  else
    v6 = SetTextColor(v5, 0xFFFFFFu);
  color = v6;
  v593 = 0;
  if ( h )
    v593 = SelectObject(v5, h);
  GetTextExtentPoint32W(v5, Buffer, wcslen(Buffer), &psizl);
  GetTextExtentPoint32W(v5, String, wcslen(String), &v636);
  GetTextExtentPoint32W(v5, v657, wcslen(v657), &v645);
  GetTextExtentPoint32W(v5, v658, wcslen(v658), &v638);
  GetTextExtentPoint32W(v5, v660, wcslen(v660), &v637);
  pcbData = 4;
  ValueW = RegGetValueW(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Windows",
             L"DisplayVersion",
             0x10u,
             0,
             &pvData,
             &pcbData);
  v8 = ValueW < 0;
  if ( ValueW > 0 )
    v8 = 1;
  if ( v8 )
  {
    pvData = 0;
LABEL_16:
    v646.cx = 0;
    v646.cy = 0;
    goto LABEL_17;
  }
  if ( !pvData )
    goto LABEL_16;
  NtSystemRoot = RtlGetNtSystemRoot();
  GetTextExtentPoint32W(v5, NtSystemRoot, wcslen(NtSystemRoot), &v646);
LABEL_17:
  cx = psizl.cx;
  v607 = psizl.cx;
  if ( psizl.cx < v636.cx )
  {
    cx = v636.cx;
    v607 = v636.cx;
  }
  if ( cx < v645.cx )
  {
    cx = v645.cx;
    v607 = v645.cx;
  }
  if ( cx < v638.cx )
  {
    cx = v638.cx;
    v607 = v638.cx;
  }
  if ( cx < v637.cx )
  {
    cx = v637.cx;
    v607 = v637.cx;
  }
  v606 = v638.cy + psizl.cy + v637.cy;
  v600 = 0;
  hMem = 0;
  v608 = 0;
  v601 = 0;
  i = 0;
  *(_DWORD *)v475 = 4;
  v10 = (LONG *)LocalAlloc(0x40u, *(SIZE_T *)v475);
  v622 = v10;
  if ( v10 )
  {
    v652 = 0;
    v587 = 0;
    *(_DWORD *)v475 = 160;
    v617[0] = 0;
    v588 = 0;
    v589 = 0;
    v602 = 0;
    v603 = 0;
    v604 = 0;
    v616 = 0;
    ProcessHeap = GetProcessHeap();
    v44 = (char *)HeapAlloc(ProcessHeap, 8u, *(SIZE_T *)v475);
    HIDWORD(Size) = v44;
    if ( !v44 )
    {
      v37 = v589;
      v45 = -1073741801;
      v632 = -1073741801;
      goto LABEL_75;
    }
    v652 = v44;
    qmemcpy(v44, &unk_69D42CB8, 0xA0u);
    *(_DWORD *)v475 = 8;
    v46 = GetProcessHeap();
    v47 = (char *)HeapAlloc(v46, 8u, *(SIZE_T *)v475);
    v613 = v47;
    if ( v47 )
    {
      *(_DWORD *)v47 = dword_69D42D58;
      *((_DWORD *)v47 + 1) = dword_69D42D5C;
      v617[0] = v47;
      v48 = __rdtsc();
      dwBytes = (char *)HIDWORD(v48);
      v649 = (_DWORD *)v48;
      v45 = RtlUIntAdd(psz);
      v632 = v45;
      if ( v45 < 0 )
        goto LABEL_94;
      LODWORD(v612) = *(_DWORD *)psz;
      HIDWORD(v612) = *(_DWORD *)psz;
      v45 = RtlUIntAdd(psz);
      v632 = v45;
      if ( v45 < 0 )
        goto LABEL_94;
      v49 = *(_DWORD *)psz + v612;
      if ( *(_DWORD *)psz + (int)v612 < (unsigned int)v612 )
        x = -1;
      else
        x = *(_DWORD *)psz + v612;
      v45 = v49 < (unsigned int)v612 ? -805306219 : 0x10000000;
      v632 = v45;
      if ( v49 < HIDWORD(v612) )
        goto LABEL_561;
      v45 = RtlUIntAdd(psz);
      v632 = v45;
      if ( v45 < 0 )
        goto LABEL_94;
      v50 = x;
      v51 = *(_DWORD *)psz + x;
      if ( *(_DWORD *)psz + x < (unsigned int)x )
        x = -1;
      else
        x += *(_DWORD *)psz;
      v45 = v51 < v50 ? -805306219 : 0x10000000;
      v632 = v45;
      if ( v51 < v50 )
        goto LABEL_561;
      v45 = RtlUIntAdd(psz);
      v632 = v45;
      if ( v45 < 0 )
        goto LABEL_94;
      v52 = x;
      v53 = *(_DWORD *)psz + x;
      if ( *(_DWORD *)psz + x < (unsigned int)x )
        x = -1;
      else
        x += *(_DWORD *)psz;
      v45 = v53 < v52 ? -805306219 : 0x10000000;
      v632 = v45;
      if ( v53 < v52 )
        goto LABEL_561;
      if ( StringCchLengthW(psz, *(size_t *)&v475[4], v544) < 0 )
      {
        v45 = -1073741762;
        lpMem = v589;
LABEL_565:
        v632 = v45;
        goto LABEL_566;
      }
      v45 = RtlUIntAdd(&v612);
      v632 = v45;
      if ( v45 < 0 )
        goto LABEL_94;
      v54 = x;
      v55 = v612 + x;
      if ( (int)v612 + x < (unsigned int)x )
        x = -1;
      else
        x += v612;
      v45 = v55 < v54 ? -805306219 : 0x10000000;
      v632 = v45;
      if ( v55 < v54 )
        goto LABEL_561;
      v45 = RtlUIntAdd(psz);
      v632 = v45;
      if ( v45 < 0 )
        goto LABEL_94;
      v56 = x;
      v57 = *(_DWORD *)psz + x;
      if ( *(_DWORD *)psz + x < (unsigned int)x )
        x = -1;
      else
        x += *(_DWORD *)psz;
      v45 = v57 < v56 ? -805306219 : 0x10000000;
      v632 = v45;
      if ( v57 < v56 )
        goto LABEL_561;
      v45 = RtlUIntAdd(psz);
      v632 = v45;
      if ( v45 < 0 )
        goto LABEL_94;
      v58 = *(_DWORD *)psz + x;
      if ( *(_DWORD *)psz + x < (unsigned int)x )
      {
        v59 = -1;
        v625 = -1;
      }
      else
      {
        v59 = *(_DWORD *)psz + x;
        v625 = *(_DWORD *)psz + x;
      }
      v45 = v58 < x ? -805306219 : 0x10000000;
      v632 = v45;
      if ( v58 < x )
      {
LABEL_561:
        lpMem = v589;
        v10 = (LONG *)v622;
        goto LABEL_73;
      }
      *(_DWORD *)v475 = v59;
      v60 = GetProcessHeap();
      lpMem = HeapAlloc(v60, 8u, *(SIZE_T *)v475);
      if ( lpMem )
      {
        v61 = 0;
        v621 = 0;
        v45 = RtlUIntAdd(psz);
        v37 = lpMem;
        v62 = 0;
        v632 = v45;
        v619 = (char *)lpMem + v625;
        if ( v45 < 0 )
        {
          v619 = (char *)lpMem + v625;
        }
        else
        {
          if ( (char *)lpMem + 8 > (char *)lpMem + v625 )
            goto LABEL_564;
          v63 = *(_DWORD **)psz;
          *(_DWORD *)lpMem = 4;
          v61 = 1;
          v621 = (void *)1;
          *v63 = 0;
          v62 = 1;
          v37 = lpMem;
        }
        if ( v45 < 0 )
        {
LABEL_560:
          v10 = (LONG *)v622;
LABEL_75:
          if ( v37 )
          {
            v476 = v37;
            v38 = GetProcessHeap();
            HeapFree(v38, 0, v476);
          }
          if ( v604 )
          {
            v477 = v604;
            v39 = GetProcessHeap();
            HeapFree(v39, 0, v477);
          }
          if ( v652 )
          {
            v478 = v652;
            v40 = GetProcessHeap();
            HeapFree(v40, 0, v478);
          }
          if ( v617[0] )
          {
            v479 = v617[0];
            v41 = GetProcessHeap();
            HeapFree(v41, 0, v479);
          }
          if ( v45 < 0 )
          {
            cx = v607;
            v11 = v632;
            goto LABEL_27;
          }
          if ( !i )
          {
LABEL_894:
            cx = v607;
            v12 = v601;
            v11 = v632;
            hMem = v10;
            goto LABEL_30;
          }
          v613 = 0;
          *(_DWORD *)psz = 0;
          *(_DWORD *)v475 = 160;
          v584 = 0;
          v585 = 0;
          v586 = 0;
          v263 = GetProcessHeap();
          v264 = (char *)HeapAlloc(v263, 8u, *(SIZE_T *)v475);
          v652 = v264;
          if ( v264 )
          {
            v613 = v264;
            *(_DWORD *)v475 = 8;
            qmemcpy(v264, &unk_69D42CB8, 0xA0u);
            v265 = GetProcessHeap();
            v266 = HeapAlloc(v265, 8u, *(SIZE_T *)v475);
            v649 = v266;
            if ( v266 )
            {
              *v266 = dword_69D42D58;
              v266[1] = dword_69D42D5C;
              *(_DWORD *)psz = v266;
              v612 = __rdtsc();
              v631 = 0;
              if ( (int)RtlUIntAdd(&i) < 0
                || (int)RtlUIntAdd(&v631) < 0
                || (int)RtlUIntAdd(&i) < 0
                || (int)RtlUIntAdd(&v631) < 0
                || (int)RtlUIntAdd(&i) < 0
                || (int)RtlUIntAdd(&v631) < 0
                || (int)RtlUIntAdd(&i) < 0
                || (int)RtlUIntAdd(&v631) < 0 )
              {
                v621 = 0;
LABEL_885:
                v10 = (LONG *)v622;
                v456 = v621;
LABEL_886:
                if ( v456 )
                {
                  v536 = v456;
                  v457 = GetProcessHeap();
                  HeapFree(v457, 0, v536);
                }
                if ( v586 )
                {
                  v537 = v586;
                  v458 = GetProcessHeap();
                  HeapFree(v458, 0, v537);
                }
                if ( v613 )
                {
                  v538 = v613;
                  v459 = GetProcessHeap();
                  HeapFree(v459, 0, v538);
                }
                if ( *(_DWORD *)psz )
                {
                  v539 = *(void **)psz;
                  v460 = GetProcessHeap();
                  HeapFree(v460, 0, v539);
                }
                goto LABEL_894;
              }
              v267 = v631;
              *(_DWORD *)v475 = v631;
              v268 = GetProcessHeap();
              v269 = HeapAlloc(v268, 8u, *(SIZE_T *)v475);
              v621 = v269;
              if ( v269 )
              {
                if ( (int)RtlUIntAdd(&i) >= 0 )
                {
                  v270 = (unsigned int)v269 + v267;
                  dwBytes = (char *)v270;
                  if ( (unsigned int)(v269 + 2) <= v270 )
                  {
                    v271 = i;
                    *v269 = 4;
                    *v271 = 4;
                    v616 = v269;
                    i = 0;
                    do
                    {
                      if ( (int)RtlUIntAdd(v617) < 0 || (int)RtlUIntAdd(&v616) < 0 )
                        goto LABEL_885;
                      v272 = v616;
                      i = (char *)i + 1;
                    }
                    while ( !i );
                    if ( (int)RtlUIntAdd(&i) >= 0 && (unsigned int)(v272 + 41) <= v270 )
                    {
                      v273 = (char *)i;
                      *v272 = 160;
                      qmemcpy(v273, v652, 0xA0u);
                      v274 = v621;
                      v619 = v621;
                      for ( i = 0; (unsigned int)i < 2; i = (char *)i + 1 )
                      {
                        if ( (int)RtlUIntAdd(v617) < 0 || (int)RtlUIntAdd(&v619) < 0 )
                          goto LABEL_885;
                      }
                      if ( (int)RtlUIntAdd(&i) >= 0 )
                      {
                        v275 = (unsigned int)dwBytes;
                        if ( (char *)v619 + 12 <= dwBytes )
                        {
                          v276 = v649;
                          *(_DWORD *)v619 = 8;
                          v277 = i;
                          *(_DWORD *)i = *v276;
                          v277[1] = v276[1];
                          v616 = v274;
                          for ( i = 0; (unsigned int)i < 3; i = (char *)i + 1 )
                          {
                            if ( (int)RtlUIntAdd(v617) < 0 || (int)RtlUIntAdd(&v616) < 0 )
                              goto LABEL_885;
                            v278 = v616;
                          }
                          if ( (int)RtlUIntAdd(&i) < 0 )
                            goto LABEL_885;
                          if ( (unsigned int)(v278 + 3) > v275 )
                            goto LABEL_885;
                          v279 = i;
                          v280 = v612;
                          *v278 = 8;
                          *v279 = __PAIR64__(HIDWORD(v612), v280);
                          if ( (int)RtlUIntAdd(&i) < 0 )
                            goto LABEL_885;
                          LODWORD(v612) = i;
                          if ( (int)RtlUIntAdd(&i) < 0 || (int)RtlUIntAdd(&v612) < 0 )
                            goto LABEL_885;
                          HIDWORD(v624) = 0;
                          Size = 0LL;
                          v281 = 0;
                          x = 0;
                          HIDWORD(v612) = 0;
                          v626 = 0;
                          v627 = 0;
                          lpMem = 0;
                          v630 = 0;
                          v282 = __rdtsc();
                          v652 = (char *)HIDWORD(v282);
                          v617[0] = (LPVOID)v282;
                          v590 = 8;
                          v283 = RtlUIntAdd(&v590);
                          if ( v283 >= 0 )
                          {
                            i = (LPVOID)((v590 + 7) & 0xFFFFFFF8);
                            if ( (unsigned int)i >= v590 )
                            {
                              *(_DWORD *)v475 = (v590 + 7) & 0xFFFFFFF8;
                              v284 = GetProcessHeap();
                              v285 = HeapAlloc(v284, 8u, *(SIZE_T *)v475);
                              v616 = v285;
                              if ( v285 )
                              {
                                v619 = v285;
                                *v285 = 4;
                                v283 = RtlUIntAdd(&v619);
                                if ( v283 >= 0 )
                                {
                                  *(_DWORD *)v619 = v631;
                                  v283 = RtlUIntAdd(&v619);
                                  if ( v283 >= 0 )
                                  {
                                    v286 = v616;
                                    v287 = (char *)i;
                                    *(_DWORD *)v475 = v631;
                                    v473 = v621;
                                    *(LPVOID *)((char *)i + (_DWORD)v616 - 8) = v617[0];
                                    v468 = v619;
                                    *(_DWORD *)&v287[(_DWORD)v286 - 4] = v652;
                                    memcpy(v468, v473, *(size_t *)v475);
                                    v288 = v616;
                                    HIDWORD(v624) = v616;
                                    LODWORD(Size) = i;
                                    goto LABEL_612;
                                  }
                                }
                                v508 = v616;
                                v289 = GetProcessHeap();
                                HeapFree(v289, 0, v508);
                              }
                              else
                              {
                                v283 = -1073741801;
                              }
                            }
                            else
                            {
                              v283 = -1073741675;
                            }
                          }
                          v288 = 0;
LABEL_612:
                          v290 = v283 | 0x10000000;
                          if ( v290 < 0 )
                            goto LABEL_696;
                          v649 = 0;
                          if ( !v288 )
                          {
                            v291 = -1073741811;
                            goto LABEL_646;
                          }
                          v292 = Size;
                          if ( !(_DWORD)Size
                            || (*(_DWORD *)v475 = Size + 8,
                                LODWORD(v620) = Size + 8,
                                v293 = GetProcessHeap(),
                                (v619 = HeapAlloc(v293, 0, *(SIZE_T *)v475)) == 0) )
                          {
                            v291 = -1073741823;
                            goto LABEL_646;
                          }
                          v294 = 0;
                          for ( j = 0; j < v292; ++j )
                            v294 ^= *(_BYTE *)(j + HIDWORD(v624));
                          v630 = 0;
                          v651 = -1313519016;
                          v617[0] = 0;
                          i = 0;
                          dwBytes = (char *)(v292 >> 3);
                          if ( v292 >> 3 )
                          {
                            v615 = 51230;
                            v625 = HIWORD(v651);
                            LODWORD(v624) = 19032;
                            v296 = -1;
                            v631 = 51991;
                            v297 = (unsigned __int8 *)(HIDWORD(v624) + 2);
                            v652 = (char *)v619 + 7;
                            do
                            {
                              v298 = v297[1] | ((*v297 | ((*(v297 - 1) | (*(v297 - 2) << 8)) << 8)) << 8);
                              v299 = v297[5] | ((v297[4] | ((v297[3] | (v297[2] << 8)) << 8)) << 8);
                              Src = v297 + 8;
                              v300 = v299 ^ v296;
                              v616 = (LPVOID)v299;
                              v630 = (LPVOID)((unsigned int)v630 ^ v298 ^ (v300 - v624) ^ 0xC81ECB17);
                              v301 = (__ROR4__(v630, 7) + v625 * __ROR4__((unsigned int)v630 ^ 0xC81ECB17, 15)) ^ v300;
                              v630 = (LPVOID)((v631 * __ROR4__(v301 - 1313519016, 9) - __ROR4__(v301, 10)) ^ (unsigned int)v630);
                              v302 = (__ROL4__(v630, 5) + v615 * __ROL4__(v631 ^ (unsigned int)v630, 4)) ^ v301;
                              v630 = (LPVOID)((-937506025 - (v302 ^ 0xB1B54A58)) ^ (unsigned int)v630);
                              v303 = (v625 * ((int)v630 - 19032) - ((unsigned int)v630 >> 6)) ^ v302;
                              v304 = (19032 * (v631 ^ __ROR4__(v303, 15))) ^ (unsigned int)v630;
                              v305 = (v631 * (v615 + __ROR4__(~v304, 3))) ^ v303;
                              v630 = (LPVOID)((v305 - v624 + 937506025) ^ v304);
                              v306 = (v625 * (v615 ^ (unsigned int)v630)) ^ __ROR4__(v630, 10) ^ v305;
                              v630 = (LPVOID)(__ROR4__(v306, 3) ^ (v631 * __ROL4__(v306 ^ 0x4A58, 6)) ^ (unsigned int)v630);
                              v307 = (19032 * (__ROR4__(v630, 15) - v615)) ^ v306;
                              v630 = (LPVOID)((v307 >> 1) ^ (v624 * (v615 ^ v307)) ^ (unsigned int)v630);
                              v630 = (LPVOID)((v307 >> 15) ^ (v624 * __ROL4__(v307 - v631, 3)) ^ (unsigned int)v630);
                              v308 = (v625 * ((int)v630 - v631) - ((unsigned int)v630 >> 13)) ^ v307;
                              v309 = __ROR4__(v308, 11) ^ (v631 * __ROR4__(-1313519016 - v308, 9)) ^ (unsigned int)v630;
                              v310 = (v309 - v615 + 1313519016) ^ v308;
                              v630 = (LPVOID)((v624 * (v625 ^ v310) - __ROR4__(v310, 7)) ^ v309);
                              v311 = (v625 * __ROL4__(v615 ^ (unsigned int)v630, 4) - __ROR4__(v630, 16)) ^ v310;
                              v630 = (LPVOID)((__ROR4__(v311, 4) + v631 * __ROR4__(-1313519016 - v311, 10)) ^ (unsigned int)v630);
                              v312 = __ROR4__(v630, 9) ^ (v615 * __ROR4__((char *)v630 + 1313519016, 4)) ^ v311;
                              v630 = (LPVOID)((v624 * __ROL4__(v312 ^ 0xC81ECB17, 8) - __ROL4__(v312, 2)) ^ (unsigned int)v630);
                              v313 = (v625 * __ROR4__(-937506025 - (_DWORD)v630, 11) - __ROR4__(v630, 12)) ^ v312;
                              v314 = (v313 >> 8) ^ (v631 * (v625 ^ v313)) ^ (unsigned int)v630;
                              v315 = v314 ^ v313;
                              v316 = (unsigned int)i ^ v314;
                              i = (LPVOID)v298;
                              v317 = v652;
                              v318 = (int)v617[0] ^ v315 ^ 0x79AB814F;
                              v617[0] = (LPVOID)v299;
                              *(v652 - 4) = v316;
                              *v317 = v318;
                              v319 = __ROR4__(v316, 8);
                              *(v317 - 5) = v319;
                              v320 = __ROR4__(v318, 8);
                              *(v317 - 1) = v320;
                              v321 = __ROR4__(v319, 8);
                              *(v317 - 6) = v321;
                              v322 = __ROR4__(v320, 8);
                              *(v317 - 2) = v322;
                              v323 = __ROR4__(v321, 8);
                              v324 = __ROR4__(v322, 8);
                              *(v317 - 7) = v323;
                              *(v317 - 3) = v324;
                              v296 = __ROR4__(v324, 8);
                              v239 = dwBytes-- == (char *)1;
                              v652 = v317 + 8;
                              v297 = (unsigned __int8 *)Src;
                              v630 = (LPVOID)__ROR4__(v323, 8);
                            }
                            while ( !v239 );
                            v5 = v609;
                            v292 = Size;
                          }
                          *(_DWORD *)v475 = 24;
                          *(_QWORD *)((char *)v619 + v292) = v294;
                          v325 = GetProcessHeap();
                          v326 = HeapAlloc(v325, 8u, *(SIZE_T *)v475);
                          v327 = v326;
                          i = v326;
                          if ( v326 )
                          {
                            v328 = v620;
                            *(_DWORD *)v475 = v620;
                            *v326 = v620;
                            v329 = GetProcessHeap();
                            v330 = HeapAlloc(v329, 8u, *(SIZE_T *)v475);
                            if ( v330 )
                            {
                              *(_DWORD *)v475 = v328;
                              v474 = v619;
                              v327[1] = v330;
                              memcpy(v330, v474, *(size_t *)v475);
                              v327[2] = 160;
                              LODWORD(v509) = 160;
                              v331 = GetProcessHeap();
                              v332 = HeapAlloc(v331, 8u, v509);
                              if ( v332 )
                              {
                                v327[3] = v332;
                                qmemcpy(v332, &unk_69D42C10, 0xA0u);
                                v327 = i;
                                *(_DWORD *)v475 = 8;
                                *((_DWORD *)i + 4) = 8;
                                v333 = GetProcessHeap();
                                v334 = HeapAlloc(v333, 8u, *(SIZE_T *)v475);
                                if ( v334 )
                                {
                                  v327[5] = v334;
                                  v291 = 0;
                                  *v334 = dword_69D42CB0;
                                  v334[1] = dword_69D42CB4;
                                  v649 = v327;
                                  goto LABEL_636;
                                }
                              }
                            }
                            if ( v327[1] )
                            {
                              v510 = (void *)v327[1];
                              v335 = GetProcessHeap();
                              HeapFree(v335, 0, v510);
                              v327[1] = 0;
                            }
                            if ( v327[3] )
                            {
                              v511 = (void *)v327[3];
                              v336 = GetProcessHeap();
                              HeapFree(v336, 0, v511);
                              v327[3] = 0;
                            }
                            if ( v327[5] )
                            {
                              v512 = (void *)v327[5];
                              v337 = GetProcessHeap();
                              HeapFree(v337, 0, v512);
                              v327[5] = 0;
                            }
                            v338 = GetProcessHeap();
                            HeapFree(v338, 0, v327);
                          }
                          v291 = -1073741801;
LABEL_636:
                          v513 = v619;
                          i = v291 >= 0 ? 0 : v649;
                          v630 = v291 < 0 ? 0 : v649;
                          v339 = GetProcessHeap();
                          HeapFree(v339, 0, v513);
                          v340 = i;
                          if ( i )
                          {
                            if ( *((_DWORD *)i + 1) )
                            {
                              v514 = (void *)*((_DWORD *)i + 1);
                              v341 = GetProcessHeap();
                              HeapFree(v341, 0, v514);
                              v340[1] = 0;
                            }
                            if ( v340[3] )
                            {
                              v515 = (void *)v340[3];
                              v342 = GetProcessHeap();
                              HeapFree(v342, 0, v515);
                              v340[3] = 0;
                            }
                            if ( v340[5] )
                            {
                              v516 = (void *)v340[5];
                              v343 = GetProcessHeap();
                              HeapFree(v343, 0, v516);
                              v340[5] = 0;
                            }
                            v344 = GetProcessHeap();
                            HeapFree(v344, 0, v340);
                            v281 = (const void **)v630;
                          }
                          else
                          {
                            v281 = (const void **)v630;
                          }
LABEL_646:
                          v290 = v291 | 0x10000000;
                          if ( v290 < 0 )
                            goto LABEL_696;
                          v631 = 4;
                          v345 = RtlUIntAdd(&v631);
                          if ( v345 < 0
                            || (v345 = RtlUIntAdd(&v631), v345 < 0)
                            || (v345 = RtlUIntAdd(&v631), v345 < 0)
                            || (v345 = RtlUIntAdd(&v631), v345 < 0)
                            || (v345 = RtlUIntAdd(&v631), v346 = (void *)v631, v345 < 0) )
                          {
                            v346 = v562;
                          }
                          i = v346;
                          if ( v345 >= 0 )
                          {
                            *(_DWORD *)v475 = v346;
                            v347 = GetProcessHeap();
                            v348 = HeapAlloc(v347, 8u, *(SIZE_T *)v475);
                            v617[0] = v348;
                            if ( v348 )
                            {
                              *v348 = *v281;
                              v631 = (unsigned int)v348;
                              v345 = RtlUIntAdd(&v631);
                              if ( v345 < 0 )
                                goto LABEL_663;
                              *(_DWORD *)v475 = *v281;
                              memcpy((void *)v631, v281[1], *(size_t *)v475);
                              v345 = RtlUIntAdd(&v631);
                              if ( v345 < 0 )
                                goto LABEL_663;
                              *(_DWORD *)v631 = v281[2];
                              v345 = RtlUIntAdd(&v631);
                              if ( v345 < 0 )
                                goto LABEL_663;
                              *(_DWORD *)v475 = v281[2];
                              memcpy((void *)v631, v281[3], *(size_t *)v475);
                              v345 = RtlUIntAdd(&v631);
                              if ( v345 < 0
                                || (*(_DWORD *)v631 = v281[4], v345 = RtlUIntAdd(&v631), v345 < 0)
                                || (*(_DWORD *)v475 = v281[4],
                                    memcpy((void *)v631, v281[5], *(size_t *)v475),
                                    v345 = RtlUIntAdd(&v631),
                                    v345 < 0) )
                              {
LABEL_663:
                                v517 = v617[0];
                                v349 = GetProcessHeap();
                                HeapFree(v349, 0, v517);
                              }
                              else
                              {
                                x = (int)v617[0];
                                HIDWORD(v612) = i;
                              }
                            }
                            else
                            {
                              v345 = -1073741801;
                            }
                          }
                          v290 = v345 | 0x10000000;
                          if ( v290 < 0 )
                            goto LABEL_696;
                          v617[0] = 0;
                          v652 = 0;
                          v591 = 8;
                          v350 = RtlUIntAdd(&v591);
                          v290 = v350 | 0x10000000;
                          if ( v350 < 0 )
                            goto LABEL_673;
                          if ( ((v591 + 7) & 0xFFFFFFF8) >= v591 )
                          {
                            v592 = (v591 + 7) & 0xFFFFFFF8;
                            v290 = RtlUIntAdd(&v592);
                            v351 = (void *)v592;
                            if ( v290 >= 0 )
                              goto LABEL_670;
                          }
                          else
                          {
                            v290 = -1073741675;
                          }
                          v351 = v578;
LABEL_670:
                          v616 = v351;
                          if ( v290 >= 0 )
                          {
                            v352 = (void **)v621;
                            if ( v621 )
                            {
                              LODWORD(v624) = v621;
                              i = 0;
                              while ( 1 )
                              {
                                dwBytes = (char *)*v352;
                                v290 = RtlUIntAdd(&v624);
                                if ( v290 < 0 )
                                  break;
                                v290 = RtlUIntAdd(&v624);
                                if ( v290 < 0 )
                                  break;
                                i = (char *)i + 1;
                                if ( i )
                                {
                                  i = *(LPVOID *)v624;
                                  v290 = RtlUIntAdd(&v624);
                                  if ( v290 >= 0 )
                                  {
                                    v617[0] = i;
                                    v356 = (void **)v621;
                                    LODWORD(v624) = v621;
                                    i = 0;
                                    while ( 1 )
                                    {
                                      dwBytes = (char *)*v356;
                                      v290 = RtlUIntAdd(&v624);
                                      if ( v290 < 0 )
                                        break;
                                      v290 = RtlUIntAdd(&v624);
                                      if ( v290 < 0 )
                                        break;
                                      v356 = (void **)v624;
                                      i = (char *)i + 1;
                                      if ( (unsigned int)i >= 2 )
                                      {
                                        i = *(LPVOID *)v624;
                                        v290 = RtlUIntAdd(&v624);
                                        if ( v290 < 0 )
                                          goto LABEL_673;
                                        v652 = (char *)i;
                                        v631 = 4;
                                        v290 = RtlUIntAdd(&v631);
                                        if ( v290 < 0 )
                                          goto LABEL_673;
                                        v290 = RtlUIntAdd(&v631);
                                        if ( v290 < 0 )
                                          goto LABEL_673;
                                        v290 = RtlUIntAdd(&v631);
                                        if ( v290 < 0 )
                                          goto LABEL_673;
                                        v290 = RtlUIntAdd(&v631);
                                        if ( v290 < 0 )
                                          goto LABEL_673;
                                        v290 = RtlUIntAdd(&v631);
                                        v353 = v631;
                                        if ( v290 < 0 )
                                          goto LABEL_673;
                                        if ( v631 > 0x400000 )
                                        {
                                          v290 = -2147418113;
                                          goto LABEL_696;
                                        }
                                        v627 = (void *)v631;
                                        goto LABEL_674;
                                      }
                                    }
                                  }
                                  break;
                                }
                                v352 = (void **)v624;
                              }
                            }
                            else
                            {
                              v290 = -1073741811;
                            }
                          }
LABEL_673:
                          v353 = 0;
LABEL_674:
                          if ( v290 >= 0 )
                          {
                            *(_DWORD *)v475 = v353;
                            v354 = GetProcessHeap();
                            v355 = HeapAlloc(v354, 8u, *(SIZE_T *)v475);
                            if ( v355 )
                            {
                              v626 = (unsigned int)v355;
                              v290 = 0x10000000;
                            }
                            else
                            {
                              v290 = -805306345;
                            }
                            if ( v290 < 0 )
                              goto LABEL_850;
                            if ( !x || !v355 )
                            {
                              v290 = -2147024809;
                              goto LABEL_850;
                            }
                            v563[1] = (unsigned int)v355;
                            v564 = (char *)v627;
                            v563[0] = x;
                            v563[2] = HIDWORD(v612);
                            v565 = 0;
                            if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                              && (ProcAddress = (NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG))GetProcAddress(hModule, "NtQuerySystemInformation")) != 0 )
                            {
                              v358 = ((int (__thiscall *)(NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG), int, unsigned int *, int, _DWORD))ProcAddress)(
                                       ProcAddress,
                                       134,
                                       v563,
                                       20,
                                       0);
                              v359 = v564;
                              v290 = v358 | 0x10000000;
                              if ( v358 < 0 )
                                v359 = (char *)v627;
                            }
                            else
                            {
                              LastError = GetLastError();
                              v290 = LastError;
                              v361 = LastError < 0;
                              if ( LastError > 0 )
                              {
                                v290 = (unsigned __int16)LastError | 0x80070000;
                                v361 = 1;
                              }
                              v359 = (char *)v627;
                              if ( !v361 )
                              {
                                v290 = -2147467259;
                                goto LABEL_713;
                              }
                            }
                            if ( v290 == -805306333 )
                            {
                              v290 = -2147024774;
LABEL_708:
                              v355 = (void *)v626;
                              goto LABEL_850;
                            }
LABEL_713:
                            if ( v290 < 0 )
                              goto LABEL_708;
                            v619 = 0;
                            if ( (unsigned int)v359 < 4 )
                            {
                              v362 = -1073741762;
                              goto LABEL_773;
                            }
                            v363 = *(char **)v626;
                            v364 = (char *)(v626 + 4);
                            v652 = *(char **)v626;
                            if ( v626 + 4 < v626 )
                              goto LABEL_772;
                            if ( v359 - 4 < v363 )
                            {
                              v362 = -1073741762;
                              goto LABEL_773;
                            }
                            LODWORD(v620) = &v363[(_DWORD)v364];
                            if ( &v363[(int)v364] < v364 || (unsigned int)v363 >= 0xFFFFFFFC )
                              goto LABEL_772;
                            if ( (unsigned int)(v359 - (v363 + 4)) < 4 )
                            {
                              v362 = -1073741762;
                              goto LABEL_773;
                            }
                            v5 = v609;
                            v365 = *(_DWORD *)v620;
                            dwBytes = *(char **)v620;
                            if ( (int)v620 + 4 < (unsigned int)v620 )
                              goto LABEL_772;
                            i = v363 + 8;
                            v281 = (const void **)v630;
                            if ( v363 + 8 < v363 + 4 )
                              goto LABEL_772;
                            if ( v359 - (_BYTE *)i < v365 )
                            {
                              v362 = -1073741762;
                              goto LABEL_773;
                            }
                            v617[0] = (LPVOID)(v365 + v620 + 4);
                            v281 = (const void **)v630;
                            if ( v617[0] < (LPVOID)(v620 + 4) )
                              goto LABEL_772;
                            Src = (char *)i + v365;
                            v5 = v609;
                            if ( (char *)i + v365 < i )
                              goto LABEL_772;
                            if ( (unsigned int)(v359 - (_BYTE *)Src) < 4 )
                            {
                              v362 = -1073741762;
                              goto LABEL_773;
                            }
                            LODWORD(v624) = *(_DWORD *)v617[0];
                            v366 = v617[0];
                            v617[0] = (char *)v617[0] + 4;
                            v281 = (const void **)v630;
                            if ( v617[0] < v366 || (char *)Src + 4 < Src )
                              goto LABEL_772;
                            v281 = (const void **)v630;
                            if ( v359 - ((_BYTE *)Src + 4) < (unsigned int)v624 )
                            {
                              v362 = -1073741762;
                              goto LABEL_773;
                            }
                            i = (char *)Src + v624 + 4;
                            v281 = (const void **)v630;
                            if ( i < (char *)Src + 4 )
                            {
LABEL_772:
                              v362 = -1073741675;
                              goto LABEL_773;
                            }
                            if ( v359 != i )
                            {
                              v362 = -1073741762;
                              goto LABEL_773;
                            }
                            if ( &v363[v365 + 12 + (_DWORD)v624] != v359 )
                            {
                              v362 = -1073741762;
                              goto LABEL_773;
                            }
                            *(_DWORD *)v475 = 24;
                            v367 = GetProcessHeap();
                            v368 = HeapAlloc(v367, 8u, *(SIZE_T *)v475);
                            v369 = v368;
                            if ( !v368 )
                            {
                              v362 = -1073741801;
LABEL_762:
                              if ( v362 >= 0 )
                              {
                                HIDWORD(Size) = v368;
                                goto LABEL_774;
                              }
                              if ( v368 )
                              {
                                if ( v368[1] )
                                {
                                  v521 = (void *)v368[1];
                                  v382 = GetProcessHeap();
                                  HeapFree(v382, 0, v521);
                                  v368 = v619;
                                  *((_DWORD *)v619 + 1) = 0;
                                }
                                if ( v368[3] )
                                {
                                  v522 = (void *)v368[3];
                                  v383 = GetProcessHeap();
                                  HeapFree(v383, 0, v522);
                                  v368 = v619;
                                  *((_DWORD *)v619 + 3) = 0;
                                }
                                if ( v368[5] )
                                {
                                  v523 = (void *)v368[5];
                                  v384 = GetProcessHeap();
                                  HeapFree(v384, 0, v523);
                                  v368 = v619;
                                  *((_DWORD *)v619 + 5) = 0;
                                }
                                v524 = v368;
                                v385 = GetProcessHeap();
                                HeapFree(v385, 0, v524);
                              }
LABEL_773:
                              v368 = 0;
LABEL_774:
                              v290 = v362 | 0x10000000;
                              if ( v290 < 0 )
                                goto LABEL_708;
                              if ( v368 )
                              {
                                v386 = (char *)v368[1];
                                dwBytes = v386;
                                if ( v386 )
                                {
                                  v387 = *v368;
                                  if ( v387 )
                                  {
                                    *(_DWORD *)v475 = v387 - 8;
                                    v631 = v387 - 8;
                                    v388 = GetProcessHeap();
                                    v389 = (char *)HeapAlloc(v388, 0, *(SIZE_T *)v475);
                                    v652 = v389;
                                    if ( v389 )
                                    {
                                      v616 = v389;
                                      v648 = -1419157410;
                                      v390 = 0;
                                      v391 = v631;
                                      LODWORD(Size) = v386;
                                      LODWORD(v624) = v631 & 7;
                                      if ( (v631 & 7) != 0 )
                                      {
                                        Src = 0;
                                        LODWORD(v620) = 0;
                                        i = 0;
                                        v392 = (unsigned __int8 *)Size;
                                        v393 = 56;
                                        v394 = 0;
                                        do
                                        {
                                          v395 = *v392++;
                                          if ( v394 >= 4 )
                                            Src = (void *)((v395 << v393) | (unsigned int)Src);
                                          else
                                            LODWORD(v620) = (v395 << (v393 - 32)) | v620;
                                          v393 -= 8;
                                          v394 = (int)i + 1;
                                          i = (LPVOID)v394;
                                        }
                                        while ( v394 < (unsigned __int8)(v631 & 7) );
                                        v391 = v631;
                                        LODWORD(Size) = v392;
                                        v5 = v609;
                                        v396 = (unsigned int)Src ^ 0x699A899C;
                                        v281 = (const void **)v630;
                                        v397 = v620 ^ 0x92F65A5;
                                        v625 = v620 ^ 0x92F65A5;
                                        v619 = 0;
                                        if ( (_DWORD)v624 )
                                        {
                                          v398 = v616;
                                          v399 = v620 ^ 0x92F65A5;
                                          v400 = (unsigned int)Src ^ 0x699A899C;
                                          do
                                          {
                                            i = v398 + 1;
                                            if ( (int)v619 >= 4 )
                                            {
                                              v400 = __ROL4__(v400, 8);
                                              v401 = v400;
                                            }
                                            else
                                            {
                                              v399 = __ROL4__(v399, 8);
                                              v401 = v399;
                                            }
                                            *v398 = v401;
                                            v619 = (char *)v619 + 1;
                                            v398 = i;
                                            v397 = v625;
                                          }
                                          while ( (int)v619 < (int)v624 );
                                          v5 = v609;
                                          v281 = (const void **)v630;
                                          v616 = i;
                                          v391 = v631;
                                        }
                                        if ( (unsigned int)v624 <= 4 )
                                        {
                                          v402 = 0;
                                          if ( (unsigned int)v624 < 4 )
                                          {
                                            v391 = v631;
                                            v625 = v397 >> (8 * (4 - v624)) << (8 * (4 - v624));
                                          }
                                        }
                                        else
                                        {
                                          v402 = v396 >> (8 * (8 - v624)) << (8 * (8 - v624));
                                          v391 = v631;
                                        }
                                      }
                                      else
                                      {
                                        v402 = 0;
                                        LODWORD(v620) = 0;
                                        Src = (void *)-1;
                                        v625 = 0;
                                      }
                                      v617[0] = (LPVOID)(v391 >> 3);
                                      if ( v391 >> 3 )
                                      {
                                        v615 = 2033;
                                        dwBytes_4 = 4991;
                                        v623 = (void *)24670;
                                        v627 = (void *)HIWORD(v648);
                                        v403 = v625;
                                        v404 = (unsigned __int8 *)(Size + 2);
                                        i = (char *)v616 + 7;
                                        LODWORD(v624) = Size + 2;
                                        do
                                        {
                                          v405 = v404[1] | ((*v404 | ((*(v404 - 1) | (*(v404 - 2) << 8)) << 8)) << 8);
                                          v406 = v405 ^ v403;
                                          v407 = v624;
                                          v408 = (*(unsigned __int8 *)(v624 + 4) | ((*(unsigned __int8 *)(v624 + 3) | (v404[2] << 8)) << 8)) << 8;
                                          LODWORD(v624) = v624 + 8;
                                          v409 = *(unsigned __int8 *)(v407 + 5) | v408;
                                          v410 = v406 ^ v409 ^ v402 ^ 0xAC987321;
                                          v625 = (__ROL4__(v410, 10) + dwBytes_4 * __ROL4__(v410 + 1419157410, 5)) ^ v406;
                                          v411 = ((_DWORD)v627 * __ROR4__(v625 + 133239679, 9) - __ROL4__(v625, 2)) ^ v410;
                                          v625 ^= (_DWORD)v623 * (v411 - dwBytes_4) - (v411 >> 13);
                                          v412 = (v615 * __ROL4__((unsigned int)v627 ^ v625, 6) - __ROL4__(v625, 2)) ^ v411;
                                          v625 ^= 133239679 - (v412 ^ 0xAB69605E);
                                          v413 = ((_DWORD)v627 * (v625 ^ dwBytes_4)) ^ __ROR4__(v625, 6) ^ v412;
                                          v625 ^= __ROL4__(v413, 2) + (_DWORD)v623 * __ROR4__(v413 + 133239679, 15);
                                          v414 = (v615 * __ROR4__(v625 + 1419157410, 14) - __ROL4__(v625, 8)) ^ v413;
                                          v415 = __ROR4__(v414, 10) ^ (dwBytes_4 * __ROR4__(v414 ^ 0xAB69605E, 12)) ^ v625;
                                          v416 = (v415 >> 10) ^ ((_DWORD)v627 * (v415 ^ v615)) ^ v414;
                                          v625 = (v615 * ((_DWORD)v623 + __ROR4__(~v416, 5))) ^ v415;
                                          HIDWORD(v620) = v416 ^ (v625 - v615) ^ 0xAB69605E;
                                          v417 = ((HIDWORD(v620) >> 2) + dwBytes_4 * __ROL4__(v615 ^ HIDWORD(v620), 2)) ^ v625;
                                          HIDWORD(v620) ^= __ROL4__(v417, 7)
                                                         + (_DWORD)v627 * __ROR4__(v417 - 133239679, 6);
                                          v418 = ((_DWORD)v623 * (HIDWORD(v620) ^ dwBytes_4) + __ROR4__(
                                                                                                 HIDWORD(v620),
                                                                                                 9)) ^ v417;
                                          HIDWORD(v620) ^= __ROL4__(v418, 7)
                                                         + v615 * __ROL4__((unsigned int)v627 ^ v418, 5);
                                          v419 = HIDWORD(v620) ^ 0x7F1137F ^ v418 ^ 0xAB69605E;
                                          HIDWORD(v620) ^= dwBytes_4 * (__ROR4__(v419, 3) - (_DWORD)v627);
                                          v420 = ((_DWORD)v623 * __ROR4__(HIDWORD(v620) - 133239679, 1)
                                                - __ROR4__(HIDWORD(v620), 6)) ^ v419;
                                          HIDWORD(v620) ^= __ROL4__(v420, 14) + v615 * __ROL4__(v420 - 1419157410, 3);
                                          v421 = (dwBytes_4 * __ROL4__(HIDWORD(v620) - 1419157410, 15)
                                                - __ROR4__(HIDWORD(v620), 14)) ^ v420;
                                          HIDWORD(v620) ^= (v421 >> 3) ^ ((_DWORD)v627 * (v421 ^ (unsigned int)v623));
                                          v422 = (unsigned int)Src ^ HIDWORD(v620);
                                          v423 = v620 ^ __ROL4__(HIDWORD(v620), 2) ^ ((_DWORD)v623
                                                                                    * __ROL4__(
                                                                                        HIDWORD(v620) ^ 0x7F1137F,
                                                                                        4)) ^ v421;
                                          v625 = v423;
                                          v424 = i;
                                          Src = (void *)v409;
                                          v404 = (unsigned __int8 *)v624;
                                          LODWORD(v620) = v405;
                                          *((char *)i - 4) = v423;
                                          *v424 = v422;
                                          v425 = __ROR4__(v423, 8);
                                          *(v424 - 5) = v425;
                                          v426 = __ROR4__(v422, 8);
                                          *(v424 - 1) = v426;
                                          v427 = __ROR4__(v425, 8);
                                          *(v424 - 6) = v427;
                                          v428 = __ROR4__(v426, 8);
                                          *(v424 - 2) = v428;
                                          v429 = __ROR4__(v427, 8);
                                          v430 = __ROR4__(v428, 8);
                                          *(v424 - 7) = v429;
                                          *(v424 - 3) = v430;
                                          v403 = __ROR4__(v429, 8);
                                          v239 = v617[0]-- == (LPVOID)1;
                                          i = v424 + 8;
                                          v402 = __ROR4__(v430, 8);
                                          HIDWORD(v620) = v402;
                                        }
                                        while ( !v239 );
                                        v5 = v609;
                                        v281 = (const void **)v630;
                                        v391 = v631;
                                      }
                                      for ( k = 0; k < v391; ++k )
                                        v390 ^= v652[k];
                                      v432 = v390;
                                      i = (LPVOID)HIDWORD(v432);
                                      if ( v432 == *(_QWORD *)&dwBytes[v391] )
                                      {
                                        v433 = v652;
                                        lpMem = v652;
                                        v290 = 0x10000000;
                                        goto LABEL_811;
                                      }
                                      v525 = v652;
                                      v434 = GetProcessHeap();
                                      HeapFree(v434, 0, v525);
                                    }
                                    v290 = -805306367;
                                  }
                                  else
                                  {
                                    v290 = -805306355;
                                  }
                                }
                                else
                                {
                                  v290 = -805306355;
                                }
                              }
                              else
                              {
                                v290 = -805306355;
                              }
                              v391 = 0;
                              v433 = 0;
                              v631 = 0;
LABEL_811:
                              if ( v290 < 0 )
                              {
LABEL_848:
                                v355 = (void *)v626;
LABEL_851:
                                if ( HIDWORD(v624) )
                                {
                                  v526 = (void *)HIDWORD(v624);
                                  v441 = GetProcessHeap();
                                  HeapFree(v441, 0, v526);
                                  v355 = (void *)v626;
                                  v433 = lpMem;
                                }
                                if ( v281 )
                                {
                                  if ( v281[1] )
                                  {
                                    v527 = (void *)v281[1];
                                    v442 = GetProcessHeap();
                                    HeapFree(v442, 0, v527);
                                    v281[1] = 0;
                                  }
                                  if ( v281[3] )
                                  {
                                    v528 = (void *)v281[3];
                                    v443 = GetProcessHeap();
                                    HeapFree(v443, 0, v528);
                                    v281[3] = 0;
                                  }
                                  if ( v281[5] )
                                  {
                                    v529 = (void *)v281[5];
                                    v444 = GetProcessHeap();
                                    HeapFree(v444, 0, v529);
                                    v281[5] = 0;
                                  }
                                  v445 = GetProcessHeap();
                                  HeapFree(v445, 0, v281);
                                  v355 = (void *)v626;
                                  v433 = lpMem;
                                }
                                if ( x )
                                {
                                  v530 = (void *)x;
                                  v446 = GetProcessHeap();
                                  HeapFree(v446, 0, v530);
                                  v355 = (void *)v626;
                                  v433 = lpMem;
                                }
                                if ( v355 )
                                {
                                  v531 = v355;
                                  v447 = GetProcessHeap();
                                  HeapFree(v447, 0, v531);
                                  v433 = lpMem;
                                }
                                v448 = (_DWORD *)HIDWORD(Size);
                                if ( HIDWORD(Size) )
                                {
                                  if ( *(_DWORD *)(HIDWORD(Size) + 4) )
                                  {
                                    v532 = *(void **)(HIDWORD(Size) + 4);
                                    v449 = GetProcessHeap();
                                    HeapFree(v449, 0, v532);
                                    v448[1] = 0;
                                  }
                                  if ( v448[3] )
                                  {
                                    v533 = (void *)v448[3];
                                    v450 = GetProcessHeap();
                                    HeapFree(v450, 0, v533);
                                    v448[3] = 0;
                                  }
                                  if ( v448[5] )
                                  {
                                    v534 = (void *)v448[5];
                                    v451 = GetProcessHeap();
                                    HeapFree(v451, 0, v534);
                                    v448[5] = 0;
                                  }
                                  v452 = GetProcessHeap();
                                  HeapFree(v452, 0, v448);
                                  v433 = lpMem;
                                }
                                if ( v433 )
                                {
                                  v535 = v433;
                                  v453 = GetProcessHeap();
                                  HeapFree(v453, 0, v535);
                                }
                                if ( v290 >= 0 )
                                {
                                  v454 = v584;
                                  if ( v584 )
                                  {
                                    v455 = v586;
                                    if ( v586 )
                                    {
                                      i = v586;
                                      if ( (int)RtlUIntAdd(&i) >= 0
                                        && *v455 == 4
                                        && *(*v455 != 0 ? (int *)i : 0) >= 0
                                        && v454 > 1 )
                                      {
                                        HIDWORD(v624) = v455;
                                        if ( (int)RtlUIntAdd((char *)&v624 + 4) >= 0 )
                                          RtlUIntAdd((char *)&v624 + 4);
                                      }
                                    }
                                  }
                                }
                                goto LABEL_885;
                              }
                              Src = 0;
                              v623 = v433;
                              if ( v391 < 4 )
                              {
                                v435 = -1073741762;
LABEL_847:
                                v290 = v435 | 0x10000000;
                                goto LABEL_848;
                              }
                              v649 = (_DWORD *)*v433;
                              v435 = RtlUIntAdd(&v623);
                              if ( v435 >= 0 )
                              {
                                v435 = RtlUIntAdd(&Src);
                                if ( v435 >= 0 )
                                {
                                  if ( v631 - (unsigned int)Src < 4 )
                                    goto LABEL_845;
                                  LODWORD(v620) = *(_DWORD *)v623;
                                  v435 = RtlUIntAdd(&v623);
                                  if ( v435 < 0 )
                                    goto LABEL_846;
                                  v435 = RtlUIntAdd(&Src);
                                  if ( v435 < 0 )
                                    goto LABEL_846;
                                  if ( v631 - (unsigned int)Src < (unsigned int)v620 )
                                    goto LABEL_845;
                                  v435 = RtlUIntAdd(&Src);
                                  if ( v435 < 0 )
                                    goto LABEL_846;
                                  if ( (char *)lpMem + v631 < (char *)v623 + (unsigned int)v620
                                    || (v436 = v623,
                                        v437 = v620,
                                        (unsigned int)((unsigned int)lpMem + v631 - (_DWORD)v623 - v620) >= 8) )
                                  {
LABEL_845:
                                    v435 = -1073741762;
                                    goto LABEL_846;
                                  }
                                  v438 = 0;
                                  v435 = 0;
                                  i = 0;
                                  LODWORD(Size) = 0;
                                  if ( !v623 )
                                    goto LABEL_834;
                                  v619 = v623;
                                  v435 = RtlUIntAdd(&v616);
                                  if ( v435 >= 0 )
                                  {
                                    v439 = v619 == v616;
                                    if ( v619 < v616 )
                                    {
                                      do
                                      {
                                        v435 = RtlUIntAdd(v617);
                                        if ( v435 < 0 )
                                          goto LABEL_846;
                                        if ( v617[0] > v616 )
                                          goto LABEL_837;
                                        v435 = RtlUIntAdd(&v652);
                                        if ( v435 < 0 )
                                          goto LABEL_846;
                                        v576 = v652;
                                        v435 = RtlUIntAdd(&dwBytes);
                                        if ( v435 < 0 )
                                          goto LABEL_846;
                                        v619 = dwBytes;
                                        if ( dwBytes > v616 )
                                          goto LABEL_837;
                                        LODWORD(Size) = Size + 1;
                                        v439 = dwBytes == v616;
                                      }
                                      while ( dwBytes < v616 );
                                    }
                                    if ( v439 )
                                    {
                                      v437 = v620;
                                      v438 = 0;
                                      v436 = v623;
LABEL_834:
                                      if ( v437 )
                                      {
                                        *(_DWORD *)v475 = v437;
                                        v440 = GetProcessHeap();
                                        v438 = HeapAlloc(v440, 8u, *(SIZE_T *)v475);
                                        i = v438;
                                        if ( !v438 )
                                        {
                                          v435 = -1073741801;
                                          goto LABEL_842;
                                        }
                                        v437 = v620;
                                        v435 = 0;
                                        v436 = v623;
                                      }
                                      if ( v436 )
                                      {
                                        *(_DWORD *)v475 = v437;
                                        memcpy(v438, v436, *(size_t *)v475);
                                        v438 = i;
                                      }
                                      v586 = v438;
                                      v584 = Size;
LABEL_842:
                                      if ( v435 >= 0 )
                                      {
                                        v433 = lpMem;
                                        if ( v649 != (_DWORD *)v584 )
                                          v435 = -1073741762;
                                        goto LABEL_847;
                                      }
                                      goto LABEL_846;
                                    }
LABEL_837:
                                    v435 = -1073741811;
                                  }
                                }
                              }
LABEL_846:
                              v433 = lpMem;
                              goto LABEL_847;
                            }
                            if ( v626 == -4 )
                            {
                              *v368 = 0;
                              v368[1] = 0;
                            }
                            else
                            {
                              *(_DWORD *)v475 = v652;
                              *v368 = v652;
                              v370 = GetProcessHeap();
                              v371 = HeapAlloc(v370, 8u, *(SIZE_T *)v475);
                              if ( !v371 )
                                goto LABEL_753;
                              v372 = v626;
                              *(_DWORD *)v475 = v652;
                              v369[1] = v371;
                              memcpy(v371, (const void *)(v372 + 4), *(size_t *)v475);
                            }
                            if ( (_DWORD)v620 == -4 )
                            {
                              v369[2] = 0;
                              v369[3] = 0;
                            }
                            else
                            {
                              *(_DWORD *)v475 = dwBytes;
                              v369[2] = dwBytes;
                              v373 = GetProcessHeap();
                              v374 = HeapAlloc(v373, 8u, *(SIZE_T *)v475);
                              if ( !v374 )
                                goto LABEL_753;
                              *(_DWORD *)v475 = dwBytes;
                              v375 = (const void *)(v620 + 4);
                              v369[3] = v374;
                              memcpy(v374, v375, *(size_t *)v475);
                            }
                            if ( !v617[0] )
                            {
                              v369[4] = 0;
                              v369[5] = 0;
                              goto LABEL_761;
                            }
                            *(_DWORD *)v475 = v624;
                            v369[4] = v624;
                            v376 = GetProcessHeap();
                            v377 = HeapAlloc(v376, 8u, *(SIZE_T *)v475);
                            if ( v377 )
                            {
                              *(_DWORD *)v475 = v624;
                              v369[5] = v377;
                              memcpy(v377, v617[0], *(size_t *)v475);
LABEL_761:
                              v368 = v369;
                              v362 = 0;
                              v619 = v368;
                              goto LABEL_762;
                            }
LABEL_753:
                            if ( v369[1] )
                            {
                              v518 = (void *)v369[1];
                              v378 = GetProcessHeap();
                              HeapFree(v378, 0, v518);
                              v369[1] = 0;
                            }
                            if ( v369[3] )
                            {
                              v519 = (void *)v369[3];
                              v379 = GetProcessHeap();
                              HeapFree(v379, 0, v519);
                              v369[3] = 0;
                            }
                            if ( v369[5] )
                            {
                              v520 = (void *)v369[5];
                              v380 = GetProcessHeap();
                              HeapFree(v380, 0, v520);
                              v369[5] = 0;
                            }
                            v381 = GetProcessHeap();
                            HeapFree(v381, 0, v369);
                            v362 = -1073741801;
                            v368 = 0;
                            goto LABEL_762;
                          }
LABEL_696:
                          v355 = 0;
LABEL_850:
                          v433 = 0;
                          goto LABEL_851;
                        }
                      }
                    }
                  }
                }
                goto LABEL_885;
              }
            }
            v10 = (LONG *)v622;
          }
          v456 = 0;
          goto LABEL_886;
        }
        Src = lpMem;
        HIDWORD(v624) = lpMem;
        x = 0;
        if ( v62 )
        {
          do
          {
            v45 = RtlUIntAdd(psz);
            v632 = v45;
            if ( v45 < 0 )
              goto LABEL_559;
            v570 = *(_DWORD *)psz;
            v45 = RtlUIntAdd((char *)&v624 + 4);
            v632 = v45;
            if ( v45 < 0 )
              goto LABEL_559;
            ++x;
            Src = (void *)HIDWORD(v624);
          }
          while ( x < v61 );
        }
        v45 = RtlUIntAdd(psz);
        v632 = v45;
        if ( v45 < 0 )
          goto LABEL_559;
        if ( (char *)Src + 164 > (char *)lpMem + v625 )
          goto LABEL_564;
        v64 = (const void *)HIDWORD(Size);
        *(_DWORD *)Src = 160;
        qmemcpy(*(void **)psz, v64, 0xA0u);
        v45 = v632;
        v65 = (char *)v621 + 1;
        v621 = (char *)v621 + 1;
        if ( (v632 & 0x80000000) != 0 )
          goto LABEL_559;
        Src = lpMem;
        HIDWORD(v624) = lpMem;
        x = 0;
        if ( v65 )
        {
          do
          {
            v45 = RtlUIntAdd(psz);
            v632 = v45;
            if ( v45 < 0 )
              goto LABEL_559;
            v571 = *(void **)psz;
            v45 = RtlUIntAdd((char *)&v624 + 4);
            v632 = v45;
            if ( v45 < 0 )
              goto LABEL_559;
            ++x;
            Src = (void *)HIDWORD(v624);
          }
          while ( x < (unsigned int)v65 );
        }
        v45 = RtlUIntAdd(psz);
        v632 = v45;
        if ( v45 < 0 )
          goto LABEL_559;
        if ( (char *)Src + 12 > v619 )
          goto LABEL_564;
        v66 = v613;
        v67 = v65 + 1;
        *(_DWORD *)Src = 8;
        v68 = *(_DWORD **)psz;
        v621 = v67;
        **(_DWORD **)psz = *(_DWORD *)v66;
        v68[1] = *((_DWORD *)v66 + 1);
        Src = lpMem;
        HIDWORD(v624) = lpMem;
        x = 0;
        if ( v67 )
        {
          do
          {
            v45 = RtlUIntAdd(psz);
            v632 = v45;
            if ( v45 < 0 )
              goto LABEL_559;
            v574 = *(void **)psz;
            v45 = RtlUIntAdd((char *)&v624 + 4);
            v632 = v45;
            if ( v45 < 0 )
              goto LABEL_559;
            ++x;
            Src = (void *)HIDWORD(v624);
          }
          while ( x < (unsigned int)v67 );
        }
        v45 = RtlUIntAdd(psz);
        v632 = v45;
        if ( v45 < 0 )
          goto LABEL_559;
        if ( (char *)Src + 12 > v619 )
          goto LABEL_564;
        v69 = *(_DWORD **)psz;
        v70 = v67 + 1;
        *(_DWORD *)Src = 8;
        v621 = v70;
        *v69 = v649;
        v69[1] = dwBytes;
        if ( StringCchLengthW((STRSAFE_PCNZWCH)&v624 + 2, *(size_t *)&v475[4], v545) < 0 )
        {
          v45 = -1073741762;
          goto LABEL_565;
        }
        v45 = RtlUIntAdd((char *)&v624 + 4);
        v632 = v45;
        if ( v45 < 0 )
          goto LABEL_559;
        LODWORD(Size) = 2 * HIDWORD(v624);
        if ( 2 * HIDWORD(v624) )
        {
          Src = lpMem;
          HIDWORD(v624) = lpMem;
          x = 0;
          if ( v70 )
          {
            do
            {
              v45 = RtlUIntAdd(psz);
              v632 = v45;
              if ( v45 < 0 )
                goto LABEL_559;
              v575 = *(void **)psz;
              v45 = RtlUIntAdd((char *)&v624 + 4);
              v632 = v45;
              if ( v45 < 0 )
                goto LABEL_559;
              ++x;
              Src = (void *)HIDWORD(v624);
            }
            while ( x < (unsigned int)v70 );
          }
          v45 = RtlUIntAdd(psz);
          v632 = v45;
          if ( v45 < 0 )
            goto LABEL_559;
          if ( (char *)Src + (_DWORD)Size + 4 <= (char *)lpMem + v625 )
          {
            *(_DWORD *)v475 = Size;
            v466 = *(void **)psz;
            *(_DWORD *)Src = Size;
            memcpy(v466, L"shell32-license-ShowProductNameOnDesktop", *(size_t *)v475);
            v621 = ++v70;
            goto LABEL_166;
          }
          v45 = -1073741789;
        }
        else
        {
          v45 = -1073741811;
        }
        v632 = v45;
LABEL_166:
        if ( v45 >= 0 )
        {
          Src = lpMem;
          HIDWORD(v624) = lpMem;
          x = 0;
          if ( v70 )
          {
            do
            {
              v45 = RtlUIntAdd(psz);
              v632 = v45;
              if ( v45 < 0 )
                goto LABEL_559;
              v577 = *(void **)psz;
              v45 = RtlUIntAdd((char *)&v624 + 4);
              v632 = v45;
              if ( v45 < 0 )
                goto LABEL_559;
              ++x;
              Src = (void *)HIDWORD(v624);
            }
            while ( x < (unsigned int)v70 );
          }
          v45 = RtlUIntAdd(psz);
          v632 = v45;
          if ( v45 >= 0 )
          {
            if ( (char *)Src + 8 > (char *)lpMem + v625 )
              goto LABEL_564;
            v71 = *(_DWORD **)psz;
            v72 = v70 + 1;
            *(_DWORD *)Src = 4;
            v621 = v72;
            *v71 = 0;
            Src = lpMem;
            HIDWORD(v624) = lpMem;
            x = 0;
            if ( v72 )
            {
              do
              {
                v45 = RtlUIntAdd(psz);
                v632 = v45;
                if ( v45 < 0 )
                  goto LABEL_559;
                v569 = *(void **)psz;
                v45 = RtlUIntAdd((char *)&v624 + 4);
                v632 = v45;
                if ( v45 < 0 )
                  goto LABEL_559;
                ++x;
                Src = (void *)HIDWORD(v624);
              }
              while ( x < (unsigned int)v72 );
            }
            v45 = RtlUIntAdd(psz);
            v632 = v45;
            if ( v45 >= 0 )
            {
              if ( (char *)Src + 8 > (char *)lpMem + v625 )
                goto LABEL_564;
              v73 = *(_DWORD **)psz;
              v74 = v72 + 1;
              *(_DWORD *)Src = 4;
              v621 = v74;
              *v73 = 4;
              v45 = RtlUIntAdd(psz);
              v75 = *(void **)psz;
              v632 = v45;
              if ( v45 < 0 )
                v75 = v561;
              v631 = (unsigned int)v75;
              if ( v45 < 0 )
                goto LABEL_192;
              v626 = (unsigned int)v75;
              v45 = RtlUIntAdd(psz);
              v632 = v45;
              if ( v45 < 0 )
                goto LABEL_192;
              v631 = *(_DWORD *)psz;
              v45 = RtlUIntAdd(&v626);
              v632 = v45;
              if ( v45 < 0 )
                goto LABEL_192;
              v45 = RtlUIntAdd(psz);
              v632 = v45;
              if ( v45 < 0 )
                goto LABEL_192;
              v631 = *(_DWORD *)psz;
              v45 = RtlUIntAdd(&v626);
              v632 = v45;
              if ( v45 < 0 )
                goto LABEL_192;
              v45 = RtlUIntAdd(psz);
              v632 = v45;
              if ( v45 < 0 )
                goto LABEL_192;
              v631 = *(_DWORD *)psz;
              v45 = RtlUIntAdd(&v626);
              v632 = v45;
              if ( v45 < 0 )
                goto LABEL_192;
              v45 = RtlUIntAdd(psz);
              v632 = v45;
              if ( v45 < 0 )
                goto LABEL_192;
              v631 = *(_DWORD *)psz;
              v45 = RtlUIntAdd(&v626);
              v632 = v45;
              if ( v45 < 0
                || (v45 = RtlUIntAdd(psz), v632 = v45, v45 < 0)
                || (v45 = RtlUIntAdd(&v626), v76 = v626, v632 = v45, v45 < 0) )
              {
LABEL_192:
                v76 = ReturnLength;
              }
              v613 = (char *)v76;
              if ( v45 >= 0 )
              {
                v619 = 0;
                v620 = 0LL;
                v631 = 0;
                Size = 0LL;
                v630 = 0;
                LODWORD(v612) = 0;
                v77 = __rdtsc();
                HIDWORD(v612) = HIDWORD(v77);
                *(_DWORD *)psz = v77;
                v597 = 8;
                v78 = RtlUIntAdd(&v597);
                if ( v78 >= 0 )
                {
                  x = (v597 + 7) & 0xFFFFFFF8;
                  if ( x >= v597 )
                  {
                    *(_DWORD *)v475 = (v597 + 7) & 0xFFFFFFF8;
                    v79 = GetProcessHeap();
                    v80 = HeapAlloc(v79, 8u, *(SIZE_T *)v475);
                    HIDWORD(v624) = v80;
                    if ( v80 )
                    {
                      Src = v80;
                      *v80 = v74;
                      v78 = RtlUIntAdd(&Src);
                      if ( v78 >= 0 )
                      {
                        *(_DWORD *)Src = v625;
                        v78 = RtlUIntAdd(&Src);
                        if ( v78 >= 0 )
                        {
                          v81 = HIDWORD(v624);
                          v82 = x;
                          *(_DWORD *)v475 = v625;
                          v469 = lpMem;
                          *(_DWORD *)(HIDWORD(v624) + x - 8) = *(_DWORD *)psz;
                          v467 = Src;
                          *(_DWORD *)(v81 + v82 - 4) = HIDWORD(v612);
                          memcpy(v467, v469, *(size_t *)v475);
                          v83 = HIDWORD(v624);
                          v619 = (LPVOID)HIDWORD(v624);
                          LODWORD(v620) = x;
                          goto LABEL_204;
                        }
                      }
                      v480 = (void *)HIDWORD(v624);
                      v84 = GetProcessHeap();
                      HeapFree(v84, 0, v480);
                    }
                    else
                    {
                      v78 = -1073741801;
                    }
                  }
                  else
                  {
                    v78 = -1073741675;
                  }
                }
                v83 = 0;
LABEL_204:
                v45 = v78 | 0x10000000;
                v632 = v45;
                if ( v45 < 0 )
                  goto LABEL_286;
                v615 = 0;
                if ( !v83 )
                {
                  v85 = -1073741811;
                  goto LABEL_237;
                }
                v86 = v620;
                if ( !(_DWORD)v620
                  || (*(_DWORD *)v475 = v620 + 8,
                      dwBytes_4 = v620 + 8,
                      v87 = GetProcessHeap(),
                      (Src = HeapAlloc(v87, 0, *(SIZE_T *)v475)) == 0) )
                {
                  v85 = -1073741823;
                  goto LABEL_237;
                }
                v88 = 0;
                for ( m = 0; m < v86; ++m )
                  v88 ^= *((_BYTE *)v619 + m);
                v632 = 0;
                v655 = -1313519016;
                HIDWORD(v624) = 0;
                x = 0;
                v627 = (void *)(v86 >> 3);
                if ( v86 >> 3 )
                {
                  v631 = 51230;
                  v625 = HIWORD(v655);
                  v626 = 51991;
                  v90 = (unsigned __int8 *)v619 + 2;
                  v623 = (void *)19032;
                  v91 = -1;
                  LODWORD(v624) = (char *)Src + 7;
                  do
                  {
                    v92 = v90[1] | ((*v90 | ((*(v90 - 1) | (*(v90 - 2) << 8)) << 8)) << 8);
                    v93 = v90[5] | ((v90[4] | ((v90[3] | (v90[2] << 8)) << 8)) << 8);
                    HIDWORD(v612) = v90 + 8;
                    v94 = v93 ^ v91;
                    *(_DWORD *)psz = v93;
                    v632 ^= v92 ^ (v94 - (_DWORD)v623) ^ 0xC81ECB17;
                    v95 = (__ROR4__(v632, 7) + v625 * __ROR4__(v632 ^ 0xC81ECB17, 15)) ^ v94;
                    v632 ^= v626 * __ROR4__(v95 - 1313519016, 9) - __ROR4__(v95, 10);
                    v96 = (__ROL4__(v632, 5) + v631 * __ROL4__(v626 ^ v632, 4)) ^ v95;
                    v632 ^= -937506025 - (v96 ^ 0xB1B54A58);
                    v97 = (v625 * (v632 - 19032) - (v632 >> 6)) ^ v96;
                    v98 = (19032 * (v626 ^ __ROR4__(v97, 15))) ^ v632;
                    v99 = (v626 * (v631 + __ROR4__(~v98, 3))) ^ v97;
                    v632 = (v99 - (_DWORD)v623 + 937506025) ^ v98;
                    v100 = (v625 * (v631 ^ v632)) ^ __ROR4__(v632, 10) ^ v99;
                    v632 ^= __ROR4__(v100, 3) ^ (v626 * __ROL4__(v100 ^ 0x4A58, 6));
                    v101 = (19032 * (__ROR4__(v632, 15) - v631)) ^ v100;
                    v632 ^= (v101 >> 1) ^ ((_DWORD)v623 * (v631 ^ v101));
                    v632 ^= (v101 >> 15) ^ ((_DWORD)v623 * __ROL4__(v101 - v626, 3));
                    v102 = (v625 * (v632 - v626) - (v632 >> 13)) ^ v101;
                    v103 = __ROR4__(v102, 11) ^ (v626 * __ROR4__(-1313519016 - v102, 9)) ^ v632;
                    v104 = (v103 - v631 + 1313519016) ^ v102;
                    v632 = ((_DWORD)v623 * (v625 ^ v104) - __ROR4__(v104, 7)) ^ v103;
                    v105 = (v625 * __ROL4__(v631 ^ v632, 4) - __ROR4__(v632, 16)) ^ v104;
                    v632 ^= __ROR4__(v105, 4) + v626 * __ROR4__(-1313519016 - v105, 10);
                    v106 = __ROR4__(v632, 9) ^ (v631 * __ROR4__(v632 + 1313519016, 4)) ^ v105;
                    v632 ^= (_DWORD)v623 * __ROL4__(v106 ^ 0xC81ECB17, 8) - __ROL4__(v106, 2);
                    v107 = (v625 * __ROR4__(-937506025 - v632, 11) - __ROR4__(v632, 12)) ^ v106;
                    v108 = (v107 >> 8) ^ (v626 * (v625 ^ v107)) ^ v632;
                    v109 = v108 ^ v107;
                    v110 = x ^ v108;
                    x = v92;
                    v111 = (_BYTE *)v624;
                    v112 = HIDWORD(v624) ^ v109 ^ 0x79AB814F;
                    HIDWORD(v624) = v93;
                    *(_BYTE *)(v624 - 4) = v110;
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
                    v91 = __ROR4__(v118, 8);
                    v239 = v627 == (void *)1;
                    v627 = (char *)v627 - 1;
                    LODWORD(v624) = v111 + 8;
                    v90 = (unsigned __int8 *)HIDWORD(v612);
                    v632 = __ROR4__(v117, 8);
                  }
                  while ( !v239 );
                  v5 = v609;
                  v74 = v621;
                  v86 = v620;
                }
                *(_DWORD *)v475 = 24;
                *(_QWORD *)((char *)Src + v86) = v88;
                v119 = GetProcessHeap();
                v120 = HeapAlloc(v119, 8u, *(SIZE_T *)v475);
                x = (int)v120;
                if ( v120 )
                {
                  *(_DWORD *)v475 = dwBytes_4;
                  *v120 = dwBytes_4;
                  v121 = GetProcessHeap();
                  v122 = HeapAlloc(v121, 8u, *(SIZE_T *)v475);
                  if ( v122 )
                  {
                    *(_DWORD *)v475 = dwBytes_4;
                    v470 = Src;
                    v120[1] = v122;
                    memcpy(v122, v470, *(size_t *)v475);
                    v120[2] = 160;
                    LODWORD(v481) = 160;
                    v123 = GetProcessHeap();
                    v124 = HeapAlloc(v123, 8u, v481);
                    if ( v124 )
                    {
                      v120[3] = v124;
                      qmemcpy(v124, &unk_69D42C10, 0xA0u);
                      v120 = (_DWORD *)x;
                      *(_DWORD *)v475 = 8;
                      *(_DWORD *)(x + 16) = 8;
                      v125 = GetProcessHeap();
                      v126 = HeapAlloc(v125, 8u, *(SIZE_T *)v475);
                      v74 = v621;
                      if ( v126 )
                      {
                        v120[5] = v126;
                        v85 = 0;
                        *v126 = dword_69D42CB0;
                        v126[1] = dword_69D42CB4;
                        v615 = x;
                        goto LABEL_228;
                      }
                    }
                  }
                  if ( v120[1] )
                  {
                    v482 = (void *)v120[1];
                    v127 = GetProcessHeap();
                    HeapFree(v127, 0, v482);
                    v120[1] = 0;
                  }
                  if ( v120[3] )
                  {
                    v483 = (void *)v120[3];
                    v128 = GetProcessHeap();
                    HeapFree(v128, 0, v483);
                    v120[3] = 0;
                  }
                  if ( v120[5] )
                  {
                    v484 = (void *)v120[5];
                    v129 = GetProcessHeap();
                    HeapFree(v129, 0, v484);
                    v120[5] = 0;
                  }
                  v130 = GetProcessHeap();
                  HeapFree(v130, 0, v120);
                }
                v85 = -1073741801;
LABEL_228:
                v485 = Src;
                LODWORD(v620) = v85 >= 0 ? 0 : v615;
                v631 = v85 < 0 ? 0 : v615;
                v131 = GetProcessHeap();
                HeapFree(v131, 0, v485);
                v132 = (_DWORD *)v620;
                if ( (_DWORD)v620 )
                {
                  if ( *(_DWORD *)(v620 + 4) )
                  {
                    v486 = *(void **)(v620 + 4);
                    v133 = GetProcessHeap();
                    HeapFree(v133, 0, v486);
                    v132 = (_DWORD *)v620;
                    *(_DWORD *)(v620 + 4) = 0;
                  }
                  if ( v132[3] )
                  {
                    v487 = (void *)v132[3];
                    v134 = GetProcessHeap();
                    HeapFree(v134, 0, v487);
                    v132 = (_DWORD *)v620;
                    *(_DWORD *)(v620 + 12) = 0;
                  }
                  if ( v132[5] )
                  {
                    v488 = (void *)v132[5];
                    v135 = GetProcessHeap();
                    HeapFree(v135, 0, v488);
                    v132 = (_DWORD *)v620;
                    *(_DWORD *)(v620 + 20) = 0;
                  }
                  v489 = v132;
                  v136 = GetProcessHeap();
                  HeapFree(v136, 0, v489);
                }
LABEL_237:
                v45 = v85 | 0x10000000;
                v632 = v45;
                if ( v45 < 0 )
                  goto LABEL_286;
                v626 = 4;
                v137 = RtlUIntAdd(&v626);
                if ( v137 < 0
                  || (v137 = RtlUIntAdd(&v626), v137 < 0)
                  || (v137 = RtlUIntAdd(&v626), v137 < 0)
                  || (v137 = RtlUIntAdd(&v626), v137 < 0)
                  || (v137 = RtlUIntAdd(&v626), v138 = v626, v137 < 0) )
                {
                  v138 = v560;
                }
                x = v138;
                if ( v137 >= 0 )
                {
                  *(_DWORD *)v475 = v138;
                  v139 = GetProcessHeap();
                  v140 = HeapAlloc(v139, 8u, *(SIZE_T *)v475);
                  HIDWORD(v624) = v140;
                  if ( !v140 )
                  {
                    v137 = -1073741801;
                    goto LABEL_256;
                  }
                  v626 = (unsigned int)v140;
                  *v140 = *(_DWORD *)v631;
                  v137 = RtlUIntAdd(&v626);
                  if ( v137 >= 0 )
                  {
                    *(_DWORD *)v475 = *(_DWORD *)v631;
                    memcpy((void *)v626, *(const void **)(v631 + 4), *(size_t *)v475);
                    v137 = RtlUIntAdd(&v626);
                    if ( v137 < 0 )
                      goto LABEL_254;
                    v141 = v631;
                    *(_DWORD *)v626 = *(_DWORD *)(v631 + 8);
                    v137 = RtlUIntAdd(&v626);
                    if ( v137 < 0
                      || (*(_DWORD *)v475 = *(_DWORD *)(v141 + 8),
                          memcpy((void *)v626, *(const void **)(v141 + 12), *(size_t *)v475),
                          v137 = RtlUIntAdd(&v626),
                          v137 < 0)
                      || (v142 = v631, *(_DWORD *)v626 = *(_DWORD *)(v631 + 16), v137 = RtlUIntAdd(&v626), v137 < 0) )
                    {
LABEL_254:
                      v74 = v621;
                    }
                    else
                    {
                      *(_DWORD *)v475 = *(_DWORD *)(v142 + 16);
                      memcpy((void *)v626, *(const void **)(v142 + 20), *(size_t *)v475);
                      v143 = RtlUIntAdd(&v626);
                      v74 = v621;
                      v137 = v143;
                      if ( v143 >= 0 )
                      {
                        Size = __PAIR64__(x, HIDWORD(v624));
                        goto LABEL_256;
                      }
                    }
                  }
                  v490 = (void *)HIDWORD(v624);
                  v144 = GetProcessHeap();
                  HeapFree(v144, 0, v490);
                }
LABEL_256:
                v45 = v137 | 0x10000000;
                v632 = v45;
                if ( v45 < 0 )
                  goto LABEL_286;
                x = 0;
                v596 = 8;
                v145 = RtlUIntAdd(&v596);
                v45 = v145 | 0x10000000;
                v632 = v145 | 0x10000000;
                if ( v145 < 0 )
                  goto LABEL_288;
                if ( ((v596 + 7) & 0xFFFFFFF8) >= v596 )
                {
                  v595 = (v596 + 7) & 0xFFFFFFF8;
                  v45 = RtlUIntAdd(&v595);
                  v146 = (HMODULE)v595;
                  v632 = v45;
                  if ( v45 >= 0 )
                    goto LABEL_262;
                }
                else
                {
                  v45 = -1073741675;
                  v632 = -1073741675;
                }
                v146 = phModule[1];
LABEL_262:
                HIDWORD(v624) = v146;
                if ( v45 >= 0 )
                {
                  v147 = lpMem;
                  if ( lpMem && (unsigned int)v74 > 1 )
                  {
                    v623 = lpMem;
                    v613 = 0;
                    while ( 1 )
                    {
                      *(_DWORD *)psz = *v147;
                      v45 = RtlUIntAdd(&v623);
                      v632 = v45;
                      if ( v45 < 0 )
                        break;
                      v45 = RtlUIntAdd(&v623);
                      v632 = v45;
                      if ( v45 < 0 )
                        break;
                      if ( ++v613 )
                      {
                        *(_DWORD *)psz = *(_DWORD *)v623;
                        v45 = RtlUIntAdd(&v623);
                        v632 = v45;
                        if ( v45 < 0 )
                          break;
                        x = *(_DWORD *)psz;
                        if ( (unsigned int)v74 > 2 )
                        {
                          v148 = lpMem;
                          v149 = 0;
                          v623 = lpMem;
                          while ( 1 )
                          {
                            *(_DWORD *)psz = *v148;
                            v45 = RtlUIntAdd(&v623);
                            v632 = v45;
                            if ( v45 < 0 )
                              goto LABEL_288;
                            v45 = RtlUIntAdd(&v623);
                            v632 = v45;
                            if ( v45 < 0 )
                              goto LABEL_288;
                            v148 = v623;
                            if ( (unsigned int)++v149 >= 2 )
                            {
                              v45 = RtlUIntAdd(&v623);
                              v632 = v45;
                              if ( v45 < 0 )
                                goto LABEL_288;
                              v626 = 4;
                              v45 = RtlUIntAdd(&v626);
                              v632 = v45;
                              if ( v45 < 0 )
                                goto LABEL_920;
                              v45 = RtlUIntAdd(&v626);
                              v632 = v45;
                              if ( v45 < 0 )
                                goto LABEL_920;
                              v45 = RtlUIntAdd(&v626);
                              v632 = v45;
                              if ( v45 < 0
                                || (v45 = RtlUIntAdd(&v626), v632 = v45, v45 < 0)
                                || (v150 = RtlUIntAdd(&v626), v151 = v626, v45 = v150, v632 = v150, v150 < 0) )
                              {
LABEL_920:
                                v151 = v559;
                                if ( v45 < 0 )
                                  goto LABEL_288;
                              }
                              if ( v151 <= 0x400000 )
                                goto LABEL_289;
                              v45 = -2147418113;
                              v632 = -2147418113;
                              goto LABEL_286;
                            }
                          }
                        }
                        goto LABEL_287;
                      }
                      v147 = v623;
                    }
                  }
                  else
                  {
LABEL_287:
                    v45 = -1073741811;
                    v632 = -1073741811;
                  }
                }
LABEL_288:
                v151 = 0;
LABEL_289:
                if ( v45 >= 0 )
                {
                  *(_DWORD *)v475 = v151;
                  v153 = GetProcessHeap();
                  v154 = HeapAlloc(v153, 8u, *(SIZE_T *)v475);
                  if ( v154 )
                  {
                    v152 = v154;
                    v630 = v154;
                    v45 = 0x10000000;
                  }
                  else
                  {
                    v45 = -805306345;
                    v152 = 0;
                  }
                  v632 = v45;
                  if ( v45 < 0 )
                    goto LABEL_305;
                  if ( !(_DWORD)Size )
                  {
                    v45 = -2147024809;
                    v632 = -2147024809;
                    goto LABEL_305;
                  }
                  if ( !v152 )
                  {
                    v45 = -2147024809;
                    v632 = -2147024809;
                    goto LABEL_305;
                  }
                  v566[2] = HIDWORD(Size);
                  v566[0] = Size;
                  v566[1] = (unsigned int)v152;
                  v567 = v151;
                  v568 = 0;
                  if ( GetModuleHandleExW(1u, L"ntdll.dll", phModule)
                    && (NtQuerySystemInformation = (NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG))GetProcAddress(phModule[0], "NtQuerySystemInformation")) != 0 )
                  {
                    v156 = ((int (__thiscall *)(NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG), int, unsigned int *, int, _DWORD))NtQuerySystemInformation)(
                             NtQuerySystemInformation,
                             134,
                             v566,
                             20,
                             0);
                    v45 = v156 | 0x10000000;
                    v632 = v156 | 0x10000000;
                    if ( v156 >= 0 )
                      v151 = v567;
                  }
                  else
                  {
                    v174 = GetLastError();
                    v45 = v174;
                    v632 = v174;
                    v175 = v174 < 0;
                    if ( v174 > 0 )
                    {
                      v45 = (unsigned __int16)v174 | 0x80070000;
                      v632 = v45;
                      v175 = 1;
                    }
                    if ( !v175 )
                    {
                      v45 = -2147467259;
                      v632 = -2147467259;
                      goto LABEL_339;
                    }
                  }
                  if ( v45 == -805306333 )
                  {
                    v45 = -2147024774;
                    v632 = -2147024774;
LABEL_304:
                    v152 = v630;
                    goto LABEL_305;
                  }
LABEL_339:
                  if ( v45 < 0 )
                    goto LABEL_304;
                  v152 = v630;
                  if ( v151 < 4 )
                  {
                    v176 = -1073741762;
                    goto LABEL_400;
                  }
                  v177 = *(_DWORD *)v630;
                  v178 = (char *)v630 + 4;
                  if ( (char *)v630 + 4 >= v630 )
                  {
                    if ( v151 - 4 < v177 )
                    {
                      v176 = -1073741762;
                      goto LABEL_400;
                    }
                    v179 = (unsigned int *)&v178[v177];
                    HIDWORD(v624) = &v178[v177];
                    if ( &v178[v177] >= v178 && v177 < 0xFFFFFFFC )
                    {
                      if ( v151 - (v177 + 4) < 4 )
                      {
                        v152 = v630;
                        v176 = -1073741762;
                        goto LABEL_400;
                      }
                      v180 = *v179;
                      v181 = (unsigned int)(v179 + 1);
                      HIDWORD(v612) = v180;
                      if ( v181 >= HIDWORD(v624) )
                      {
                        HIDWORD(Size) = v177 + 8;
                        v5 = v609;
                        if ( v177 + 8 >= v177 + 4 )
                        {
                          if ( v151 - HIDWORD(Size) < v180 )
                          {
                            v152 = v630;
                            v176 = -1073741762;
                            goto LABEL_400;
                          }
                          *(_DWORD *)psz = v180 + v181;
                          if ( v180 + v181 >= v181 )
                          {
                            v182 = HIDWORD(Size);
                            v183 = v180 + HIDWORD(Size);
                            HIDWORD(Size) = v183;
                            if ( v183 >= v182 )
                            {
                              if ( v151 - v183 < 4 )
                              {
                                v152 = v630;
                                v176 = -1073741762;
                                goto LABEL_400;
                              }
                              v184 = **(char ***)psz;
                              x = *(_DWORD *)psz + 4;
                              v5 = v609;
                              Src = v184;
                              if ( (unsigned int)(*(_DWORD *)psz + 4) >= *(_DWORD *)psz )
                              {
                                v613 = (char *)(HIDWORD(Size) + 4);
                                if ( (unsigned int)(HIDWORD(Size) + 4) >= HIDWORD(Size) )
                                {
                                  if ( v151 - (unsigned int)v613 < (unsigned int)v184 )
                                  {
                                    v152 = v630;
                                    v176 = -1073741762;
                                    goto LABEL_400;
                                  }
                                  *(_DWORD *)psz = &v184[(_DWORD)v613];
                                  v5 = v609;
                                  if ( &v184[(int)v613] >= v613 )
                                  {
                                    if ( v151 != *(_DWORD *)psz )
                                    {
                                      v152 = v630;
                                      v176 = -1073741762;
                                      goto LABEL_400;
                                    }
                                    if ( &v184[v180 + 12 + v177] != (char *)v151 )
                                    {
                                      v152 = v630;
                                      v176 = -1073741762;
                                      goto LABEL_400;
                                    }
                                    *(_DWORD *)v475 = 24;
                                    v185 = GetProcessHeap();
                                    v186 = HeapAlloc(v185, 8u, *(SIZE_T *)v475);
                                    v152 = v630;
                                    if ( !v186 )
                                    {
                                      v176 = -1073741801;
LABEL_388:
                                      if ( v176 >= 0 )
                                      {
                                        v201 = v186;
                                        LODWORD(v612) = v186;
                                        goto LABEL_401;
                                      }
                                      if ( v186 )
                                      {
                                        if ( v186[1] )
                                        {
                                          v504 = (void *)v186[1];
                                          v202 = GetProcessHeap();
                                          HeapFree(v202, 0, v504);
                                          v186[1] = 0;
                                        }
                                        if ( v186[3] )
                                        {
                                          v505 = (void *)v186[3];
                                          v203 = GetProcessHeap();
                                          HeapFree(v203, 0, v505);
                                          v186[3] = 0;
                                        }
                                        if ( v186[5] )
                                        {
                                          v506 = (void *)v186[5];
                                          v204 = GetProcessHeap();
                                          HeapFree(v204, 0, v506);
                                          v186[5] = 0;
                                        }
                                        v205 = GetProcessHeap();
                                        HeapFree(v205, 0, v186);
                                        v152 = v630;
                                      }
LABEL_400:
                                      v201 = 0;
LABEL_401:
                                      v45 = v176 | 0x10000000;
                                      v632 = v45;
                                      if ( v45 < 0 )
                                        goto LABEL_305;
                                      if ( v201 )
                                      {
                                        LODWORD(v206) = v201[1];
                                        *(_DWORD *)psz = v206;
                                        if ( (_DWORD)v206 )
                                        {
                                          if ( *v201 )
                                          {
                                            HIDWORD(v206) = *v201 - 8;
                                            HIDWORD(v624) = HIDWORD(v206);
                                            *(_DWORD *)v475 = HIDWORD(v206);
                                            v207 = GetProcessHeap();
                                            v208 = HeapAlloc(v207, 0, *(SIZE_T *)v475);
                                            HIDWORD(v612) = v208;
                                            if ( v208 )
                                            {
                                              v627 = (void *)v206;
                                              v653 = -1419157410;
                                              v209 = 0;
                                              Src = v208;
                                              v623 = (void *)(BYTE4(v206) & 7);
                                              if ( (v206 & 0x700000000LL) != 0 )
                                              {
                                                LODWORD(v624) = 0;
                                                dwBytes_4 = 0;
                                                v210 = 56;
                                                HIDWORD(v206) = 0;
                                                do
                                                {
                                                  v211 = *(unsigned __int8 *)v206;
                                                  LODWORD(v206) = v206 + 1;
                                                  if ( SHIDWORD(v206) >= 4 )
                                                    LODWORD(v624) = (v211 << v210) | v624;
                                                  else
                                                    dwBytes_4 |= v211 << (v210 - 32);
                                                  v212 = v623;
                                                  ++HIDWORD(v206);
                                                  v210 -= 8;
                                                }
                                                while ( SHIDWORD(v206) < (int)v623 );
                                                v627 = (void *)v206;
                                                v213 = dwBytes_4 ^ 0x92F65A5;
                                                v5 = v609;
                                                v206 = v624 ^ 0x699A899C;
                                                v625 = dwBytes_4 ^ 0x92F65A5;
                                                LODWORD(v620) = 0;
                                                if ( v623 )
                                                {
                                                  v214 = dwBytes_4 ^ 0x92F65A5;
                                                  v215 = v624 ^ 0x699A899C;
                                                  do
                                                  {
                                                    v216 = Src;
                                                    v613 = (char *)Src + 1;
                                                    if ( (int)v620 >= 4 )
                                                    {
                                                      v216 = Src;
                                                      v215 = __ROL4__(v215, 8);
                                                      HIDWORD(Size) = v215;
                                                    }
                                                    else
                                                    {
                                                      v214 = __ROL4__(v214, 8);
                                                      HIDWORD(Size) = v214;
                                                    }
                                                    LODWORD(v620) = v620 + 1;
                                                    *v216 = BYTE4(Size);
                                                    v212 = v623;
                                                    Src = v613;
                                                    v213 = v625;
                                                  }
                                                  while ( (int)v620 < (int)v623 );
                                                  HIDWORD(v206) = HIDWORD(v624);
                                                  Src = v613;
                                                  v5 = v609;
                                                }
                                                if ( (unsigned int)v212 <= 4 )
                                                {
                                                  v632 = 0;
                                                  if ( (unsigned int)v212 < 4 )
                                                    v625 = v213 >> (8 * (4 - (_BYTE)v623)) << (8 * (4 - (_BYTE)v623));
                                                }
                                                else
                                                {
                                                  v632 = (unsigned int)v206 >> (8 * (8 - (_BYTE)v623)) << (8 * (8 - (_BYTE)v623));
                                                }
                                                LODWORD(v206) = v627;
                                              }
                                              else
                                              {
                                                dwBytes_4 = 0;
                                                LODWORD(v624) = -1;
                                                v632 = 0;
                                                v625 = 0;
                                              }
                                              v613 = (char *)(HIDWORD(v206) >> 3);
                                              if ( HIDWORD(v206) >> 3 )
                                              {
                                                v615 = HIWORD(v653);
                                                v217 = v625;
                                                v626 = 2033;
                                                v621 = (void *)4991;
                                                HIDWORD(v206) = -1399295199;
                                                v627 = (void *)24670;
                                                x = -1399295199;
                                                LODWORD(v206) = v206 + 2;
                                                HIDWORD(Size) = (char *)Src + 7;
                                                v623 = (void *)v206;
                                                do
                                                {
                                                  v219 = *(unsigned __int8 *)(v206 + 1) | ((*(unsigned __int8 *)v206 | ((*(unsigned __int8 *)(v206 - 1) | (*(unsigned __int8 *)(v206 - 2) << 8)) << 8)) << 8);
                                                  v220 = v219 ^ v217;
                                                  v221 = (unsigned __int8 *)v623;
                                                  LODWORD(v206) = (*((unsigned __int8 *)v623 + 4) | ((*((unsigned __int8 *)v623 + 3) | (*(unsigned __int8 *)(v206 + 2) << 8)) << 8)) << 8;
                                                  v623 = (char *)v623 + 8;
                                                  LODWORD(v206) = v221[5] | (unsigned int)v206;
                                                  HIDWORD(v206) ^= v220 ^ v206 ^ v632;
                                                  v625 = (__ROL4__(HIDWORD(v206), 10)
                                                        + (_DWORD)v621 * __ROL4__(HIDWORD(v206) + 1419157410, 5)) ^ v220;
                                                  HIDWORD(v206) ^= v615 * __ROR4__(v625 + 133239679, 9)
                                                                 - __ROL4__(v625, 2);
                                                  v625 ^= (_DWORD)v627 * (HIDWORD(v206) - (_DWORD)v621)
                                                        - (HIDWORD(v206) >> 13);
                                                  HIDWORD(v206) ^= v626 * __ROL4__(v625 ^ v615, 6) - __ROL4__(v625, 2);
                                                  v625 ^= 133239679 - (HIDWORD(v206) ^ 0xAB69605E);
                                                  HIDWORD(v206) ^= (v615 * ((unsigned int)v621 ^ v625)) ^ __ROR4__(v625, 6);
                                                  v625 ^= __ROL4__(HIDWORD(v206), 2)
                                                        + (_DWORD)v627 * __ROR4__(HIDWORD(v206) + 133239679, 15);
                                                  HIDWORD(v206) ^= v626 * __ROR4__(v625 + 1419157410, 14)
                                                                 - __ROL4__(v625, 8);
                                                  v222 = __ROR4__(HIDWORD(v206), 10) ^ ((_DWORD)v621
                                                                                      * __ROR4__(
                                                                                          HIDWORD(v206) ^ 0xAB69605E,
                                                                                          12)) ^ v625;
                                                  HIDWORD(v206) ^= (v222 >> 10) ^ (v615 * (v626 ^ v222));
                                                  v625 = (v626 * ((_DWORD)v627 + __ROR4__(~HIDWORD(v206), 5))) ^ v222;
                                                  v632 = HIDWORD(v206) ^ (v625 - v626) ^ 0xAB69605E;
                                                  HIDWORD(v206) = ((v632 >> 2) + (_DWORD)v621 * __ROL4__(v626 ^ v632, 2)) ^ v625;
                                                  v632 ^= __ROL4__(HIDWORD(v206), 7)
                                                        + v615 * __ROR4__(HIDWORD(v206) - 133239679, 6);
                                                  HIDWORD(v206) ^= (_DWORD)v627 * ((unsigned int)v621 ^ v632)
                                                                 + __ROR4__(v632, 9);
                                                  v632 ^= __ROL4__(HIDWORD(v206), 7)
                                                        + v626 * __ROL4__(HIDWORD(v206) ^ v615, 5);
                                                  HIDWORD(v206) ^= x ^ v632;
                                                  v632 ^= (_DWORD)v621 * (__ROR4__(HIDWORD(v206), 3) - v615);
                                                  HIDWORD(v206) ^= (_DWORD)v627 * __ROR4__(v632 - 133239679, 1)
                                                                 - __ROR4__(v632, 6);
                                                  v632 ^= __ROL4__(HIDWORD(v206), 14)
                                                        + v626 * __ROL4__(HIDWORD(v206) - 1419157410, 3);
                                                  HIDWORD(v206) ^= (_DWORD)v621 * __ROL4__(v632 - 1419157410, 15)
                                                                 - __ROR4__(v632, 14);
                                                  v632 ^= (HIDWORD(v206) >> 3) ^ (v615
                                                                                * ((unsigned int)v627 ^ HIDWORD(v206)));
                                                  v223 = v624 ^ v632;
                                                  v224 = dwBytes_4 ^ __ROL4__(v632, 2) ^ ((_DWORD)v627
                                                                                        * __ROL4__(v632 ^ 0x7F1137F, 4)) ^ HIDWORD(v206);
                                                  v625 = v224;
                                                  LODWORD(v624) = v206;
                                                  v206 = __PAIR64__(HIDWORD(Size), (unsigned int)v623);
                                                  dwBytes_4 = v219;
                                                  *(_BYTE *)(HIDWORD(Size) - 4) = v224;
                                                  *(_BYTE *)HIDWORD(v206) = v223;
                                                  v225 = __ROR4__(v224, 8);
                                                  *(_BYTE *)(HIDWORD(v206) - 5) = v225;
                                                  v226 = __ROR4__(v223, 8);
                                                  *(_BYTE *)(HIDWORD(v206) - 1) = v226;
                                                  v227 = __ROR4__(v225, 8);
                                                  *(_BYTE *)(HIDWORD(v206) - 6) = v227;
                                                  v228 = __ROR4__(v226, 8);
                                                  *(_BYTE *)(HIDWORD(v206) - 2) = v228;
                                                  v229 = __ROR4__(v227, 8);
                                                  v230 = __ROR4__(v228, 8);
                                                  *(_BYTE *)(HIDWORD(v206) - 7) = v229;
                                                  *(_BYTE *)(HIDWORD(v206) - 3) = v230;
                                                  v217 = __ROR4__(v229, 8);
                                                  v239 = v613-- == (char *)1;
                                                  HIDWORD(Size) = HIDWORD(v206) + 8;
                                                  HIDWORD(v206) = x;
                                                  v632 = __ROR4__(v230, 8);
                                                }
                                                while ( !v239 );
                                                v5 = v609;
                                                HIDWORD(v206) = HIDWORD(v624);
                                              }
                                              v157 = (char **)HIDWORD(v612);
                                              for ( n = 0; n < HIDWORD(v206); ++n )
                                                v209 ^= *(_BYTE *)(n + HIDWORD(v612));
                                              if ( v209 == *(_QWORD *)(HIDWORD(v206) + *(_DWORD *)psz) )
                                              {
                                                HIDWORD(v620) = HIDWORD(v612);
                                                v152 = v630;
                                                v45 = 0x10000000;
                                                goto LABEL_439;
                                              }
                                              v507 = (void *)HIDWORD(v612);
                                              v232 = GetProcessHeap();
                                              HeapFree(v232, 0, v507);
                                            }
                                            v152 = v630;
                                            v45 = -805306367;
                                          }
                                          else
                                          {
                                            v45 = -805306355;
                                          }
                                        }
                                        else
                                        {
                                          v45 = -805306355;
                                        }
                                      }
                                      else
                                      {
                                        v45 = -805306355;
                                      }
                                      HIDWORD(v206) = 0;
                                      v157 = 0;
LABEL_439:
                                      v632 = v45;
                                      if ( v45 < 0 )
                                        goto LABEL_306;
                                      LODWORD(v624) = 0;
                                      v627 = v157;
                                      if ( HIDWORD(v206) < 4 )
                                      {
                                        v233 = -1073741762;
LABEL_475:
                                        v45 = v233 | 0x10000000;
                                        v632 = v45;
LABEL_306:
                                        if ( v619 )
                                        {
                                          v491 = v619;
                                          v158 = GetProcessHeap();
                                          HeapFree(v158, 0, v491);
                                          v152 = v630;
                                          v157 = (char **)HIDWORD(v620);
                                        }
                                        v159 = (_DWORD *)v631;
                                        if ( v631 )
                                        {
                                          if ( *(_DWORD *)(v631 + 4) )
                                          {
                                            v492 = *(void **)(v631 + 4);
                                            v160 = GetProcessHeap();
                                            HeapFree(v160, 0, v492);
                                            v159[1] = 0;
                                          }
                                          if ( v159[3] )
                                          {
                                            v493 = (void *)v159[3];
                                            v161 = GetProcessHeap();
                                            HeapFree(v161, 0, v493);
                                            v159[3] = 0;
                                          }
                                          if ( v159[5] )
                                          {
                                            v494 = (void *)v159[5];
                                            v162 = GetProcessHeap();
                                            HeapFree(v162, 0, v494);
                                            v159[5] = 0;
                                          }
                                          v163 = GetProcessHeap();
                                          HeapFree(v163, 0, v159);
                                          v152 = v630;
                                          v157 = (char **)HIDWORD(v620);
                                        }
                                        if ( (_DWORD)Size )
                                        {
                                          v495 = (void *)Size;
                                          v164 = GetProcessHeap();
                                          HeapFree(v164, 0, v495);
                                          v152 = v630;
                                          v157 = (char **)HIDWORD(v620);
                                        }
                                        if ( v152 )
                                        {
                                          v496 = v152;
                                          v165 = GetProcessHeap();
                                          HeapFree(v165, 0, v496);
                                          v157 = (char **)HIDWORD(v620);
                                        }
                                        v166 = (_DWORD *)v612;
                                        if ( (_DWORD)v612 )
                                        {
                                          if ( *(_DWORD *)(v612 + 4) )
                                          {
                                            v497 = *(void **)(v612 + 4);
                                            v167 = GetProcessHeap();
                                            HeapFree(v167, 0, v497);
                                            v166[1] = 0;
                                          }
                                          if ( v166[3] )
                                          {
                                            v498 = (void *)v166[3];
                                            v168 = GetProcessHeap();
                                            HeapFree(v168, 0, v498);
                                            v166[3] = 0;
                                          }
                                          if ( v166[5] )
                                          {
                                            v499 = (void *)v166[5];
                                            v169 = GetProcessHeap();
                                            HeapFree(v169, 0, v499);
                                            v166[5] = 0;
                                          }
                                          v170 = GetProcessHeap();
                                          HeapFree(v170, 0, v166);
                                          v157 = (char **)HIDWORD(v620);
                                        }
                                        if ( v157 )
                                        {
                                          v500 = v157;
                                          v171 = GetProcessHeap();
                                          HeapFree(v171, 0, v500);
                                        }
                                        if ( v45 < 0 )
                                          goto LABEL_566;
                                        if ( !v602 )
                                          goto LABEL_476;
                                        if ( v604 )
                                        {
                                          LODWORD(v612) = v604;
                                          v172 = *(_DWORD *)v604;
                                          v45 = RtlUIntAdd(&v612);
                                          v632 = v45;
                                          if ( v45 < 0 )
                                          {
                                            v172 = v558;
                                            v173 = v557;
                                          }
                                          else
                                          {
                                            v173 = v172 != 0 ? (void **)v612 : 0;
                                          }
                                          if ( v45 >= 0 )
                                          {
                                            if ( v172 != 4 )
                                              goto LABEL_564;
                                            v241 = *v173;
                                            v616 = v241;
LABEL_483:
                                            if ( v45 < 0 )
                                              goto LABEL_566;
                                            if ( v241 == (void *)-805306333 )
                                            {
                                              v616 = (LPVOID)-2147024774;
                                            }
                                            else if ( v241 != (void *)-2147024774 )
                                            {
                                              v45 = (int)v241;
                                              v632 = (unsigned int)v241;
                                              if ( (int)v241 < 0 )
                                                goto LABEL_566;
                                            }
                                            if ( v602 != (char *)6 )
                                            {
                                              v45 = -1073425151;
                                              goto LABEL_565;
                                            }
                                            if ( v604 )
                                            {
                                              v242 = v604;
                                              v243 = 0;
                                              v627 = v604;
                                              while ( 1 )
                                              {
                                                *(_DWORD *)psz = *v242;
                                                v45 = RtlUIntAdd(&v627);
                                                v632 = v45;
                                                if ( v45 < 0 )
                                                  break;
                                                v45 = RtlUIntAdd(&v627);
                                                v632 = v45;
                                                if ( v45 < 0 )
                                                  break;
                                                v242 = v627;
                                                if ( ++v243 )
                                                {
                                                  v244 = *(_DWORD *)v627;
                                                  v45 = RtlUIntAdd(&v627);
                                                  v632 = v45;
                                                  if ( v45 >= 0 )
                                                  {
                                                    v245 = v244 != 0 ? (_DWORD *)v627 : 0;
                                                    goto LABEL_499;
                                                  }
                                                  break;
                                                }
                                              }
                                              v244 = v556;
                                              v245 = v555;
LABEL_499:
                                              if ( v45 < 0 )
                                              {
                                                HIDWORD(v624) = v582;
                                                LODWORD(Size) = v581;
                                              }
                                              else
                                              {
                                                if ( v244 != 8 )
                                                  goto LABEL_564;
                                                LODWORD(Size) = *v245;
                                                HIDWORD(v624) = v245[1];
                                              }
                                            }
                                            else
                                            {
                                              v45 = -1073741811;
                                              v632 = -1073741811;
                                              HIDWORD(v624) = v582;
                                              LODWORD(Size) = v581;
                                            }
                                            if ( v45 < 0 )
                                              goto LABEL_566;
                                            if ( v604 )
                                            {
                                              v247 = v604;
                                              v248 = 0;
                                              v627 = v604;
                                              while ( 1 )
                                              {
                                                *(_DWORD *)psz = *v247;
                                                v45 = RtlUIntAdd(&v627);
                                                v632 = v45;
                                                if ( v45 < 0 )
                                                  break;
                                                v45 = RtlUIntAdd(&v627);
                                                v632 = v45;
                                                if ( v45 < 0 )
                                                  break;
                                                v247 = v627;
                                                if ( (unsigned int)++v248 >= 2 )
                                                {
                                                  v249 = *(_DWORD *)v627;
                                                  v45 = RtlUIntAdd(&v627);
                                                  v632 = v45;
                                                  if ( v45 >= 0 )
                                                  {
                                                    v250 = v249 != 0 ? (void **)v627 : 0;
                                                    goto LABEL_517;
                                                  }
                                                  break;
                                                }
                                              }
                                              v249 = v554;
                                              v250 = v553;
LABEL_517:
                                              if ( v45 >= 0 )
                                              {
                                                if ( v249 != 4 )
                                                  goto LABEL_564;
                                                v246 = *v250;
                                                goto LABEL_507;
                                              }
                                            }
                                            else
                                            {
                                              v45 = -1073741811;
                                              v632 = -1073741811;
                                            }
                                            v246 = v579;
LABEL_507:
                                            Src = v246;
                                            if ( v45 < 0 )
                                              goto LABEL_566;
                                            if ( !v604 )
                                            {
                                              v45 = -1073741811;
                                              goto LABEL_565;
                                            }
                                            v251 = v604;
                                            v252 = 0;
                                            v627 = v604;
                                            while ( 1 )
                                            {
                                              *(_DWORD *)psz = *v251;
                                              v45 = RtlUIntAdd(&v627);
                                              v632 = v45;
                                              if ( v45 < 0 )
                                                break;
                                              v45 = RtlUIntAdd(&v627);
                                              v632 = v45;
                                              if ( v45 < 0 )
                                                break;
                                              v251 = v627;
                                              if ( (unsigned int)++v252 >= 3 )
                                              {
                                                v253 = *(_DWORD *)v627;
                                                HIDWORD(Size) = *(_DWORD *)v627;
                                                v45 = RtlUIntAdd(&v627);
                                                v632 = v45;
                                                if ( v45 >= 0 )
                                                {
                                                  v254 = v253 != 0 ? v627 : 0;
                                                  goto LABEL_527;
                                                }
                                                break;
                                              }
                                            }
                                            v254 = v551;
                                            HIDWORD(Size) = v552;
LABEL_527:
                                            if ( v45 < 0 )
                                              goto LABEL_566;
                                            v255 = v604;
                                            v627 = v604;
                                            LODWORD(v612) = 0;
                                            while ( 1 )
                                            {
                                              *(_DWORD *)psz = *v255;
                                              v45 = RtlUIntAdd(&v627);
                                              v632 = v45;
                                              if ( v45 < 0 )
                                                break;
                                              v45 = RtlUIntAdd(&v627);
                                              v632 = v45;
                                              if ( v45 < 0 )
                                                break;
                                              v255 = v627;
                                              LODWORD(v612) = v612 + 1;
                                              if ( (unsigned int)v612 >= 4 )
                                              {
                                                *(_DWORD *)psz = *(_DWORD *)v627;
                                                v45 = RtlUIntAdd(&v627);
                                                v632 = v45;
                                                if ( v45 >= 0 )
                                                {
                                                  v256 = *(void **)psz;
                                                  v257 = *(_DWORD *)psz != 0 ? (int *)v627 : 0;
                                                  goto LABEL_535;
                                                }
                                                break;
                                              }
                                            }
                                            v256 = v546;
                                            v257 = v550;
LABEL_535:
                                            if ( v45 < 0 )
                                            {
                                              v258 = v549;
                                            }
                                            else
                                            {
                                              if ( v256 != (void *)4 )
                                                goto LABEL_564;
                                              v258 = *v257;
                                            }
                                            HIDWORD(v612) = v258;
                                            if ( v45 < 0 )
                                              goto LABEL_566;
                                            v259 = v604;
                                            v627 = v604;
                                            LODWORD(v612) = 0;
                                            while ( 1 )
                                            {
                                              *(_DWORD *)psz = *v259;
                                              v45 = RtlUIntAdd(&v627);
                                              v632 = v45;
                                              if ( v45 < 0 )
                                                break;
                                              v45 = RtlUIntAdd(&v627);
                                              v632 = v45;
                                              if ( v45 < 0 )
                                                break;
                                              v259 = v627;
                                              LODWORD(v612) = v612 + 1;
                                              if ( (unsigned int)v612 >= 5 )
                                              {
                                                *(_DWORD *)psz = *(_DWORD *)v627;
                                                v45 = RtlUIntAdd(&v627);
                                                v632 = v45;
                                                if ( v45 >= 0 )
                                                {
                                                  v260 = *(void **)psz;
                                                  v261 = *(_DWORD *)psz != 0 ? (void **)v627 : 0;
                                                  goto LABEL_547;
                                                }
                                                break;
                                              }
                                            }
                                            v260 = v548;
                                            v261 = v547;
LABEL_547:
                                            if ( v45 < 0 )
                                            {
                                              v262 = 0;
LABEL_551:
                                              if ( v45 >= 0 )
                                              {
                                                if ( v649 == (_DWORD *)Size && dwBytes == (char *)HIDWORD(v624) )
                                                {
                                                  i = v262;
                                                  if ( HIDWORD(v612) > 4 )
                                                  {
                                                    v45 = -2147024774;
                                                    v601 = (HMODULE)Src;
                                                    goto LABEL_565;
                                                  }
                                                  if ( HIDWORD(Size) > 4 )
                                                  {
                                                    v45 = -2147024774;
                                                    v601 = (HMODULE)Src;
                                                    goto LABEL_565;
                                                  }
                                                  *(_DWORD *)v475 = HIDWORD(Size);
                                                  v472 = v254;
                                                  v10 = (LONG *)v622;
                                                  memcpy(v622, v472, *(size_t *)v475);
                                                  v601 = (HMODULE)Src;
LABEL_73:
                                                  if ( v45 >= 0 && v616 )
                                                  {
                                                    v45 = (int)v616;
                                                    v632 = (unsigned int)v616;
                                                  }
                                                  goto LABEL_74;
                                                }
LABEL_476:
                                                v45 = -1073425151;
                                                goto LABEL_565;
                                              }
LABEL_566:
                                              v10 = (LONG *)v622;
LABEL_74:
                                              v37 = lpMem;
                                              goto LABEL_75;
                                            }
                                            if ( v260 == (void *)4 )
                                            {
                                              v262 = *v261;
                                              goto LABEL_551;
                                            }
LABEL_564:
                                            v45 = -1073741789;
                                            goto LABEL_565;
                                          }
                                        }
                                        else
                                        {
                                          v45 = -1073741811;
                                          v632 = -1073741811;
                                        }
                                        v241 = 0;
                                        goto LABEL_483;
                                      }
                                      v613 = *v157;
                                      v233 = RtlUIntAdd(&v627);
                                      if ( v233 >= 0 )
                                      {
                                        v233 = RtlUIntAdd(&v624);
                                        if ( v233 >= 0 )
                                        {
                                          if ( (unsigned int)(HIDWORD(v206) - v624) < 4 )
                                            goto LABEL_473;
                                          LODWORD(v620) = *(_DWORD *)v627;
                                          v233 = RtlUIntAdd(&v627);
                                          if ( v233 < 0 )
                                            goto LABEL_474;
                                          v233 = RtlUIntAdd(&v624);
                                          if ( v233 < 0 )
                                            goto LABEL_474;
                                          if ( HIDWORD(v206) - (int)v624 < (unsigned int)v620 )
                                            goto LABEL_473;
                                          v233 = RtlUIntAdd(&v624);
                                          if ( v233 < 0 )
                                            goto LABEL_474;
                                          v234 = v620;
                                          if ( HIDWORD(v620) + HIDWORD(v206) < (unsigned int)((unsigned int)v627 + v620)
                                            || (v235 = v627,
                                                (unsigned int)(HIDWORD(v206) + HIDWORD(v620) - v620 - (_DWORD)v627) >= 8) )
                                          {
LABEL_473:
                                            v233 = -1073741762;
                                            goto LABEL_474;
                                          }
                                          v236 = 0;
                                          v237 = 0;
                                          v233 = 0;
                                          Src = 0;
                                          if ( !v627 )
                                            goto LABEL_462;
                                          v238 = v627;
                                          v233 = RtlUIntAdd((char *)&v624 + 4);
                                          if ( v233 >= 0 )
                                          {
                                            v239 = v238 == (void *)HIDWORD(v624);
                                            if ( (unsigned int)v238 < HIDWORD(v624) )
                                            {
                                              do
                                              {
                                                v233 = RtlUIntAdd(psz);
                                                if ( v233 < 0 )
                                                  goto LABEL_474;
                                                if ( *(_DWORD *)psz > HIDWORD(v624) )
                                                  goto LABEL_465;
                                                v233 = RtlUIntAdd((char *)&v612 + 4);
                                                if ( v233 < 0 )
                                                  goto LABEL_474;
                                                v580 = HIDWORD(v612);
                                                v233 = RtlUIntAdd((char *)&Size + 4);
                                                if ( v233 < 0 )
                                                  goto LABEL_474;
                                                if ( HIDWORD(Size) > HIDWORD(v624) )
                                                  goto LABEL_465;
                                                Src = (char *)Src + 1;
                                                v239 = HIDWORD(Size) == HIDWORD(v624);
                                              }
                                              while ( HIDWORD(Size) < HIDWORD(v624) );
                                            }
                                            if ( v239 )
                                            {
                                              v234 = v620;
                                              v237 = 0;
                                              v235 = v627;
                                              v236 = (char *)Src;
LABEL_462:
                                              if ( v234 )
                                              {
                                                *(_DWORD *)v475 = v234;
                                                v240 = GetProcessHeap();
                                                v237 = HeapAlloc(v240, 8u, *(SIZE_T *)v475);
                                                if ( !v237 )
                                                {
                                                  v233 = -1073741801;
                                                  goto LABEL_470;
                                                }
                                                v234 = v620;
                                                v233 = 0;
                                                v235 = v627;
                                                v236 = (char *)Src;
                                              }
                                              if ( v235 )
                                              {
                                                *(_DWORD *)v475 = v234;
                                                memcpy(v237, v235, *(size_t *)v475);
                                                v236 = (char *)Src;
                                              }
                                              v604 = v237;
                                              v602 = v236;
LABEL_470:
                                              if ( v233 >= 0 )
                                              {
                                                v152 = v630;
                                                v157 = (char **)HIDWORD(v620);
                                                if ( v613 != v602 )
                                                  v233 = -1073741762;
                                                goto LABEL_475;
                                              }
                                              goto LABEL_474;
                                            }
LABEL_465:
                                            v233 = -1073741811;
                                          }
                                        }
                                      }
LABEL_474:
                                      v157 = (char **)HIDWORD(v620);
                                      v152 = v630;
                                      goto LABEL_475;
                                    }
                                    if ( v630 == (LPVOID)-4 )
                                    {
                                      *v186 = 0;
                                      v186[1] = 0;
                                    }
                                    else
                                    {
                                      *(_DWORD *)v475 = v177;
                                      *v186 = v177;
                                      v187 = GetProcessHeap();
                                      v188 = HeapAlloc(v187, 8u, *(SIZE_T *)v475);
                                      if ( !v188 )
                                        goto LABEL_379;
                                      *(_DWORD *)v475 = v177;
                                      v189 = (char *)v630 + 4;
                                      v186[1] = v188;
                                      memcpy(v188, v189, *(size_t *)v475);
                                      v152 = v630;
                                    }
                                    if ( HIDWORD(v624) == -4 )
                                    {
                                      v186[2] = 0;
                                      v186[3] = 0;
                                    }
                                    else
                                    {
                                      v190 = HIDWORD(v612);
                                      *(_DWORD *)v475 = HIDWORD(v612);
                                      v186[2] = HIDWORD(v612);
                                      v191 = GetProcessHeap();
                                      v192 = HeapAlloc(v191, 8u, *(SIZE_T *)v475);
                                      if ( !v192 )
                                        goto LABEL_379;
                                      *(_DWORD *)v475 = v190;
                                      v193 = (const void *)(HIDWORD(v624) + 4);
                                      v186[3] = v192;
                                      memcpy(v192, v193, *(size_t *)v475);
                                      v152 = v630;
                                    }
                                    if ( !x )
                                    {
                                      v186[4] = 0;
                                      v186[5] = 0;
                                      goto LABEL_387;
                                    }
                                    v194 = Src;
                                    *(_DWORD *)v475 = Src;
                                    v186[4] = Src;
                                    v195 = GetProcessHeap();
                                    v196 = HeapAlloc(v195, 8u, *(SIZE_T *)v475);
                                    if ( v196 )
                                    {
                                      *(_DWORD *)v475 = v194;
                                      v471 = (const void *)x;
                                      v186[5] = v196;
                                      memcpy(v196, v471, *(size_t *)v475);
                                      v152 = v630;
LABEL_387:
                                      v176 = 0;
                                      goto LABEL_388;
                                    }
LABEL_379:
                                    if ( v186[1] )
                                    {
                                      v501 = (void *)v186[1];
                                      v197 = GetProcessHeap();
                                      HeapFree(v197, 0, v501);
                                      v186[1] = 0;
                                    }
                                    if ( v186[3] )
                                    {
                                      v502 = (void *)v186[3];
                                      v198 = GetProcessHeap();
                                      HeapFree(v198, 0, v502);
                                      v186[3] = 0;
                                    }
                                    if ( v186[5] )
                                    {
                                      v503 = (void *)v186[5];
                                      v199 = GetProcessHeap();
                                      HeapFree(v199, 0, v503);
                                      v186[5] = 0;
                                    }
                                    v200 = GetProcessHeap();
                                    HeapFree(v200, 0, v186);
                                    v152 = v630;
                                    v176 = -1073741801;
                                    v186 = 0;
                                    goto LABEL_388;
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                    v152 = v630;
                  }
                  v176 = -1073741675;
                  goto LABEL_400;
                }
LABEL_286:
                v152 = 0;
LABEL_305:
                v157 = 0;
                goto LABEL_306;
              }
            }
          }
        }
LABEL_559:
        v37 = lpMem;
        goto LABEL_560;
      }
    }
    v45 = -1073741801;
    v632 = -1073741801;
LABEL_94:
    lpMem = v589;
    goto LABEL_566;
  }
  v11 = -2147024882;
  v632 = -2147024882;
LABEL_27:
  if ( v10 )
  {
    LocalFree(v10);
    v11 = v632;
  }
  v12 = hModule;
  v10 = (LONG *)hMem;
LABEL_30:
  if ( v11 < 0 )
  {
    switch ( v11 )
    {
      case -805306316:
        v608 = -1073418222;
        break;
      case -805306139:
      case -1073425151:
        v608 = -1073418201;
        break;
      case -805306306:
        v608 = -1073418200;
        break;
      default:
        v608 = v11;
        if ( v11 == -2147024774 )
        {
          v13 = -1073418210;
          v608 = -1073418210;
          goto LABEL_33;
        }
        break;
    }
    v13 = v608;
    goto LABEL_33;
  }
  if ( v12 == (HMODULE)4 )
  {
    v600 = *v10;
    v13 = 0;
  }
  else
  {
    v13 = -1073418210;
    v608 = -1073418210;
  }
LABEL_33:
  if ( v10 )
  {
    LocalFree(v10);
    v13 = v608;
    hMem = 0;
  }
  if ( v13 >= 0 && !v600 )
  {
    v14 = v606;
LABEL_38:
    cy = v645.cy;
    goto LABEL_39;
  }
  v14 = v606;
  if ( v606 || CDesktopWatermark::s_fBuildStringRequired )
    goto LABEL_38;
  cy = 0;
  v645.cx = v606;
  v645.cy = 0;
  v657[0] = 0;
LABEL_39:
  v639 = 4;
  v16 = cy + v636.cy + v14;
  v606 = v16;
  v17 = RegGetValueW(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Windows",
          L"DisplayVersion",
          0x10u,
          0,
          &v643,
          &v639);
  v18 = v17 < 0;
  if ( v17 > 0 )
    v18 = 1;
  if ( v18 )
  {
    v643 = 0;
  }
  else if ( v643 )
  {
    if ( cx < v646.cx )
      cx = v646.cx;
    v606 = v646.cy + v16;
  }
  v19 = *(_DWORD *)(y + 12) - v606;
  v600 = *(_DWORD *)(y + 8) - 5;
  y = v600 - cx;
  v20 = (GetLayout(v5) & 1) != 0;
  rect.left = y;
  rect.right = v600;
  rect.top = v19 - 5;
  rect.bottom = v19 - 5 + psizl.cy;
  if ( v20 )
    v21 = 8;
  else
    v21 = 10;
  SetTextAlign(v5, v21);
  v22 = wcslen(Buffer);
  y = rect.bottom;
  right = rect.right;
  if ( v22 )
  {
    Layout = GetLayout(v5);
    if ( Layout != -1 && (Layout & 1) != 0 )
      --right;
  }
  ExtTextOutW(v5, right, y, 0, &rect, Buffer, v22, 0);
  v25 = rect.bottom + 1 + v636.cy;
  rect.top = rect.bottom + 1;
  rect.bottom = v25;
  v26 = wcslen(String);
  x = rect.right;
  if ( v26 )
  {
    v27 = GetLayout(v5);
    if ( v27 != -1 && (v27 & 1) != 0 )
      --x;
  }
  ExtTextOutW(v5, x, v25, 0, &rect, String, v26, 0);
  v28 = rect.bottom + 1 + v637.cy;
  rect.top = rect.bottom + 1;
  rect.bottom = v28;
  v29 = wcslen(v660);
  x = rect.right;
  if ( v29 )
  {
    v461 = GetLayout(v5);
    if ( v461 != -1 && (v461 & 1) != 0 )
      --x;
  }
  ExtTextOutW(v5, x, v28, 0, &rect, v660, v29, 0);
  v30 = rect.bottom + 1 + v638.cy;
  rect.top = rect.bottom + 1;
  rect.bottom = v30;
  v31 = wcslen(v658);
  x = rect.right;
  if ( v31 )
  {
    v462 = GetLayout(v5);
    if ( v462 != -1 && (v462 & 1) != 0 )
      --x;
  }
  ExtTextOutW(v5, x, v30, 0, &rect, v658, v31, 0);
  v32 = rect.bottom + 1 + v645.cy;
  rect.top = rect.bottom + 1;
  rect.bottom = v32;
  v33 = wcslen(v657);
  x = rect.right;
  if ( v33 )
  {
    v34 = GetLayout(v5);
    if ( v34 != -1 && (v34 & 1) != 0 )
      --x;
  }
  ExtTextOutW(v5, x, v32, 0, &rect, v657, v33, 0);
  v640 = 4;
  rect.top = rect.bottom + 1;
  v35 = RegGetValueW(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Windows",
          L"DisplayVersion",
          0x10u,
          0,
          &v647,
          &v640);
  v36 = v35 < 0;
  if ( v35 > 0 )
    v36 = 1;
  if ( v36 )
  {
    v647 = 0;
  }
  else if ( v647 )
  {
    rect.top = rect.bottom + 1;
    rect.bottom += 1 + v646.cy;
    v463 = RtlGetNtSystemRoot();
    v464 = wcslen(v463);
    SHExtTextOutW(v5, rect.right, rect.bottom, 0, &rect, v463, v464, v465);
  }
  if ( v593 )
    SelectObject(v5, v593);
  SetBkMode(v5, mode);
  SetTextColor(v5, color);
  SetTextAlign(v5, align);
}
