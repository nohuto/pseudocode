/*
 * XREFs of ?TaskCondEval_IsMuiEnabled@@YGJPAUINamedPropertyStore@@PAH@Z @ 0x69AFD0F0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _RtlUIntAdd@12 @ 0x69933829 (_RtlUIntAdd@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memcpy @ 0x699A8481 (_memcpy.c)
 *     _StringCchLengthW@12 @ 0x69CEA8B1 (_StringCchLengthW@12.c)
 */

int __userpurge TaskCondEval_IsMuiEnabled@<eax>(int a1@<edi>, int a2@<esi>, struct INamedPropertyStore *a3, int *a4)
{
  int *v4; // ebx
  unsigned int v5; // eax
  char *v6; // esi
  HANDLE ProcessHeap; // eax
  char *v8; // eax
  int v9; // ebx
  LPVOID v10; // edx
  HANDLE v11; // eax
  _DWORD *v12; // eax
  unsigned __int64 v13; // kr00_8
  unsigned int v14; // edi
  unsigned int v15; // eax
  unsigned int v16; // edi
  unsigned int v17; // ecx
  char *v18; // eax
  char *v19; // ecx
  unsigned int v20; // edi
  unsigned int v21; // ecx
  unsigned int v22; // edi
  unsigned int v23; // ecx
  unsigned int v24; // edi
  unsigned int v25; // eax
  int v26; // esi
  HANDLE v27; // eax
  LPVOID v28; // eax
  unsigned int v29; // edi
  int v30; // eax
  HANDLE v31; // eax
  HANDLE v32; // eax
  HANDLE v33; // eax
  HANDLE v34; // eax
  HANDLE v35; // eax
  void *v36; // eax
  HANDLE v37; // eax
  _DWORD *v38; // eax
  _DWORD *v39; // ebx
  void *v40; // edi
  unsigned __int64 v41; // kr08_8
  unsigned int v42; // esi
  HANDLE v43; // eax
  int *v44; // eax
  int *v45; // edi
  _DWORD *v46; // eax
  int v47; // ecx
  int *v48; // esi
  int v49; // eax
  signed int v50; // eax
  char *v51; // edi
  int *v52; // esi
  int v53; // eax
  _DWORD *v54; // edx
  unsigned int v55; // edi
  _DWORD *v56; // ecx
  int *v57; // esi
  int v58; // eax
  char **v59; // eax
  unsigned int v60; // edi
  char *v61; // ecx
  int *v62; // esi
  int v63; // eax
  int *v64; // esi
  int v65; // eax
  _DWORD *v66; // eax
  int *v67; // esi
  int v68; // eax
  _DWORD *v69; // eax
  void *v70; // eax
  unsigned int v71; // esi
  unsigned __int64 v72; // kr10_8
  signed int v73; // ebx
  HANDLE v74; // eax
  _DWORD *v75; // eax
  void *v76; // esi
  const void **v77; // ecx
  char *v78; // eax
  HANDLE v79; // eax
  int v80; // ebx
  HANDLE v81; // eax
  unsigned __int8 *v82; // ebx
  unsigned __int8 v83; // cl
  unsigned int kk; // edx
  unsigned int v85; // edx
  unsigned __int8 *v86; // esi
  int v87; // ebx
  int v88; // edi
  unsigned __int8 *v89; // eax
  int v90; // esi
  int v91; // esi
  int v92; // ebx
  int v93; // ebx
  int v94; // ebx
  int v95; // ebx
  unsigned int v96; // edx
  int v97; // ebx
  int v98; // ebx
  unsigned int v99; // ebx
  int v100; // ebx
  unsigned int v101; // ebx
  int v102; // ebx
  int v103; // ebx
  unsigned int v104; // ebx
  int v105; // eax
  unsigned __int8 *v106; // edx
  int v107; // ebx
  unsigned int v108; // eax
  int v109; // ebx
  int v110; // eax
  int v111; // ebx
  int v112; // eax
  int v113; // ebx
  int v114; // eax
  int v115; // ebx
  bool v116; // zf
  HANDLE v117; // eax
  _DWORD *v118; // eax
  _DWORD *v119; // esi
  unsigned int v120; // edi
  HANDLE v121; // eax
  void *v122; // eax
  HANDLE v123; // eax
  void *v124; // eax
  HANDLE v125; // eax
  _DWORD *v126; // eax
  HANDLE v127; // eax
  HANDLE v128; // eax
  HANDLE v129; // eax
  HANDLE v130; // eax
  _DWORD *v131; // esi
  HANDLE v132; // eax
  HANDLE v133; // eax
  HANDLE v134; // eax
  HANDLE v135; // eax
  HANDLE v136; // eax
  int v137; // esi
  int v138; // edx
  signed int v139; // ebx
  void *v140; // eax
  HANDLE v141; // eax
  _DWORD *v142; // eax
  void *v143; // esi
  int *v144; // ebx
  unsigned int v145; // ecx
  int v146; // ebx
  unsigned int v147; // ecx
  int v148; // ebx
  HANDLE v149; // eax
  signed int v150; // eax
  unsigned int v151; // ecx
  HMODULE v152; // eax
  unsigned __int8 *v153; // esi
  HANDLE v154; // eax
  LPVOID v155; // eax
  unsigned int v156; // ecx
  _DWORD *v157; // ecx
  int v158; // esi
  void *v159; // esi
  int *v160; // ecx
  int v161; // esi
  int v162; // edi
  int v163; // esi
  signed int v164; // eax
  bool v165; // sf
  NTSTATUS (__cdecl *NtQuerySystemInformation)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG); // esi
  signed int v167; // eax
  int v168; // eax
  char *v169; // edi
  int v170; // ebx
  unsigned int v171; // ebx
  unsigned int v172; // ecx
  _DWORD *v173; // esi
  unsigned int v174; // ecx
  unsigned int v175; // esi
  unsigned int v176; // eax
  unsigned int v177; // esi
  HANDLE v178; // eax
  char *v179; // esi
  HANDLE v180; // eax
  void *v181; // eax
  unsigned int v182; // ebx
  HANDLE v183; // eax
  void *v184; // eax
  unsigned __int8 *v185; // ebx
  HANDLE v186; // eax
  void *v187; // eax
  HANDLE v188; // eax
  HANDLE v189; // eax
  HANDLE v190; // eax
  HANDLE v191; // eax
  HANDLE v192; // eax
  HANDLE v193; // eax
  HANDLE v194; // eax
  HANDLE v195; // eax
  char *v196; // edi
  char *v197; // esi
  void *v198; // ebx
  int v199; // edi
  unsigned int v200; // edi
  HANDLE v201; // eax
  unsigned __int8 *v202; // eax
  int v203; // ecx
  unsigned __int8 v204; // dl
  int v205; // esi
  unsigned __int8 *v206; // edi
  char v207; // bl
  int v208; // eax
  void *v209; // ecx
  unsigned int v210; // eax
  unsigned int v211; // ebx
  int v212; // ecx
  unsigned __int8 *v213; // edi
  unsigned __int8 v214; // bl
  unsigned int v215; // ecx
  unsigned __int8 *v216; // esi
  int v217; // edi
  int v218; // ebx
  unsigned __int8 *v219; // eax
  int v220; // esi
  int v221; // esi
  int v222; // ebx
  int v223; // ebx
  unsigned int v224; // eax
  unsigned int v225; // ebx
  int v226; // ebx
  unsigned int v227; // ebx
  int v228; // ebx
  int v229; // ebx
  int v230; // ebx
  unsigned int v231; // ebx
  int v232; // ebx
  unsigned int v233; // ebx
  unsigned __int8 *v234; // eax
  int v235; // ebx
  unsigned int v236; // ecx
  int v237; // ebx
  int v238; // ecx
  int v239; // ebx
  int v240; // ecx
  int v241; // ebx
  int v242; // ecx
  LPVOID v243; // ecx
  unsigned int mm; // eax
  int v245; // ebx
  HANDLE v246; // eax
  HANDLE v247; // eax
  char *v248; // esi
  signed int v249; // ebx
  unsigned int v250; // edi
  unsigned int v251; // ecx
  int *v252; // esi
  void *v253; // eax
  int *v254; // eax
  int v255; // eax
  HANDLE v256; // eax
  HANDLE v257; // eax
  _DWORD *v258; // esi
  HANDLE v259; // eax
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
  int v270; // eax
  int v271; // esi
  int *v272; // eax
  int *v273; // ecx
  int v274; // esi
  int v275; // edi
  int v276; // esi
  _DWORD *v277; // eax
  int *v278; // ecx
  int v279; // esi
  int v280; // edi
  int v281; // esi
  int *v282; // ecx
  int v283; // esi
  int v284; // edi
  int *v285; // ecx
  int v286; // esi
  int v287; // edi
  int v288; // esi
  LPVOID *v289; // eax
  unsigned __int8 *v290; // eax
  int *v291; // ecx
  int v292; // esi
  int v293; // edi
  int v294; // esi
  LPVOID *v295; // eax
  unsigned int v296; // ecx
  _DWORD *v297; // edi
  void *v298; // esi
  const void *v299; // esi
  int *v300; // esi
  unsigned int v301; // edi
  int *v302; // edi
  _DWORD *v303; // ecx
  int *v304; // esi
  unsigned int v305; // edi
  signed int v306; // edi
  unsigned int *v307; // eax
  unsigned int v308; // ecx
  unsigned int v309; // esi
  unsigned int v310; // ebx
  unsigned __int64 v311; // kr18_8
  signed int v312; // esi
  HANDLE v313; // eax
  char *v314; // edi
  unsigned int v315; // ecx
  HANDLE v316; // eax
  int v317; // esi
  int v318; // esi
  unsigned int v319; // esi
  HANDLE v320; // eax
  char *v321; // edi
  unsigned __int8 v322; // cl
  unsigned int ii; // edx
  unsigned __int8 *v324; // esi
  unsigned int v325; // edx
  int v326; // ebx
  int v327; // edi
  unsigned __int8 *v328; // eax
  int v329; // esi
  int v330; // esi
  int v331; // ebx
  int v332; // ebx
  int v333; // ebx
  unsigned int v334; // ebx
  unsigned int v335; // edx
  int v336; // ebx
  int v337; // ebx
  unsigned int v338; // ebx
  unsigned int v339; // ebx
  int v340; // ebx
  int v341; // ebx
  int v342; // ebx
  unsigned int v343; // ebx
  unsigned int v344; // eax
  char *v345; // edx
  int v346; // ebx
  int v347; // eax
  unsigned int v348; // ebx
  int v349; // eax
  int v350; // ebx
  int v351; // eax
  int v352; // ebx
  int v353; // eax
  int v354; // ebx
  HANDLE v355; // eax
  unsigned __int8 *v356; // eax
  unsigned __int8 *v357; // ebx
  HANDLE v358; // eax
  void *v359; // eax
  HANDLE v360; // eax
  void *v361; // eax
  HANDLE v362; // eax
  _DWORD *v363; // eax
  HANDLE v364; // eax
  HANDLE v365; // eax
  HANDLE v366; // eax
  HANDLE v367; // eax
  unsigned __int8 *v368; // ebx
  HANDLE v369; // eax
  HANDLE v370; // eax
  HANDLE v371; // eax
  HANDLE v372; // eax
  HANDLE v373; // eax
  int v374; // ebx
  int v375; // edx
  signed int v376; // esi
  signed int v377; // eax
  void *v378; // ebx
  HANDLE v379; // eax
  _DWORD *v380; // eax
  void *v381; // edi
  int *v382; // esi
  unsigned int v383; // ecx
  int v384; // esi
  unsigned int v385; // ecx
  int v386; // esi
  HANDLE v387; // eax
  signed int v388; // eax
  unsigned int v389; // ecx
  signed int v390; // eax
  HMODULE v391; // ebx
  unsigned __int8 *v392; // edi
  HANDLE v393; // eax
  void *v394; // eax
  LPVOID v395; // ecx
  _DWORD *v396; // ecx
  int v397; // edi
  unsigned int v398; // edi
  _DWORD *v399; // ecx
  int v400; // edi
  int v401; // edi
  signed int v402; // eax
  bool v403; // sf
  NTSTATUS (__cdecl *v404)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG); // esi
  int v405; // eax
  char *v406; // ebx
  int v407; // esi
  unsigned int v408; // esi
  char *v409; // ecx
  char *v410; // edi
  unsigned int v411; // ecx
  unsigned int v412; // edi
  unsigned int v413; // eax
  unsigned int v414; // edi
  HANDLE v415; // eax
  char *v416; // edi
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
  HANDLE v429; // eax
  HANDLE v430; // eax
  HANDLE v431; // eax
  HANDLE v432; // eax
  char *v433; // edi
  char *v434; // ebx
  char *v435; // esi
  int v436; // edi
  unsigned int v437; // edi
  HANDLE v438; // eax
  char *v439; // eax
  int v440; // ecx
  unsigned __int8 v441; // dl
  char *v442; // ebx
  int v443; // esi
  unsigned __int8 *v444; // edi
  char v445; // bl
  int v446; // eax
  unsigned int v447; // eax
  unsigned int v448; // ebx
  int v449; // ecx
  _BYTE *v450; // edi
  char v451; // al
  int v452; // ecx
  unsigned __int8 *v453; // esi
  int v454; // ebx
  int v455; // ecx
  int v456; // edi
  unsigned int v457; // esi
  unsigned int v458; // esi
  int v459; // esi
  unsigned int v460; // esi
  int v461; // esi
  unsigned int v462; // eax
  int v463; // esi
  unsigned int v464; // esi
  unsigned int v465; // esi
  unsigned int v466; // esi
  int v467; // esi
  unsigned int v468; // esi
  unsigned int v469; // eax
  unsigned int v470; // ecx
  _BYTE *v471; // esi
  int v472; // ecx
  int v473; // eax
  int v474; // ecx
  int v475; // eax
  int v476; // ecx
  int v477; // eax
  char *v478; // ecx
  unsigned int jj; // eax
  int v480; // esi
  HANDLE v481; // eax
  HANDLE v482; // eax
  signed int v483; // esi
  unsigned int v484; // ebx
  int *v485; // edi
  unsigned __int8 *v486; // eax
  int *v487; // eax
  int v488; // eax
  HANDLE v489; // eax
  HANDLE v490; // eax
  _DWORD *v491; // ebx
  HANDLE v492; // eax
  HANDLE v493; // eax
  HANDLE v494; // eax
  HANDLE v495; // eax
  HANDLE v496; // eax
  HANDLE v497; // eax
  HANDLE v498; // eax
  HANDLE v499; // eax
  HANDLE v500; // eax
  HANDLE v501; // eax
  HANDLE v502; // eax
  unsigned int v503; // edi
  int *v504; // esi
  HANDLE v505; // eax
  HANDLE v506; // eax
  HANDLE v507; // eax
  HANDLE v508; // eax
  HLOCAL v509; // esi
  int v510; // edi
  int v511; // eax
  HANDLE v512; // eax
  char *v513; // eax
  LPVOID v514; // edx
  HANDLE v515; // eax
  unsigned __int8 *v516; // eax
  HANDLE v517; // eax
  HANDLE v518; // eax
  HANDLE v519; // eax
  HANDLE v520; // eax
  HANDLE v521; // eax
  char *v522; // eax
  HANDLE v523; // eax
  _DWORD *v524; // eax
  void *v525; // edi
  unsigned __int64 v526; // kr20_8
  int v527; // esi
  HANDLE v528; // eax
  _DWORD *v529; // eax
  _DWORD *v530; // edi
  _DWORD *v531; // eax
  unsigned __int64 v532; // kr28_8
  unsigned int v533; // edi
  unsigned int v534; // eax
  unsigned int v535; // edi
  unsigned int v536; // ecx
  unsigned int v537; // eax
  unsigned int v538; // ecx
  unsigned int v539; // edi
  char *v540; // ecx
  unsigned int v541; // edi
  unsigned int v542; // ecx
  unsigned int v543; // edi
  unsigned int v544; // eax
  int v545; // esi
  HANDLE v546; // eax
  LPVOID v547; // eax
  unsigned int v548; // edi
  char *v549; // ecx
  int *v550; // esi
  int v551; // eax
  _DWORD *v552; // eax
  int v553; // eax
  void *v554; // eax
  char *v555; // edi
  int *v556; // esi
  int v557; // eax
  unsigned __int8 *v558; // edx
  unsigned int v559; // edi
  _DWORD *v560; // ecx
  int *v561; // esi
  int v562; // eax
  _DWORD *v563; // eax
  unsigned int v564; // edi
  _BYTE *v565; // ecx
  int *v566; // esi
  int v567; // eax
  int *v568; // esi
  int v569; // eax
  int v570; // ecx
  unsigned int v571; // edi
  int *v572; // esi
  int v573; // eax
  int v574; // ecx
  unsigned int v575; // edi
  void *v576; // eax
  unsigned int v577; // esi
  unsigned __int64 v578; // kr30_8
  signed int v579; // ebx
  HANDLE v580; // eax
  const void **v581; // eax
  const void **v582; // esi
  unsigned int v583; // ecx
  unsigned int v584; // eax
  HANDLE v585; // eax
  int v586; // ebx
  HANDLE v587; // eax
  char *v588; // ebx
  unsigned __int8 v589; // cl
  unsigned int m; // edx
  int v591; // edx
  unsigned __int8 *v592; // esi
  int v593; // ebx
  int v594; // edi
  unsigned __int8 *v595; // eax
  int v596; // esi
  int v597; // esi
  int v598; // ebx
  int v599; // ebx
  int v600; // ebx
  int v601; // ebx
  int v602; // edx
  int v603; // ebx
  int v604; // ebx
  unsigned int v605; // ebx
  int v606; // ebx
  int v607; // ebx
  int v608; // ebx
  int v609; // ebx
  unsigned int v610; // ebx
  char *v611; // eax
  int v612; // edx
  unsigned int v613; // ebx
  int v614; // edx
  int v615; // ebx
  int v616; // edx
  int v617; // ebx
  int v618; // edx
  int v619; // ebx
  HANDLE v620; // eax
  _DWORD *v621; // eax
  _DWORD *v622; // esi
  int v623; // edi
  HANDLE v624; // eax
  void *v625; // eax
  HANDLE v626; // eax
  void *v627; // eax
  HANDLE v628; // eax
  _DWORD *v629; // eax
  HANDLE v630; // eax
  HANDLE v631; // eax
  HANDLE v632; // eax
  HANDLE v633; // eax
  _DWORD *v634; // esi
  HANDLE v635; // eax
  HANDLE v636; // eax
  HANDLE v637; // eax
  HANDLE v638; // eax
  HANDLE v639; // eax
  _DWORD *v640; // esi
  int v641; // edx
  signed int v642; // ebx
  unsigned int v643; // eax
  HANDLE v644; // eax
  _DWORD *v645; // eax
  void *v646; // esi
  int *v647; // ebx
  void *v648; // ecx
  _DWORD *v649; // ebx
  void *v650; // ecx
  _DWORD *v651; // ebx
  HANDLE v652; // eax
  signed int v653; // eax
  unsigned int v654; // ecx
  HMODULE v655; // eax
  unsigned __int8 *v656; // esi
  HANDLE v657; // eax
  void *v658; // eax
  LPVOID v659; // ecx
  _DWORD *v660; // ecx
  int v661; // esi
  unsigned int v662; // esi
  int *v663; // ecx
  int v664; // esi
  int v665; // edi
  LPVOID v666; // esi
  void *v667; // eax
  bool v668; // sf
  NTSTATUS (__cdecl *v669)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG); // esi
  void *v670; // eax
  int v671; // eax
  char *v672; // edi
  int v673; // ebx
  unsigned int v674; // ebx
  char *v675; // ecx
  char *v676; // esi
  char *v677; // ecx
  unsigned int v678; // esi
  char *v679; // eax
  unsigned int v680; // esi
  HANDLE v681; // eax
  char *v682; // esi
  HANDLE v683; // eax
  void *v684; // eax
  char *v685; // ebx
  HANDLE v686; // eax
  void *v687; // eax
  unsigned int v688; // ebx
  HANDLE v689; // eax
  void *v690; // eax
  HANDLE v691; // eax
  HANDLE v692; // eax
  HANDLE v693; // eax
  HANDLE v694; // eax
  HANDLE v695; // eax
  HANDLE v696; // eax
  HANDLE v697; // eax
  HANDLE v698; // eax
  char *v699; // edi
  void *v700; // esi
  unsigned __int8 *v701; // ebx
  int v702; // edi
  unsigned int v703; // edi
  HANDLE v704; // eax
  char *v705; // eax
  int v706; // ecx
  unsigned __int8 v707; // dl
  int v708; // esi
  unsigned __int8 *v709; // edi
  char v710; // bl
  int v711; // eax
  void *v712; // eax
  unsigned int v713; // eax
  unsigned int v714; // ebx
  int v715; // ecx
  unsigned __int8 *v716; // edi
  unsigned __int8 v717; // bl
  unsigned int v718; // ecx
  unsigned __int8 *v719; // esi
  int v720; // edi
  int v721; // ebx
  unsigned __int8 *v722; // eax
  int v723; // esi
  int v724; // esi
  int v725; // ebx
  unsigned int v726; // ebx
  int v727; // eax
  unsigned int v728; // ebx
  int v729; // ebx
  unsigned int v730; // ebx
  int v731; // ebx
  unsigned int v732; // ebx
  int v733; // ebx
  int v734; // ebx
  int v735; // ebx
  unsigned int v736; // ebx
  _BYTE *v737; // eax
  unsigned int v738; // ebx
  int v739; // ecx
  int v740; // ebx
  int v741; // ecx
  int v742; // ebx
  int v743; // ecx
  int v744; // ebx
  int v745; // ecx
  char *v746; // ecx
  unsigned int n; // eax
  int v748; // ebx
  HANDLE v749; // eax
  HANDLE v750; // eax
  unsigned int v751; // esi
  signed int v752; // ebx
  unsigned int v753; // edi
  unsigned int v754; // ecx
  int *v755; // esi
  void *v756; // eax
  int *v757; // eax
  int v758; // eax
  HANDLE v759; // eax
  HANDLE v760; // eax
  _DWORD *v761; // esi
  HANDLE v762; // eax
  HANDLE v763; // eax
  HANDLE v764; // eax
  HANDLE v765; // eax
  HANDLE v766; // eax
  HANDLE v767; // eax
  HANDLE v768; // eax
  HANDLE v769; // eax
  HANDLE v770; // eax
  HANDLE v771; // eax
  HANDLE v772; // eax
  int v773; // eax
  int v774; // esi
  int *v775; // eax
  int v776; // edi
  int v777; // esi
  int v778; // eax
  void *v779; // edi
  int *v780; // ecx
  int v781; // esi
  int v782; // edi
  int v783; // esi
  void **v784; // eax
  _DWORD *v785; // ecx
  int v786; // esi
  int v787; // esi
  const void *v788; // esi
  _DWORD *v789; // ecx
  LPVOID v790; // ecx
  const void **v791; // eax
  const void *v792; // eax
  _DWORD *v793; // ecx
  LPVOID v794; // ecx
  int *v795; // eax
  int v796; // ecx
  _DWORD *v797; // edi
  _DWORD *v798; // esi
  int *v799; // esi
  unsigned int v800; // edi
  unsigned __int8 *v801; // edi
  _DWORD *v802; // edx
  _DWORD *v803; // ecx
  _DWORD *v804; // esi
  unsigned int v805; // edi
  unsigned int *v806; // eax
  unsigned int v807; // ecx
  int v808; // esi
  int *v809; // edi
  unsigned __int64 v810; // kr38_8
  signed int v811; // esi
  HANDLE v812; // eax
  char *v813; // eax
  unsigned int v814; // ecx
  char *v815; // eax
  unsigned int v816; // ecx
  HANDLE v817; // eax
  int v818; // esi
  int v819; // esi
  unsigned int v820; // esi
  HANDLE v821; // eax
  unsigned __int8 v822; // cl
  unsigned int i; // edx
  int v824; // ebx
  int v825; // edx
  unsigned __int8 *v826; // esi
  int v827; // edi
  unsigned __int8 *v828; // eax
  int v829; // esi
  int v830; // esi
  int v831; // ebx
  int v832; // ebx
  int v833; // ebx
  int v834; // ebx
  int v835; // edx
  int v836; // ebx
  int v837; // ebx
  unsigned int v838; // ebx
  int v839; // ebx
  unsigned int v840; // ebx
  int v841; // ebx
  int v842; // ebx
  unsigned int v843; // ebx
  unsigned int v844; // edx
  char *v845; // eax
  unsigned int v846; // ebx
  int v847; // edx
  int v848; // ebx
  int v849; // edx
  int v850; // ebx
  int v851; // edx
  int v852; // ebx
  HANDLE v853; // eax
  _DWORD *v854; // eax
  _DWORD *v855; // edi
  int v856; // esi
  HANDLE v857; // eax
  void *v858; // eax
  HANDLE v859; // eax
  void *v860; // eax
  HANDLE v861; // eax
  _DWORD *v862; // eax
  HANDLE v863; // eax
  HANDLE v864; // eax
  HANDLE v865; // eax
  HANDLE v866; // eax
  HANDLE v867; // eax
  _DWORD *v868; // eax
  HANDLE v869; // eax
  HANDLE v870; // eax
  HANDLE v871; // eax
  HANDLE v872; // eax
  int v873; // edx
  signed int v874; // esi
  unsigned int v875; // eax
  HANDLE v876; // eax
  _DWORD *v877; // eax
  int v878; // ecx
  int v879; // ecx
  void *v880; // eax
  HANDLE v881; // eax
  signed int v882; // eax
  unsigned int v883; // ecx
  HMODULE v884; // eax
  unsigned int v885; // edi
  HANDLE v886; // eax
  void *v887; // eax
  LPVOID v888; // ecx
  unsigned int v889; // edi
  void **v890; // ecx
  int v891; // edi
  int v892; // edi
  signed int v893; // eax
  signed int LastError; // eax
  bool v895; // sf
  NTSTATUS (__cdecl *ProcAddress)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG); // esi
  int v897; // eax
  int v898; // esi
  unsigned int v899; // esi
  char *v900; // ecx
  unsigned int *v901; // edx
  unsigned int v902; // ecx
  unsigned int v903; // edx
  char *v904; // edx
  unsigned int v905; // edi
  HANDLE v906; // eax
  _DWORD *v907; // edi
  HANDLE v908; // eax
  void *v909; // eax
  int v910; // esi
  HANDLE v911; // eax
  void *v912; // eax
  char *v913; // esi
  HANDLE v914; // eax
  void *v915; // eax
  HANDLE v916; // eax
  HANDLE v917; // eax
  HANDLE v918; // eax
  HANDLE v919; // eax
  _DWORD *v920; // edi
  HANDLE v921; // eax
  HANDLE v922; // eax
  HANDLE v923; // eax
  HANDLE v924; // eax
  const void **v925; // edi
  unsigned int v926; // esi
  unsigned int v927; // esi
  HANDLE v928; // eax
  _BYTE *v929; // eax
  unsigned __int8 v930; // dl
  _BYTE *v931; // ecx
  int v932; // edi
  unsigned int v933; // eax
  int v934; // esi
  unsigned __int8 *v935; // ebx
  int v936; // eax
  unsigned int v937; // esi
  unsigned int v938; // eax
  int j; // esi
  char v940; // al
  unsigned __int8 *v941; // ecx
  int v942; // ebx
  int v943; // edi
  int v944; // esi
  int v945; // eax
  int v946; // esi
  unsigned int v947; // ebx
  int v948; // ebx
  unsigned int v949; // ebx
  int v950; // ebx
  int v951; // ebx
  int v952; // ebx
  unsigned int v953; // eax
  int v954; // ebx
  unsigned int v955; // ebx
  int v956; // ebx
  int v957; // ebx
  int v958; // ebx
  int v959; // ebx
  int v960; // ebx
  int v961; // ecx
  int v962; // eax
  int v963; // ebx
  unsigned int v964; // eax
  _BYTE *v965; // ecx
  int v966; // eax
  int v967; // ebx
  int v968; // eax
  int v969; // ebx
  int v970; // eax
  int v971; // ebx
  _BYTE *v972; // ecx
  unsigned int k; // eax
  int v974; // esi
  HANDLE v975; // eax
  HANDLE v976; // eax
  unsigned int v977; // edi
  signed int v978; // esi
  unsigned int v979; // edi
  void *v980; // ecx
  int *v981; // edi
  int *v982; // eax
  int v983; // eax
  HANDLE v984; // eax
  HANDLE v985; // eax
  _DWORD *v986; // edi
  HANDLE v987; // eax
  HANDLE v988; // eax
  HANDLE v989; // eax
  HANDLE v990; // eax
  HANDLE v991; // eax
  HANDLE v992; // eax
  _DWORD *v993; // edi
  HANDLE v994; // eax
  HANDLE v995; // eax
  HANDLE v996; // eax
  HANDLE v997; // eax
  HANDLE v998; // eax
  unsigned int v999; // edi
  int *v1000; // esi
  unsigned __int8 *v1001; // eax
  HANDLE v1002; // eax
  HANDLE v1003; // eax
  HANDLE v1004; // eax
  HANDLE v1005; // eax
  int *v1006; // esi
  void *v1008; // [esp-14h] [ebp-2D0h]
  const void **v1009; // [esp-14h] [ebp-2D0h]
  char *v1010; // [esp-14h] [ebp-2D0h]
  void *v1011; // [esp-14h] [ebp-2D0h]
  char *v1012; // [esp-14h] [ebp-2D0h]
  void *v1013; // [esp-14h] [ebp-2D0h]
  const void *v1014; // [esp-10h] [ebp-2CCh]
  const void *v1015; // [esp-10h] [ebp-2CCh]
  const void *v1016; // [esp-10h] [ebp-2CCh]
  const void *v1017; // [esp-10h] [ebp-2CCh]
  unsigned __int8 *v1018; // [esp-10h] [ebp-2CCh]
  _BYTE v1019[12]; // [esp-Ch] [ebp-2C8h]
  SIZE_T v1020; // [esp-Ch] [ebp-2C8h]
  void *v1021; // [esp-Ch] [ebp-2C8h]
  void *v1022; // [esp-Ch] [ebp-2C8h]
  void *v1023; // [esp-Ch] [ebp-2C8h]
  SIZE_T v1024; // [esp-Ch] [ebp-2C8h]
  void *v1025; // [esp-Ch] [ebp-2C8h]
  void *v1026; // [esp-Ch] [ebp-2C8h]
  void *v1027; // [esp-Ch] [ebp-2C8h]
  void *v1028; // [esp-Ch] [ebp-2C8h]
  void *v1029; // [esp-Ch] [ebp-2C8h]
  void *v1030; // [esp-Ch] [ebp-2C8h]
  void *v1031; // [esp-Ch] [ebp-2C8h]
  void *v1032; // [esp-Ch] [ebp-2C8h]
  void *v1033; // [esp-Ch] [ebp-2C8h]
  void *v1034; // [esp-Ch] [ebp-2C8h]
  void *v1035; // [esp-Ch] [ebp-2C8h]
  void *v1036; // [esp-Ch] [ebp-2C8h]
  void *v1037; // [esp-Ch] [ebp-2C8h]
  void *v1038; // [esp-Ch] [ebp-2C8h]
  void *v1039; // [esp-Ch] [ebp-2C8h]
  void *v1040; // [esp-Ch] [ebp-2C8h]
  void *v1041; // [esp-Ch] [ebp-2C8h]
  void *v1042; // [esp-Ch] [ebp-2C8h]
  void *v1043; // [esp-Ch] [ebp-2C8h]
  void *v1044; // [esp-Ch] [ebp-2C8h]
  void *v1045; // [esp-Ch] [ebp-2C8h]
  void *v1046; // [esp-Ch] [ebp-2C8h]
  void *v1047; // [esp-Ch] [ebp-2C8h]
  char *v1048; // [esp-Ch] [ebp-2C8h]
  SIZE_T v1049; // [esp-Ch] [ebp-2C8h]
  void *v1050; // [esp-Ch] [ebp-2C8h]
  void *v1051; // [esp-Ch] [ebp-2C8h]
  void *v1052; // [esp-Ch] [ebp-2C8h]
  void *v1053; // [esp-Ch] [ebp-2C8h]
  void *v1054; // [esp-Ch] [ebp-2C8h]
  void *v1055; // [esp-Ch] [ebp-2C8h]
  void *v1056; // [esp-Ch] [ebp-2C8h]
  void *v1057; // [esp-Ch] [ebp-2C8h]
  void *v1058; // [esp-Ch] [ebp-2C8h]
  void *v1059; // [esp-Ch] [ebp-2C8h]
  void *v1060; // [esp-Ch] [ebp-2C8h]
  void *v1061; // [esp-Ch] [ebp-2C8h]
  char *v1062; // [esp-Ch] [ebp-2C8h]
  void *v1063; // [esp-Ch] [ebp-2C8h]
  void *v1064; // [esp-Ch] [ebp-2C8h]
  void *v1065; // [esp-Ch] [ebp-2C8h]
  void *v1066; // [esp-Ch] [ebp-2C8h]
  void *v1067; // [esp-Ch] [ebp-2C8h]
  void *v1068; // [esp-Ch] [ebp-2C8h]
  void *v1069; // [esp-Ch] [ebp-2C8h]
  void *v1070; // [esp-Ch] [ebp-2C8h]
  void *v1071; // [esp-Ch] [ebp-2C8h]
  void *v1072; // [esp-Ch] [ebp-2C8h]
  void *v1073; // [esp-Ch] [ebp-2C8h]
  void *v1074; // [esp-Ch] [ebp-2C8h]
  void *v1075; // [esp-Ch] [ebp-2C8h]
  void *v1076; // [esp-Ch] [ebp-2C8h]
  void *v1077; // [esp-Ch] [ebp-2C8h]
  void *v1078; // [esp-Ch] [ebp-2C8h]
  SIZE_T v1079; // [esp-Ch] [ebp-2C8h]
  void *v1080; // [esp-Ch] [ebp-2C8h]
  void *v1081; // [esp-Ch] [ebp-2C8h]
  void *v1082; // [esp-Ch] [ebp-2C8h]
  void *v1083; // [esp-Ch] [ebp-2C8h]
  void *v1084; // [esp-Ch] [ebp-2C8h]
  void *v1085; // [esp-Ch] [ebp-2C8h]
  void *v1086; // [esp-Ch] [ebp-2C8h]
  void *v1087; // [esp-Ch] [ebp-2C8h]
  void *v1088; // [esp-Ch] [ebp-2C8h]
  void *v1089; // [esp-Ch] [ebp-2C8h]
  void *v1090; // [esp-Ch] [ebp-2C8h]
  void *v1091; // [esp-Ch] [ebp-2C8h]
  void *v1092; // [esp-Ch] [ebp-2C8h]
  char *v1093; // [esp-Ch] [ebp-2C8h]
  const void **v1094; // [esp-Ch] [ebp-2C8h]
  void *v1095; // [esp-Ch] [ebp-2C8h]
  void *v1096; // [esp-Ch] [ebp-2C8h]
  void *v1097; // [esp-Ch] [ebp-2C8h]
  void *v1098; // [esp-Ch] [ebp-2C8h]
  void *v1099; // [esp-Ch] [ebp-2C8h]
  void *v1100; // [esp-Ch] [ebp-2C8h]
  void *v1101; // [esp-Ch] [ebp-2C8h]
  void *v1102; // [esp-Ch] [ebp-2C8h]
  void *v1103; // [esp-Ch] [ebp-2C8h]
  char *v1104; // [esp-Ch] [ebp-2C8h]
  SIZE_T v1105; // [esp-Ch] [ebp-2C8h]
  void *v1106; // [esp-Ch] [ebp-2C8h]
  void *v1107; // [esp-Ch] [ebp-2C8h]
  void *v1108; // [esp-Ch] [ebp-2C8h]
  void *v1109; // [esp-Ch] [ebp-2C8h]
  void *v1110; // [esp-Ch] [ebp-2C8h]
  void *v1111; // [esp-Ch] [ebp-2C8h]
  void *v1112; // [esp-Ch] [ebp-2C8h]
  void *v1113; // [esp-Ch] [ebp-2C8h]
  void *v1114; // [esp-Ch] [ebp-2C8h]
  void *v1115; // [esp-Ch] [ebp-2C8h]
  void *v1116; // [esp-Ch] [ebp-2C8h]
  void *v1117; // [esp-Ch] [ebp-2C8h]
  void *v1118; // [esp-Ch] [ebp-2C8h]
  void *v1119; // [esp-Ch] [ebp-2C8h]
  void *v1120; // [esp-Ch] [ebp-2C8h]
  void *v1121; // [esp-Ch] [ebp-2C8h]
  void *v1122; // [esp-Ch] [ebp-2C8h]
  void *v1123; // [esp-Ch] [ebp-2C8h]
  void *v1124; // [esp-Ch] [ebp-2C8h]
  void *v1125; // [esp-Ch] [ebp-2C8h]
  void *v1126; // [esp-Ch] [ebp-2C8h]
  void *v1127; // [esp-Ch] [ebp-2C8h]
  void *v1128; // [esp-Ch] [ebp-2C8h]
  void *v1129; // [esp-Ch] [ebp-2C8h]
  void *v1130; // [esp-Ch] [ebp-2C8h]
  const void **v1131; // [esp-Ch] [ebp-2C8h]
  unsigned __int8 *v1132; // [esp-Ch] [ebp-2C8h]
  void *v1133; // [esp-Ch] [ebp-2C8h]
  char *v1134; // [esp-Ch] [ebp-2C8h]
  int v1135; // [esp-Ch] [ebp-2C8h]
  size_t *v1136; // [esp+0h] [ebp-2BCh]
  size_t *v1137; // [esp+0h] [ebp-2BCh]
  int *v1138; // [esp+4h] [ebp-2B8h]
  int v1139; // [esp+8h] [ebp-2B4h]
  unsigned __int8 *v1140; // [esp+Ch] [ebp-2B0h]
  LPVOID *v1141; // [esp+10h] [ebp-2ACh]
  int v1142; // [esp+14h] [ebp-2A8h]
  _DWORD *v1143; // [esp+1Ch] [ebp-2A0h]
  int v1144; // [esp+20h] [ebp-29Ch]
  int *v1145; // [esp+24h] [ebp-298h]
  int v1146; // [esp+28h] [ebp-294h]
  void *v1147; // [esp+30h] [ebp-28Ch]
  unsigned int v1148; // [esp+3Ch] [ebp-280h]
  unsigned int v1149; // [esp+40h] [ebp-27Ch]
  void *v1150; // [esp+48h] [ebp-274h]
  const void *v1151; // [esp+4Ch] [ebp-270h]
  const void **v1152; // [esp+50h] [ebp-26Ch]
  void *v1153; // [esp+54h] [ebp-268h]
  const void *v1154; // [esp+58h] [ebp-264h]
  char *v1155; // [esp+5Ch] [ebp-260h]
  void **v1156; // [esp+60h] [ebp-25Ch]
  int v1157; // [esp+64h] [ebp-258h]
  int v1158; // [esp+68h] [ebp-254h]
  int v1159; // [esp+6Ch] [ebp-250h]
  int *v1160; // [esp+70h] [ebp-24Ch]
  int v1161; // [esp+74h] [ebp-248h]
  unsigned int v1162; // [esp+7Ch] [ebp-240h]
  void *v1163; // [esp+88h] [ebp-234h]
  LPVOID *v1164; // [esp+8Ch] [ebp-230h]
  unsigned int v1165[3]; // [esp+A8h] [ebp-214h] BYREF
  unsigned __int8 *v1166; // [esp+B4h] [ebp-208h]
  int v1167; // [esp+B8h] [ebp-204h]
  unsigned int v1168[3]; // [esp+BCh] [ebp-200h] BYREF
  unsigned __int8 *v1169; // [esp+C8h] [ebp-1F4h]
  int v1170; // [esp+CCh] [ebp-1F0h]
  unsigned int v1171[3]; // [esp+D0h] [ebp-1ECh] BYREF
  unsigned __int8 *v1172; // [esp+DCh] [ebp-1E0h]
  int v1173; // [esp+E0h] [ebp-1DCh]
  unsigned int v1174[3]; // [esp+E4h] [ebp-1D8h] BYREF
  char *v1175; // [esp+F0h] [ebp-1CCh]
  int v1176; // [esp+F4h] [ebp-1C8h]
  unsigned int v1177; // [esp+F8h] [ebp-1C4h]
  HMODULE phModule[2]; // [esp+FCh] [ebp-1C0h] BYREF
  int v1179; // [esp+104h] [ebp-1B8h]
  int v1180; // [esp+108h] [ebp-1B4h]
  int v1181; // [esp+10Ch] [ebp-1B0h]
  void *v1182; // [esp+110h] [ebp-1ACh]
  int v1183; // [esp+114h] [ebp-1A8h]
  int v1184; // [esp+118h] [ebp-1A4h]
  unsigned __int8 *v1185; // [esp+11Ch] [ebp-1A0h]
  int v1186; // [esp+120h] [ebp-19Ch]
  int v1187; // [esp+124h] [ebp-198h]
  int v1188; // [esp+128h] [ebp-194h]
  HMODULE v1189[2]; // [esp+12Ch] [ebp-190h] BYREF
  int v1190; // [esp+134h] [ebp-188h]
  void *v1191; // [esp+138h] [ebp-184h]
  unsigned int v1192; // [esp+13Ch] [ebp-180h]
  HMODULE v1193[2]; // [esp+140h] [ebp-17Ch] BYREF
  int v1194; // [esp+148h] [ebp-174h]
  int v1195; // [esp+14Ch] [ebp-170h]
  int v1196; // [esp+150h] [ebp-16Ch]
  int v1197; // [esp+154h] [ebp-168h]
  int v1198; // [esp+158h] [ebp-164h]
  int v1199; // [esp+15Ch] [ebp-160h]
  int v1200; // [esp+160h] [ebp-15Ch]
  HMODULE hModule[2]; // [esp+164h] [ebp-158h] BYREF
  char *v1202; // [esp+16Ch] [ebp-150h]
  int v1203; // [esp+170h] [ebp-14Ch]
  LPVOID v1204; // [esp+174h] [ebp-148h]
  int v1205; // [esp+178h] [ebp-144h]
  int v1206; // [esp+17Ch] [ebp-140h]
  LPVOID v1207; // [esp+180h] [ebp-13Ch]
  const void *v1208; // [esp+184h] [ebp-138h]
  int v1209; // [esp+188h] [ebp-134h]
  LPVOID v1210; // [esp+18Ch] [ebp-130h]
  int v1211; // [esp+190h] [ebp-12Ch]
  int v1212; // [esp+194h] [ebp-128h]
  LPVOID lpMem; // [esp+198h] [ebp-124h]
  unsigned int v1214; // [esp+19Ch] [ebp-120h] BYREF
  unsigned int v1215; // [esp+1A0h] [ebp-11Ch] BYREF
  unsigned int v1216; // [esp+1A4h] [ebp-118h] BYREF
  int *v1217; // [esp+1A8h] [ebp-114h]
  int v1218[2]; // [esp+1ACh] [ebp-110h] BYREF
  unsigned int v1219; // [esp+1B4h] [ebp-108h] BYREF
  unsigned int v1220; // [esp+1B8h] [ebp-104h] BYREF
  unsigned int v1221; // [esp+1BCh] [ebp-100h] BYREF
  unsigned int v1222; // [esp+1C0h] [ebp-FCh] BYREF
  unsigned int v1223; // [esp+1C4h] [ebp-F8h] BYREF
  unsigned int v1224; // [esp+1C8h] [ebp-F4h] BYREF
  unsigned int v1225; // [esp+1CCh] [ebp-F0h] BYREF
  unsigned int v1226; // [esp+1D0h] [ebp-ECh] BYREF
  void *v1227; // [esp+1D4h] [ebp-E8h]
  char *v1228; // [esp+1D8h] [ebp-E4h]
  int v1229; // [esp+1DCh] [ebp-E0h]
  LPVOID v1230; // [esp+1E0h] [ebp-DCh]
  char *v1231; // [esp+1E4h] [ebp-D8h]
  int v1232; // [esp+1E8h] [ebp-D4h]
  LPVOID v1233; // [esp+1ECh] [ebp-D0h]
  int v1234; // [esp+1F0h] [ebp-CCh]
  HLOCAL hMem; // [esp+1F4h] [ebp-C8h]
  unsigned int v1236; // [esp+1F8h] [ebp-C4h] BYREF
  SIZE_T uBytes; // [esp+1FCh] [ebp-C0h]
  unsigned int v1238; // [esp+204h] [ebp-B8h] BYREF
  _BYTE *v1239; // [esp+208h] [ebp-B4h]
  void *Src; // [esp+20Ch] [ebp-B0h] BYREF
  LPVOID v1241; // [esp+210h] [ebp-ACh]
  char *v1242; // [esp+214h] [ebp-A8h]
  unsigned int v1243; // [esp+218h] [ebp-A4h]
  LPVOID v1244; // [esp+21Ch] [ebp-A0h]
  char *v1245; // [esp+220h] [ebp-9Ch]
  unsigned int v1246; // [esp+224h] [ebp-98h] BYREF
  unsigned __int8 *v1247; // [esp+228h] [ebp-94h] BYREF
  const void **v1248; // [esp+22Ch] [ebp-90h] BYREF
  unsigned __int8 *v1249; // [esp+230h] [ebp-8Ch] BYREF
  unsigned int v1250; // [esp+234h] [ebp-88h] BYREF
  char *v1251; // [esp+238h] [ebp-84h] BYREF
  LPVOID v1252; // [esp+23Ch] [ebp-80h] BYREF
  void *v1253; // [esp+240h] [ebp-7Ch] BYREF
  SIZE_T v1254; // [esp+244h] [ebp-78h] BYREF
  wchar_t psz[4]; // [esp+24Ch] [ebp-70h] BYREF
  char *v1256; // [esp+254h] [ebp-68h]
  int v1257; // [esp+258h] [ebp-64h]
  wchar_t v1258[2]; // [esp+25Ch] [ebp-60h] BYREF
  wchar_t v1259[2]; // [esp+260h] [ebp-5Ch] BYREF
  LPVOID v1260; // [esp+264h] [ebp-58h] BYREF
  LPVOID v1261; // [esp+268h] [ebp-54h] BYREF
  LPVOID v1262; // [esp+26Ch] [ebp-50h] BYREF
  unsigned __int8 *v1263; // [esp+270h] [ebp-4Ch]
  unsigned int v1264; // [esp+274h] [ebp-48h] BYREF
  SIZE_T dwBytes; // [esp+278h] [ebp-44h] BYREF
  unsigned int v1266; // [esp+280h] [ebp-3Ch] BYREF
  int v1267; // [esp+284h] [ebp-38h] BYREF
  void *v1268[2]; // [esp+288h] [ebp-34h] BYREF
  int v1269; // [esp+290h] [ebp-2Ch]
  unsigned int lParam; // [esp+294h] [ebp-28h] BYREF
  int lParam_4; // [esp+298h] [ebp-24h]
  unsigned int Size; // [esp+29Ch] [ebp-20h] BYREF
  int Size_4; // [esp+2A0h] [ebp-1Ch]
  int v1274; // [esp+2A4h] [ebp-18h] BYREF
  int v1275; // [esp+2A8h] [ebp-14h]
  wchar_t v1276[2]; // [esp+2ACh] [ebp-10h] BYREF
  int v1277; // [esp+2B0h] [ebp-Ch]
  size_t v1278; // [esp+2B4h] [ebp-8h] BYREF

  v4 = a4;
  v1217 = a4;
  if ( a4 )
  {
    v5 = dword_69D47A5C;
    *(_DWORD *)&v1019[8] = a2;
    if ( dword_69D47A5C )
    {
LABEL_1718:
      if ( v5 <= 1 )
      {
        lParam = 0;
        *(_DWORD *)&v1019[4] = &lParam;
        EnumUILanguagesW((UILANGUAGE_ENUMPROCW)EnumUILanguagesProc_IsMuiEnabled, 0x98u, *(LONG_PTR *)&v1019[4]);
        *v4 = lParam > 1;
      }
      else
      {
        *v4 = 1;
      }
      return 0;
    }
    hMem = 0;
    v1227 = 0;
    v6 = 0;
    v1234 = 0;
    uBytes = 0LL;
    HIDWORD(v1020) = a1;
    *(_DWORD *)v1276 = 0;
    v1211 = 0;
    v1264 = 0;
    v1212 = 0;
    lpMem = 0;
    v1262 = 0;
    v1231 = 0;
    v1232 = 0;
    v1233 = 0;
    LODWORD(v1020) = 160;
    ProcessHeap = GetProcessHeap();
    v8 = (char *)HeapAlloc(ProcessHeap, 8u, v1020);
    v1238 = -1;
    v9 = -1073741801;
    v1242 = v8;
    v1236 = 56;
    if ( !v8
      || (qmemcpy(v8, &unk_69D42CB8, 0xA0u),
          v6 = v8,
          v1268[0] = v8,
          *(_DWORD *)v1019 = 8,
          v11 = GetProcessHeap(),
          v12 = HeapAlloc(v11, 8u, *(SIZE_T *)v1019),
          (v1239 = v12) == 0) )
    {
      v10 = lpMem;
LABEL_47:
      if ( v10 )
      {
        v1021 = v10;
        v31 = GetProcessHeap();
        HeapFree(v31, 0, v1021);
      }
      if ( v1233 )
      {
        v1022 = v1233;
        v32 = GetProcessHeap();
        HeapFree(v32, 0, v1022);
      }
      if ( v6 )
      {
        v33 = GetProcessHeap();
        HeapFree(v33, 0, v6);
      }
      if ( v1264 )
      {
        v1023 = (void *)v1264;
        v34 = GetProcessHeap();
        HeapFree(v34, 0, v1023);
      }
      if ( v9 < 0 )
        goto LABEL_1693;
      if ( !HIDWORD(uBytes) )
      {
LABEL_836:
        *(_DWORD *)v1019 = uBytes;
        *(_DWORD *)psz = 0;
        v509 = LocalAlloc(0x40u, *(SIZE_T *)v1019);
        v1266 = (unsigned int)v509;
        if ( !v509 )
        {
          v9 = -2147024882;
LABEL_838:
          v510 = v1218[1];
          goto LABEL_839;
        }
        v1246 = 0;
        v1274 = 0;
        v1205 = 0;
        Size = 0;
        v1206 = 0;
        v1207 = 0;
        v1253 = 0;
        v1228 = 0;
        v1229 = 0;
        v1230 = 0;
        *(_DWORD *)v1019 = 160;
        v512 = GetProcessHeap();
        v513 = (char *)HeapAlloc(v512, 8u, *(SIZE_T *)v1019);
        v1245 = v513;
        if ( !v513 )
        {
          v514 = v1207;
          v9 = -1073741801;
          v1268[0] = (void *)-1073741801;
LABEL_854:
          if ( v514 )
          {
            v1075 = v514;
            v517 = GetProcessHeap();
            HeapFree(v517, 0, v1075);
          }
          if ( v1230 )
          {
            v1076 = v1230;
            v518 = GetProcessHeap();
            HeapFree(v518, 0, v1076);
          }
          if ( v1246 )
          {
            v1077 = (void *)v1246;
            v519 = GetProcessHeap();
            HeapFree(v519, 0, v1077);
          }
          if ( Size )
          {
            v1078 = (void *)Size;
            v520 = GetProcessHeap();
            HeapFree(v520, 0, v1078);
          }
          if ( v9 < 0 )
            goto LABEL_838;
          if ( !HIDWORD(uBytes) )
          {
LABEL_1690:
            v509 = 0;
            v510 = *(_DWORD *)psz;
            v1274 = v1234;
            hMem = (HLOCAL)v1266;
LABEL_839:
            if ( v509 )
              LocalFree(v509);
            if ( v9 >= 0 )
            {
              v9 = (int)v1227;
              if ( v1274 == 1 )
              {
                v511 = 1;
              }
              else
              {
                if ( v1274 == 3 )
                {
                  v1135 = 3;
                }
                else
                {
                  if ( v1274 != 4 )
                  {
                    v511 = 0;
                    goto LABEL_1713;
                  }
                  v1135 = 4;
                }
                v511 = v1135;
              }
LABEL_1713:
              v1269 = v511;
              lParam = v510;
              if ( v510 )
              {
                v1006 = (int *)hMem;
                hMem = 0;
              }
              else
              {
                v1006 = 0;
              }
LABEL_1696:
              if ( hMem )
              {
                LocalFree(hMem);
                hMem = 0;
              }
              if ( v9 < 0 )
              {
                v5 = 1;
                dword_69D47A5C = 1;
              }
              else
              {
                if ( v1269 == 4 && lParam == 4 )
                  dword_69D47A5C = *v1006;
                LocalFree(v1006);
                v5 = dword_69D47A5C;
              }
              v4 = v1217;
              goto LABEL_1718;
            }
LABEL_1693:
            switch ( v9 )
            {
              case -805306316:
                v9 = -1073418222;
                break;
              case -805306139:
              case -1073425151:
                v9 = -1073418201;
                break;
              case -805306306:
                v9 = -1073418200;
                break;
            }
            v1006 = (int *)v1268[1];
            goto LABEL_1696;
          }
          v1245 = 0;
          v1261 = 0;
          v1202 = 0;
          v1203 = 0;
          v1204 = 0;
          *(_DWORD *)v1019 = 160;
          v521 = GetProcessHeap();
          v522 = (char *)HeapAlloc(v521, 8u, *(SIZE_T *)v1019);
          *(_DWORD *)v1276 = v522;
          if ( !v522 )
            goto LABEL_1692;
          v1245 = v522;
          qmemcpy(v522, &unk_69D42CB8, 0xA0u);
          *(_DWORD *)v1019 = 8;
          v523 = GetProcessHeap();
          v524 = HeapAlloc(v523, 8u, *(SIZE_T *)v1019);
          Size = (unsigned int)v524;
          if ( !v524 )
            goto LABEL_1692;
          v525 = v524;
          *v524 = dword_69D42D58;
          v524[1] = dword_69D42D5C;
          v1261 = v524;
          v526 = __rdtsc();
          v1242 = (char *)HIDWORD(v526);
          v1246 = v526;
          v1267 = 0;
          if ( (RtlUIntAdd(4u, 4, &v1274) & 0x80000000) != 0
            || (RtlUIntAdd(0, v1274, &v1267) & 0x80000000) != 0
            || (RtlUIntAdd(4u, 160, &v1274) & 0x80000000) != 0
            || (RtlUIntAdd(v1267, v1274, &v1267) & 0x80000000) != 0
            || (RtlUIntAdd(4u, 8, &v1274) & 0x80000000) != 0
            || (RtlUIntAdd(v1267, v1274, &v1267) & 0x80000000) != 0
            || (RtlUIntAdd(4u, 8, &v1274) & 0x80000000) != 0
            || (RtlUIntAdd(v1267, v1274, &v1267) & 0x80000000) != 0 )
          {
            v1001 = 0;
            goto LABEL_1682;
          }
          v527 = v1267;
          *(_DWORD *)v1019 = v1267;
          v528 = GetProcessHeap();
          v529 = HeapAlloc(v528, 8u, *(SIZE_T *)v1019);
          v530 = v529;
          v1263 = (unsigned __int8 *)v529;
          if ( v529 )
          {
            if ( (RtlUIntAdd((unsigned int)v529, 4, &v1274) & 0x80000000) == 0
              && v530 + 2 <= (_DWORD *)((char *)v530 + v527) )
            {
              v531 = (_DWORD *)v1274;
              *v530 = 4;
              *v531 = 4;
              v1260 = v530;
              if ( (RtlUIntAdd(4u, *v530, &v1274) & 0x80000000) == 0
                && (RtlUIntAdd((unsigned int)v530, v1274, (int *)&v1260) & 0x80000000) == 0 )
              {
                v797 = v1260;
                if ( (RtlUIntAdd((unsigned int)v1260, 4, &v1274) & 0x80000000) == 0
                  && v797 + 41 <= (_DWORD *)&v1263[v1267] )
                {
                  v798 = *(_DWORD **)v1276;
                  *v797 = 160;
                  qmemcpy((void *)v1274, v798, 0xA0u);
                  v799 = (int *)v1263;
                  v800 = 0;
                  v1260 = v1263;
                  do
                  {
                    if ( (RtlUIntAdd(4u, *v799, &v1274) & 0x80000000) != 0
                      || (RtlUIntAdd((unsigned int)v799, v1274, (int *)&v1260) & 0x80000000) != 0 )
                    {
                      goto LABEL_1680;
                    }
                    v799 = (int *)v1260;
                    ++v800;
                  }
                  while ( v800 < 2 );
                  if ( (RtlUIntAdd((unsigned int)v1260, 4, &v1274) & 0x80000000) == 0 )
                  {
                    v801 = v1263;
                    if ( v799 + 3 <= (int *)&v1263[v1267] )
                    {
                      v802 = (_DWORD *)Size;
                      v803 = (_DWORD *)v1274;
                      *v799 = 8;
                      *v803 = *v802;
                      v803[1] = v802[1];
                      v804 = v801;
                      v805 = 0;
                      v1260 = v804;
                      do
                      {
                        if ( (RtlUIntAdd(4u, *v804, &v1274) & 0x80000000) != 0
                          || (RtlUIntAdd((unsigned int)v804, v1274, (int *)&v1260) & 0x80000000) != 0 )
                        {
                          goto LABEL_1680;
                        }
                        v804 = v1260;
                        ++v805;
                      }
                      while ( v805 < 3 );
                      if ( (RtlUIntAdd((unsigned int)v1260, 4, &v1274) & 0x80000000) != 0 )
                        goto LABEL_1680;
                      if ( v804 + 3 > (_DWORD *)&v1263[v1267] )
                        goto LABEL_1680;
                      v806 = (unsigned int *)v1274;
                      v807 = v1246;
                      *v804 = 8;
                      *v806 = v807;
                      v806[1] = (unsigned int)v1242;
                      if ( (RtlUIntAdd(4u, 4, &v1274) & 0x80000000) != 0 )
                        goto LABEL_1680;
                      v808 = v1274;
                      v1264 = v1274;
                      if ( (RtlUIntAdd(4u, 8, &v1274) & 0x80000000) != 0
                        || (RtlUIntAdd(v808, v1274, (int *)&v1264) & 0x80000000) != 0 )
                      {
                        goto LABEL_1680;
                      }
                      v809 = 0;
                      LODWORD(uBytes) = 0;
                      v1260 = 0;
                      HIDWORD(v1254) = 0;
                      v1250 = 0;
                      v1244 = 0;
                      v1256 = 0;
                      v1252 = 0;
                      v1248 = 0;
                      v1243 = 0;
                      v1262 = 0;
                      v810 = __rdtsc();
                      *(_DWORD *)v1276 = HIDWORD(v810);
                      v1274 = v810;
                      v1215 = 8;
                      v811 = RtlUIntAdd(8u, v1267, (int *)&v1215);
                      if ( v811 >= 0 )
                      {
                        Size = (v1215 + 7) & 0xFFFFFFF8;
                        if ( Size >= v1215 )
                        {
                          *(_DWORD *)v1019 = (v1215 + 7) & 0xFFFFFFF8;
                          v812 = GetProcessHeap();
                          v813 = (char *)HeapAlloc(v812, 8u, *(SIZE_T *)v1019);
                          v1251 = v813;
                          if ( v813 )
                          {
                            *(_DWORD *)v1258 = v813;
                            *(_DWORD *)v813 = 4;
                            v811 = RtlUIntAdd((unsigned int)v813, 4, (int *)v1258);
                            if ( v811 < 0 )
                            {
                              v815 = v1251;
                            }
                            else
                            {
                              v814 = *(_DWORD *)v1258;
                              **(_DWORD **)v1258 = v1267;
                              v811 = RtlUIntAdd(v814, 4, (int *)v1258);
                              v815 = v1251;
                              if ( v811 >= 0 )
                              {
                                v816 = Size;
                                *(_DWORD *)v1019 = v1267;
                                v1018 = v1263;
                                *(_DWORD *)&v1251[Size - 8] = v1274;
                                v1013 = *(void **)v1258;
                                *(_DWORD *)&v815[v816 - 4] = *(_DWORD *)v1276;
                                memcpy(v1013, v1018, *(size_t *)v1019);
                                LODWORD(uBytes) = v1251;
                                v815 = 0;
                                v1260 = (LPVOID)Size;
                              }
                            }
                            if ( v815 )
                            {
                              v1104 = v815;
                              v817 = GetProcessHeap();
                              HeapFree(v817, 0, v1104);
                            }
                          }
                          else
                          {
                            v811 = -1073741801;
                          }
                        }
                        else
                        {
                          v811 = -1073741675;
                        }
                      }
                      v818 = v811 | 0x10000000;
                      if ( v818 < 0 )
                        goto LABEL_1646;
                      *(_DWORD *)&psz[2] = 0;
                      if ( (_DWORD)uBytes )
                      {
                        v820 = (unsigned int)v1260;
                        if ( v1260
                          && (*(_DWORD *)v1019 = (char *)v1260 + 8,
                              v1274 = (int)v1260 + 8,
                              v821 = GetProcessHeap(),
                              (*(_DWORD *)v1258 = HeapAlloc(v821, 0, *(SIZE_T *)v1019)) != 0) )
                        {
                          v822 = 0;
                          for ( i = 0; i < v820; ++i )
                            v822 ^= *(_BYTE *)(i + uBytes);
                          v1275 = -1313519016;
                          *(_DWORD *)v1276 = -937506025;
                          v1239 = (_BYTE *)(v820 >> 3);
                          if ( v820 >> 3 )
                          {
                            v824 = -1;
                            v1257 = v1276[1];
                            dwBytes = 0xCB1700004A58LL;
                            LODWORD(v1278) = HIWORD(v1275);
                            v825 = 0;
                            Size = 0;
                            v826 = (unsigned __int8 *)(uBytes + 2);
                            v1246 = 0;
                            v1242 = (char *)(*(_DWORD *)v1258 + 7);
                            v1253 = (void *)(uBytes + 2);
                            do
                            {
                              v827 = v826[1] | ((*v826 | ((*(v826 - 1) | (*(v826 - 2) << 8)) << 8)) << 8);
                              v828 = (unsigned __int8 *)v1253;
                              v829 = (*((unsigned __int8 *)v1253 + 4) | ((*((unsigned __int8 *)v1253 + 3) | (v826[2] << 8)) << 8)) << 8;
                              v1253 = (char *)v1253 + 8;
                              v830 = v828[5] | v829;
                              v831 = v830 ^ v824;
                              v1267 = v825 ^ v827 ^ (v831 - dwBytes) ^ 0xC81ECB17;
                              v832 = (__ROR4__(v1267, 7) + v1278 * __ROR4__(v825 ^ v827 ^ (v831 - dwBytes), 15)) ^ v831;
                              v1267 ^= HIDWORD(dwBytes) * __ROR4__(v832 - 1313519016, 9) - __ROR4__(v832, 10);
                              v833 = (__ROL4__(v1267, 5) + v1257 * __ROL4__(v1267 ^ HIDWORD(dwBytes), 4)) ^ v832;
                              v1267 ^= -937506025 - (v833 ^ 0xB1B54A58);
                              v834 = (v1278 * (v1267 - dwBytes) - ((unsigned int)v1267 >> 6)) ^ v833;
                              v835 = (dwBytes * (HIDWORD(dwBytes) ^ __ROR4__(v834, 15))) ^ v1267;
                              v836 = (HIDWORD(dwBytes) * (v1257 + __ROR4__(~v835, 3))) ^ v834;
                              v1267 = (v836 - dwBytes + 937506025) ^ v835;
                              v837 = (v1278 * (v1267 ^ v1257)) ^ __ROR4__(v1267, 10) ^ v836;
                              v1267 ^= __ROR4__(v837, 3) ^ (HIDWORD(dwBytes) * __ROL4__(dwBytes ^ v837, 6));
                              v838 = (dwBytes * (__ROR4__(v1267, 15) - v1257)) ^ v837;
                              v1267 ^= (v838 >> 1) ^ (dwBytes * (v838 ^ v1257));
                              v1267 ^= (v838 >> 15) ^ (dwBytes * __ROL4__(v838 - HIDWORD(dwBytes), 3));
                              v839 = (v1278 * (v1267 - HIDWORD(dwBytes)) - ((unsigned int)v1267 >> 13)) ^ v838;
                              v1267 ^= __ROR4__(v839, 11) ^ (HIDWORD(dwBytes) * __ROR4__(-1313519016 - v839, 9));
                              v840 = (v1267 + 1313519016 - v1257) ^ v839;
                              v1267 ^= dwBytes * (v840 ^ v1278) - __ROR4__(v840, 7);
                              v841 = (v1278 * __ROL4__(v1267 ^ v1257, 4) - __ROR4__(v1267, 16)) ^ v840;
                              v1267 ^= __ROR4__(v841, 4) + HIDWORD(dwBytes) * __ROR4__(-1313519016 - v841, 10);
                              v842 = __ROR4__(v1267, 9) ^ (v1257 * __ROR4__(v1267 + 1313519016, 4)) ^ v841;
                              v1267 ^= dwBytes * __ROL4__(v842 ^ 0xC81ECB17, 8) - __ROL4__(v842, 2);
                              v843 = (v1278 * __ROR4__(-937506025 - v1267, 11) - __ROR4__(v1267, 12)) ^ v842;
                              v1267 ^= (v843 >> 8) ^ (HIDWORD(dwBytes) * (v843 ^ v1278));
                              v844 = Size ^ v1267;
                              Size = v827;
                              v845 = v1242;
                              v846 = v1246 ^ v1267 ^ v843 ^ 0xB1B54A58 ^ 0xC81ECB17;
                              v1246 = v830;
                              v826 = (unsigned __int8 *)v1253;
                              *(v1242 - 4) = v844;
                              *v845 = v846;
                              v847 = __ROR4__(v844, 8);
                              *(v845 - 5) = v847;
                              v848 = __ROR4__(v846, 8);
                              *(v845 - 1) = v848;
                              v849 = __ROR4__(v847, 8);
                              *(v845 - 6) = v849;
                              v850 = __ROR4__(v848, 8);
                              *(v845 - 2) = v850;
                              v851 = __ROR4__(v849, 8);
                              v852 = __ROR4__(v850, 8);
                              *(v845 - 7) = v851;
                              *(v845 - 3) = v852;
                              v825 = __ROR4__(v851, 8);
                              v824 = __ROR4__(v852, 8);
                              v116 = v1239-- == (_BYTE *)1;
                              v1242 = v845 + 8;
                            }
                            while ( !v116 );
                            v9 = (int)v1268[0];
                            v820 = (unsigned int)v1260;
                          }
                          *(_QWORD *)(*(_DWORD *)v1258 + v820) = v822;
                          *(_DWORD *)v1019 = 24;
                          v853 = GetProcessHeap();
                          v854 = HeapAlloc(v853, 8u, *(SIZE_T *)v1019);
                          v855 = v854;
                          *(_DWORD *)v1276 = v854;
                          if ( v854 )
                          {
                            v856 = v1274;
                            *(_DWORD *)v1019 = v1274;
                            *v854 = v1274;
                            v857 = GetProcessHeap();
                            v858 = HeapAlloc(v857, 8u, *(SIZE_T *)v1019);
                            if ( !v858 )
                              goto LABEL_1419;
                            v855[1] = v858;
                            *(_DWORD *)v1019 = v856;
                            memcpy(v858, *(const void **)v1258, *(size_t *)v1019);
                            v855[2] = 160;
                            LODWORD(v1105) = 160;
                            v859 = GetProcessHeap();
                            v860 = HeapAlloc(v859, 8u, v1105);
                            if ( !v860 )
                              goto LABEL_1419;
                            v855[3] = v860;
                            *(_DWORD *)v1019 = 8;
                            qmemcpy(v860, &unk_69D42C10, 0xA0u);
                            v855 = *(_DWORD **)v1276;
                            *(_DWORD *)(*(_DWORD *)v1276 + 16) = 8;
                            v861 = GetProcessHeap();
                            v862 = HeapAlloc(v861, 8u, *(SIZE_T *)v1019);
                            if ( v862 )
                            {
                              v855[5] = v862;
                              v819 = 0;
                              *v862 = dword_69D42CB0;
                              *(_DWORD *)&psz[2] = v855;
                              v855 = 0;
                              v862[1] = dword_69D42CB4;
                            }
                            else
                            {
LABEL_1419:
                              v819 = -1073741801;
                            }
                            if ( v855 )
                            {
                              if ( v855[1] )
                              {
                                v1106 = (void *)v855[1];
                                v863 = GetProcessHeap();
                                HeapFree(v863, 0, v1106);
                                v855[1] = 0;
                              }
                              if ( v855[3] )
                              {
                                v1107 = (void *)v855[3];
                                v864 = GetProcessHeap();
                                HeapFree(v864, 0, v1107);
                                v855[3] = 0;
                              }
                              if ( v855[5] )
                              {
                                v1108 = (void *)v855[5];
                                v865 = GetProcessHeap();
                                HeapFree(v865, 0, v1108);
                                v855[5] = 0;
                              }
                              v866 = GetProcessHeap();
                              HeapFree(v866, 0, v855);
                            }
                          }
                          else
                          {
                            v819 = -1073741801;
                          }
                          if ( v819 < 0 )
                          {
                            v809 = (int *)v1262;
                          }
                          else
                          {
                            v809 = *(int **)&psz[2];
                            *(_DWORD *)&psz[2] = 0;
                            v1262 = v809;
                          }
                          v1109 = *(void **)v1258;
                          v867 = GetProcessHeap();
                          HeapFree(v867, 0, v1109);
                          v868 = *(_DWORD **)&psz[2];
                          if ( *(_DWORD *)&psz[2] )
                          {
                            if ( *(_DWORD *)(*(_DWORD *)&psz[2] + 4) )
                            {
                              v1110 = *(void **)(*(_DWORD *)&psz[2] + 4);
                              v869 = GetProcessHeap();
                              HeapFree(v869, 0, v1110);
                              v868 = *(_DWORD **)&psz[2];
                              *(_DWORD *)(*(_DWORD *)&psz[2] + 4) = 0;
                            }
                            if ( v868[3] )
                            {
                              v1111 = (void *)v868[3];
                              v870 = GetProcessHeap();
                              HeapFree(v870, 0, v1111);
                              v868 = *(_DWORD **)&psz[2];
                              *(_DWORD *)(*(_DWORD *)&psz[2] + 12) = 0;
                            }
                            if ( v868[5] )
                            {
                              v1112 = (void *)v868[5];
                              v871 = GetProcessHeap();
                              HeapFree(v871, 0, v1112);
                              v868 = *(_DWORD **)&psz[2];
                              *(_DWORD *)(*(_DWORD *)&psz[2] + 20) = 0;
                            }
                            v1113 = v868;
                            v872 = GetProcessHeap();
                            HeapFree(v872, 0, v1113);
                          }
                        }
                        else
                        {
                          v819 = -1073741823;
                        }
                      }
                      else
                      {
                        v819 = -1073741811;
                      }
                      v818 = v819 | 0x10000000;
                      if ( v818 < 0 )
                        goto LABEL_1646;
                      v873 = *v809;
                      LODWORD(dwBytes) = 4;
                      v874 = RtlUIntAdd(4u, v873, (int *)&dwBytes);
                      if ( v874 < 0
                        || (v874 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v874 < 0)
                        || (v874 = RtlUIntAdd(dwBytes, v809[2], (int *)&dwBytes), v874 < 0)
                        || (v874 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v874 < 0)
                        || (v874 = RtlUIntAdd(dwBytes, v809[4], (int *)&dwBytes), v875 = dwBytes, v874 < 0) )
                      {
                        v875 = v1149;
                      }
                      Size = v875;
                      if ( v874 >= 0 )
                      {
                        *(_DWORD *)v1019 = v875;
                        v876 = GetProcessHeap();
                        v877 = HeapAlloc(v876, 8u, *(SIZE_T *)v1019);
                        LODWORD(v1278) = v877;
                        if ( v877 )
                        {
                          *v877 = *v809;
                          v1267 = (int)v877;
                          v874 = RtlUIntAdd((unsigned int)v877, 4, &v1267);
                          if ( v874 < 0 )
                            goto LABEL_1460;
                          *(_DWORD *)v1019 = *v809;
                          memcpy((void *)v1267, (const void *)v809[1], *(size_t *)v1019);
                          v874 = RtlUIntAdd(v1267, *v809, &v1267);
                          if ( v874 < 0 )
                            goto LABEL_1460;
                          v878 = v1267;
                          *(_DWORD *)v1267 = v809[2];
                          v874 = RtlUIntAdd(v878, 4, &v1267);
                          if ( v874 < 0 )
                            goto LABEL_1460;
                          *(_DWORD *)v1019 = v809[2];
                          memcpy((void *)v1267, (const void *)v809[3], *(size_t *)v1019);
                          v874 = RtlUIntAdd(v1267, v809[2], &v1267);
                          if ( v874 < 0
                            || (v879 = v1267, *(_DWORD *)v1267 = v809[4], v874 = RtlUIntAdd(v879, 4, &v1267), v874 < 0)
                            || (*(_DWORD *)v1019 = v809[4],
                                memcpy((void *)v1267, (const void *)v809[5], *(size_t *)v1019),
                                v874 = RtlUIntAdd(v1267, v809[4], &v1267),
                                v874 < 0) )
                          {
LABEL_1460:
                            v880 = (void *)v1278;
                          }
                          else
                          {
                            v880 = 0;
                            HIDWORD(v1254) = v1278;
                            v1250 = Size;
                          }
                          if ( v880 )
                          {
                            v1114 = v880;
                            v881 = GetProcessHeap();
                            HeapFree(v881, 0, v1114);
                          }
                        }
                        else
                        {
                          v874 = -1073741801;
                        }
                      }
                      v818 = v874 | 0x10000000;
                      if ( v818 < 0 )
                        goto LABEL_1646;
                      Size = 0;
                      v1260 = 0;
                      v1221 = 8;
                      v882 = RtlUIntAdd(8u, v1264, (int *)&v1221);
                      v818 = v882 | 0x10000000;
                      if ( v882 < 0 )
                      {
LABEL_1472:
                        v885 = (unsigned int)v1256;
LABEL_1473:
                        if ( v818 < 0 )
                          goto LABEL_1646;
                        *(_DWORD *)v1019 = v885;
                        v886 = GetProcessHeap();
                        v887 = HeapAlloc(v886, 8u, *(SIZE_T *)v1019);
                        if ( v887 )
                        {
                          v888 = v887;
                          v1244 = v887;
                          v818 = 0x10000000;
                        }
                        else
                        {
                          v888 = v1244;
                          v818 = -805306345;
                        }
                        if ( v818 < 0 )
                          goto LABEL_1646;
                        if ( HIDWORD(v1254) && v888 )
                        {
                          v1176 = 0;
                          v1174[0] = HIDWORD(v1254);
                          v1174[2] = v1250;
                          v1174[1] = (unsigned int)v888;
                          v1175 = (char *)v885;
                          if ( GetModuleHandleExW(1u, L"ntdll.dll", v1189)
                            && (ProcAddress = (NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG))GetProcAddress(v1189[0], "NtQuerySystemInformation")) != 0 )
                          {
                            v897 = ((int (__thiscall *)(NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG), int, unsigned int *, int, _DWORD))ProcAddress)(
                                     ProcAddress,
                                     134,
                                     v1174,
                                     20,
                                     0);
                            v818 = v897 | 0x10000000;
                            if ( v897 >= 0 )
                            {
                              v885 = (unsigned int)v1175;
                              v1256 = v1175;
                            }
                          }
                          else
                          {
                            LastError = GetLastError();
                            v818 = LastError;
                            v895 = LastError < 0;
                            if ( LastError > 0 )
                            {
                              v818 = (unsigned __int16)LastError | 0x80070000;
                              v895 = 1;
                            }
                            if ( !v895 )
                              v818 = -2147467259;
                          }
                          if ( v818 == -805306333 )
                          {
                            v818 = -2147024774;
                            goto LABEL_1646;
                          }
                          if ( v818 < 0 )
                            goto LABEL_1646;
                          *(_DWORD *)v1259 = 0;
                          if ( v885 < 4 )
                            goto LABEL_1511;
                          v899 = *(_DWORD *)v1244;
                          v900 = (char *)v1244 + 4;
                          if ( (char *)v1244 + 4 >= v1244 )
                          {
                            if ( v885 - 4 < v899 )
                              goto LABEL_1511;
                            v901 = (unsigned int *)&v900[v899];
                            v1260 = &v900[v899];
                            if ( &v900[v899] >= v900 && v899 < 0xFFFFFFFC )
                            {
                              if ( (unsigned int)&v1256[-v899 - 4] < 4 )
                                goto LABEL_1511;
                              v902 = *v901;
                              v903 = (unsigned int)(v901 + 1);
                              *(_DWORD *)v1276 = v902;
                              if ( v903 >= (unsigned int)v1260 )
                              {
                                Size = v899 + 8;
                                if ( v899 + 8 >= v899 + 4 )
                                {
                                  if ( (unsigned int)&v1256[-Size] < v902 )
                                    goto LABEL_1511;
                                  v1274 = v903 + v902;
                                  if ( v903 + v902 >= v903 && Size + v902 >= Size )
                                  {
                                    if ( (unsigned int)&v1256[-Size - v902] < 4 )
                                      goto LABEL_1511;
                                    v904 = *(char **)v1274;
                                    v1246 = v1274 + 4;
                                    v1242 = v904;
                                    if ( v1274 + 4 >= (unsigned int)v1274 )
                                    {
                                      v905 = Size + v902 + 4;
                                      if ( v905 >= Size + v902 )
                                      {
                                        if ( &v1256[-v905] < v904 )
                                          goto LABEL_1511;
                                        v1274 = (int)&v904[v905];
                                        if ( (unsigned int)&v904[v905] >= v905 )
                                        {
                                          if ( v1256 == (char *)v1274 && &v904[v902 + 12 + v899] == v1256 )
                                          {
                                            *(_DWORD *)v1019 = 24;
                                            v906 = GetProcessHeap();
                                            v907 = HeapAlloc(v906, 8u, *(SIZE_T *)v1019);
                                            if ( !v907 )
                                            {
                                              v898 = -1073741801;
LABEL_1553:
                                              if ( v898 < 0 )
                                              {
                                                v920 = *(_DWORD **)v1259;
                                              }
                                              else
                                              {
                                                v920 = 0;
                                                v1252 = *(LPVOID *)v1259;
                                              }
                                              if ( v920 )
                                              {
                                                if ( v920[1] )
                                                {
                                                  v1118 = (void *)v920[1];
                                                  v921 = GetProcessHeap();
                                                  HeapFree(v921, 0, v1118);
                                                  v920[1] = 0;
                                                }
                                                if ( v920[3] )
                                                {
                                                  v1119 = (void *)v920[3];
                                                  v922 = GetProcessHeap();
                                                  HeapFree(v922, 0, v1119);
                                                  v920[3] = 0;
                                                }
                                                if ( v920[5] )
                                                {
                                                  v1120 = (void *)v920[5];
                                                  v923 = GetProcessHeap();
                                                  HeapFree(v923, 0, v1120);
                                                  v920[5] = 0;
                                                }
                                                v924 = GetProcessHeap();
                                                HeapFree(v924, 0, v920);
                                              }
                                              goto LABEL_1565;
                                            }
                                            if ( v1244 == (LPVOID)-4 )
                                            {
                                              *v907 = 0;
                                              v907[1] = 0;
                                            }
                                            else
                                            {
                                              *(_DWORD *)v1019 = v899;
                                              *v907 = v899;
                                              v908 = GetProcessHeap();
                                              v909 = HeapAlloc(v908, 8u, *(SIZE_T *)v1019);
                                              if ( !v909 )
                                              {
LABEL_1533:
                                                v898 = -1073741801;
                                                goto LABEL_1545;
                                              }
                                              v907[1] = v909;
                                              *(_DWORD *)v1019 = v899;
                                              memcpy(v909, (char *)v1244 + 4, *(size_t *)v1019);
                                            }
                                            if ( v1260 == (LPVOID)-4 )
                                            {
                                              v907[2] = 0;
                                              v907[3] = 0;
                                            }
                                            else
                                            {
                                              v910 = *(_DWORD *)v1276;
                                              *(_DWORD *)v1019 = *(_DWORD *)v1276;
                                              v907[2] = *(_DWORD *)v1276;
                                              v911 = GetProcessHeap();
                                              v912 = HeapAlloc(v911, 8u, *(SIZE_T *)v1019);
                                              if ( !v912 )
                                                goto LABEL_1533;
                                              v907[3] = v912;
                                              *(_DWORD *)v1019 = v910;
                                              memcpy(v912, (char *)v1260 + 4, *(size_t *)v1019);
                                            }
                                            if ( v1246 )
                                            {
                                              v913 = v1242;
                                              *(_DWORD *)v1019 = v1242;
                                              v907[4] = v1242;
                                              v914 = GetProcessHeap();
                                              v915 = HeapAlloc(v914, 8u, *(SIZE_T *)v1019);
                                              if ( !v915 )
                                                goto LABEL_1533;
                                              v907[5] = v915;
                                              *(_DWORD *)v1019 = v913;
                                              memcpy(v915, (const void *)v1246, *(size_t *)v1019);
                                            }
                                            else
                                            {
                                              v907[4] = 0;
                                              v907[5] = 0;
                                            }
                                            *(_DWORD *)v1259 = v907;
                                            v907 = 0;
                                            v898 = 0;
LABEL_1545:
                                            if ( v907 )
                                            {
                                              if ( v907[1] )
                                              {
                                                v1115 = (void *)v907[1];
                                                v916 = GetProcessHeap();
                                                HeapFree(v916, 0, v1115);
                                                v907[1] = 0;
                                              }
                                              if ( v907[3] )
                                              {
                                                v1116 = (void *)v907[3];
                                                v917 = GetProcessHeap();
                                                HeapFree(v917, 0, v1116);
                                                v907[3] = 0;
                                              }
                                              if ( v907[5] )
                                              {
                                                v1117 = (void *)v907[5];
                                                v918 = GetProcessHeap();
                                                HeapFree(v918, 0, v1117);
                                                v907[5] = 0;
                                              }
                                              v919 = GetProcessHeap();
                                              HeapFree(v919, 0, v907);
                                            }
                                            goto LABEL_1553;
                                          }
LABEL_1511:
                                          v898 = -1073741762;
LABEL_1565:
                                          v818 = v898 | 0x10000000;
                                          if ( v818 < 0 )
                                            goto LABEL_1646;
                                          v925 = 0;
                                          v1250 = 0;
                                          v1247 = 0;
                                          if ( !v1252
                                            || (v1264 = *((_DWORD *)v1252 + 1)) == 0
                                            || (v926 = *(_DWORD *)v1252) == 0 )
                                          {
                                            v818 = -805306355;
                                            goto LABEL_1646;
                                          }
                                          *(_DWORD *)v1276 = 0;
                                          v927 = v926 - 8;
                                          *(_DWORD *)v1019 = v927;
                                          *(_DWORD *)v1258 = v927;
                                          v928 = GetProcessHeap();
                                          v929 = HeapAlloc(v928, 0, *(SIZE_T *)v1019);
                                          v1239 = v929;
                                          if ( !v929 )
                                            goto LABEL_1605;
                                          lParam_4 = -1419157410;
                                          v930 = 0;
                                          Size = 133239679;
                                          v1249 = (unsigned __int8 *)v1264;
                                          v931 = v929;
                                          LODWORD(v1254) = v929;
                                          v932 = v927 & 7;
                                          if ( (v927 & 7) != 0 )
                                          {
                                            v1238 = 0;
                                            v933 = 0;
                                            v934 = 0;
                                            v1253 = 0;
                                            if ( v932 )
                                            {
                                              v935 = v1249;
                                              do
                                              {
                                                v936 = *v935++;
                                                if ( v934 >= 4 )
                                                  v1238 |= v936 << v1236;
                                                else
                                                  v1253 = (void *)((v936 << (v1236 - 32)) | (unsigned int)v1253);
                                                v1236 -= 8;
                                                ++v934;
                                              }
                                              while ( v934 < v932 );
                                              v931 = (_BYTE *)v1254;
                                              v933 = (unsigned int)v1253;
                                              v1249 = v935;
                                              v9 = (int)v1268[0];
                                            }
                                            v1274 = 0;
                                            v937 = v933 ^ 0x92F65A5;
                                            v938 = v1238 ^ 0x699A899C;
                                            v1267 = v937;
                                            HIDWORD(uBytes) = v1238 ^ 0x699A899C;
                                            v1260 = (LPVOID)v937;
                                            *(_DWORD *)v1259 = v1238 ^ 0x699A899C;
                                            if ( v932 )
                                            {
                                              for ( j = v1274; j < v932; ++j )
                                              {
                                                v1274 = (int)(v931 + 1);
                                                if ( j >= 4 )
                                                {
                                                  *(_DWORD *)v1259 = __ROL4__(*(_DWORD *)v1259, 8);
                                                  v940 = v1259[0];
                                                }
                                                else
                                                {
                                                  v1260 = (LPVOID)__ROL4__(v1260, 8);
                                                  v940 = (char)v1260;
                                                }
                                                *v931 = v940;
                                                v931 = (_BYTE *)v1274;
                                              }
                                              v9 = (int)v1268[0];
                                              v937 = v1267;
                                              LODWORD(v1254) = v1274;
                                              v938 = HIDWORD(uBytes);
                                            }
                                            if ( (unsigned int)v932 <= 4 )
                                            {
                                              HIDWORD(uBytes) = 0;
                                              if ( (unsigned int)v932 < 4 )
                                                v1267 = v937 >> (8 * (4 - v932)) << (8 * (4 - v932));
                                            }
                                            else
                                            {
                                              HIDWORD(uBytes) = v938 >> (8 * (8 - v932)) << (8 * (8 - v932));
                                            }
                                            v927 = *(_DWORD *)v1258;
                                          }
                                          else
                                          {
                                            v1253 = 0;
                                            v1267 = 0;
                                            HIDWORD(uBytes) = 0;
                                          }
                                          v1242 = (char *)(v927 >> 3);
                                          if ( v927 >> 3 )
                                          {
                                            v1257 = 4991;
                                            HIDWORD(dwBytes) = 24670;
                                            LODWORD(v1278) = HIWORD(Size);
                                            Size = -1399295199;
                                            v941 = v1249 + 2;
                                            v942 = HIDWORD(uBytes);
                                            LODWORD(dwBytes) = HIWORD(lParam_4);
                                            v1246 = v1254 + 7;
                                            do
                                            {
                                              v943 = v941[1] | ((*v941 | ((*(v941 - 1) | (*(v941 - 2) << 8)) << 8)) << 8);
                                              v944 = v941[4] | ((v941[3] | (v941[2] << 8)) << 8);
                                              v945 = v941[5];
                                              v1274 = (int)(v941 + 8);
                                              v946 = v945 | (v944 << 8);
                                              v947 = v943 ^ v1267 ^ v946 ^ v942;
                                              v1267 ^= v943;
                                              v948 = Size ^ v947;
                                              v1267 ^= __ROL4__(v948, 10) + v1257 * __ROL4__(v948 + 1419157410, 5);
                                              v949 = (dwBytes * __ROR4__(v1267 + 133239679, 9) - __ROL4__(v1267, 2)) ^ v948;
                                              v1267 ^= HIDWORD(dwBytes) * (v949 - v1257) - (v949 >> 13);
                                              v950 = (v1278 * __ROL4__(v1267 ^ dwBytes, 6) - __ROL4__(v1267, 2)) ^ v949;
                                              v1267 ^= 133239679 - (v950 ^ 0xAB69605E);
                                              v951 = (dwBytes * (v1267 ^ v1257)) ^ __ROR4__(v1267, 6) ^ v950;
                                              v1267 ^= __ROL4__(v951, 2)
                                                     + HIDWORD(dwBytes) * __ROR4__(v951 + 133239679, 15);
                                              v952 = (v1278 * __ROR4__(v1267 + 1419157410, 14) - __ROL4__(v1267, 8)) ^ v951;
                                              v953 = __ROR4__(v952, 10) ^ (v1257 * __ROR4__(v952 ^ 0xAB69605E, 12)) ^ v1267;
                                              v954 = (v953 >> 10) ^ (dwBytes * (v953 ^ v1278)) ^ v952;
                                              v1267 = (v1278 * (HIDWORD(dwBytes) + __ROR4__(~v954, 5))) ^ v953;
                                              v955 = (v1267 - v1278) ^ 0xAB69605E ^ v954;
                                              v1267 ^= (v955 >> 2) + v1257 * __ROL4__(v1278 ^ v955, 2);
                                              v956 = (__ROL4__(v1267, 7) + dwBytes * __ROR4__(v1267 - 133239679, 6)) ^ v955;
                                              v1267 ^= HIDWORD(dwBytes) * (v1257 ^ v956) + __ROR4__(v956, 9);
                                              v957 = (__ROL4__(v1267, 7) + v1278 * __ROL4__(dwBytes ^ v1267, 5)) ^ v956;
                                              v1267 ^= v957 ^ Size;
                                              v958 = (v1257 * (__ROR4__(v1267, 3) - dwBytes)) ^ v957;
                                              v1267 ^= HIDWORD(dwBytes) * __ROR4__(v958 - 133239679, 1)
                                                     - __ROR4__(v958, 6);
                                              v959 = (__ROL4__(v1267, 14) + v1278 * __ROL4__(v1267 - 1419157410, 3)) ^ v958;
                                              v1267 ^= v1257 * __ROL4__(v959 - 1419157410, 15) - __ROR4__(v959, 14);
                                              v960 = ((unsigned int)v1267 >> 3) ^ (dwBytes * (HIDWORD(dwBytes) ^ v1267)) ^ v959;
                                              v961 = v960 ^ 0x7F1137F;
                                              v962 = v960;
                                              v963 = v1238 ^ v960;
                                              v1238 = v946;
                                              v964 = (unsigned int)v1253 ^ __ROL4__(v962, 2) ^ (HIDWORD(dwBytes)
                                                                                              * __ROL4__(v961, 4)) ^ v1267;
                                              v1253 = (void *)v943;
                                              v965 = (_BYTE *)v1246;
                                              *(_BYTE *)(v1246 - 4) = v964;
                                              *v965 = v963;
                                              v966 = __ROR4__(v964, 8);
                                              *(v965 - 5) = v966;
                                              v967 = __ROR4__(v963, 8);
                                              *(v965 - 1) = v967;
                                              v968 = __ROR4__(v966, 8);
                                              *(v965 - 6) = v968;
                                              v969 = __ROR4__(v967, 8);
                                              *(v965 - 2) = v969;
                                              v970 = __ROR4__(v968, 8);
                                              v971 = __ROR4__(v969, 8);
                                              *(v965 - 7) = v970;
                                              *(v965 - 3) = v971;
                                              v942 = __ROR4__(v971, 8);
                                              v116 = v1242-- == (char *)1;
                                              v1246 = (unsigned int)(v965 + 8);
                                              v941 = (unsigned __int8 *)v1274;
                                              v1267 = __ROR4__(v970, 8);
                                            }
                                            while ( !v116 );
                                            v9 = (int)v1268[0];
                                            v927 = *(_DWORD *)v1258;
                                          }
                                          v972 = v1239;
                                          for ( k = 0; k < v927; ++k )
                                            v930 ^= v1239[k];
                                          if ( v930 == *(_QWORD *)(v927 + v1264) )
                                          {
                                            v925 = (const void **)v1239;
                                            v1250 = v927;
                                            v974 = *(_DWORD *)v1276;
                                            v972 = 0;
                                          }
                                          else
                                          {
                                            v925 = (const void **)v1247;
                                            v974 = -1073425151;
                                          }
                                          if ( v972 )
                                          {
                                            v1121 = v972;
                                            v975 = GetProcessHeap();
                                            HeapFree(v975, 0, v1121);
                                          }
                                          if ( v974 >= 0 )
                                          {
                                            v818 = 0x10000000;
                                            v1248 = v925;
                                            v925 = 0;
                                            v1243 = v1250;
                                          }
                                          else
                                          {
LABEL_1605:
                                            v818 = -805306367;
                                          }
                                          if ( v925 )
                                          {
                                            v976 = GetProcessHeap();
                                            HeapFree(v976, 0, v925);
                                          }
                                          if ( v818 < 0 )
                                            goto LABEL_1646;
                                          v1238 = 0;
                                          v977 = v1243;
                                          v1253 = v1248;
                                          if ( v1243 < 4 )
                                            goto LABEL_1644;
                                          v1242 = (char *)*v1248;
                                          v978 = RtlUIntAdd((unsigned int)v1248, 4, (int *)&v1253);
                                          if ( v978 < 0 )
                                            goto LABEL_1645;
                                          v978 = RtlUIntAdd(0, 4, (int *)&v1238);
                                          if ( v978 < 0 )
                                            goto LABEL_1645;
                                          if ( v977 - v1238 < 4 )
                                            goto LABEL_1644;
                                          v979 = *(_DWORD *)v1253;
                                          Size = *(_DWORD *)v1253;
                                          v978 = RtlUIntAdd((unsigned int)v1253, 4, (int *)&v1253);
                                          if ( v978 < 0 )
                                            goto LABEL_1645;
                                          v978 = RtlUIntAdd(v1238, 4, (int *)&v1238);
                                          if ( v978 < 0 )
                                            goto LABEL_1645;
                                          if ( v1243 - v1238 < v979 )
                                            goto LABEL_1644;
                                          v978 = RtlUIntAdd(v1238, v979, (int *)&v1238);
                                          if ( v978 < 0 )
                                          {
LABEL_1645:
                                            v818 = v978 | 0x10000000;
                                            goto LABEL_1646;
                                          }
                                          if ( (char *)v1248 + v1243 < (char *)v1253 + v979
                                            || (unsigned int)v1248 + v1243 - (_DWORD)v1253 - v979 >= 8 )
                                          {
LABEL_1644:
                                            v978 = -1073741762;
                                            goto LABEL_1645;
                                          }
                                          v980 = 0;
                                          v978 = 0;
                                          LODWORD(v1254) = 0;
                                          *(_DWORD *)v1259 = 0;
                                          if ( v1253 )
                                          {
                                            v981 = (int *)v1253;
                                            v978 = RtlUIntAdd((unsigned int)v1253, Size, (int *)&v1260);
                                            if ( v978 >= 0 )
                                            {
                                              v982 = (int *)v1260;
                                              while ( v981 < v982 )
                                              {
                                                v978 = RtlUIntAdd((unsigned int)v981, 4, &v1274);
                                                if ( v978 < 0 )
                                                  goto LABEL_1645;
                                                if ( v1274 > (unsigned int)v1260 )
                                                  goto LABEL_1637;
                                                v978 = RtlUIntAdd(4u, *v981, (int *)v1276);
                                                if ( v978 < 0 )
                                                {
                                                  v983 = v1188;
                                                }
                                                else
                                                {
                                                  v983 = *(_DWORD *)v1276;
                                                  v1188 = *(_DWORD *)v1276;
                                                }
                                                if ( v978 < 0 )
                                                  goto LABEL_1645;
                                                v978 = RtlUIntAdd((unsigned int)v981, v983, (int *)&v1246);
                                                if ( v978 < 0 )
                                                  goto LABEL_1645;
                                                v981 = (int *)v1246;
                                                v982 = (int *)v1260;
                                                if ( v1246 > (unsigned int)v1260 )
                                                  goto LABEL_1637;
                                                LODWORD(v1254) = v1254 + 1;
                                              }
                                              if ( v981 == v982 )
                                              {
                                                v979 = Size;
                                                v980 = *(void **)v1259;
                                                goto LABEL_1634;
                                              }
LABEL_1637:
                                              v978 = -1073741811;
                                            }
                                            goto LABEL_1645;
                                          }
LABEL_1634:
                                          if ( v979 )
                                          {
                                            *(_DWORD *)v1019 = v979;
                                            v984 = GetProcessHeap();
                                            v980 = HeapAlloc(v984, 8u, *(SIZE_T *)v1019);
                                            *(_DWORD *)v1259 = v980;
                                            if ( !v980 )
                                            {
                                              v978 = -1073741801;
                                              goto LABEL_1642;
                                            }
                                            v978 = 0;
                                          }
                                          if ( v1253 )
                                          {
                                            *(_DWORD *)v1019 = v979;
                                            memcpy(v980, v1253, *(size_t *)v1019);
                                            v980 = *(void **)v1259;
                                          }
                                          v1204 = v980;
                                          v1202 = (char *)v1254;
LABEL_1642:
                                          if ( v978 < 0 || v1242 == v1202 )
                                            goto LABEL_1645;
                                          goto LABEL_1644;
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                          v898 = -1073741675;
                          goto LABEL_1565;
                        }
                        v818 = -2147024809;
LABEL_1646:
                        if ( (_DWORD)uBytes )
                        {
                          v1122 = (void *)uBytes;
                          v985 = GetProcessHeap();
                          HeapFree(v985, 0, v1122);
                        }
                        v986 = v1262;
                        if ( v1262 )
                        {
                          if ( *((_DWORD *)v1262 + 1) )
                          {
                            v1123 = (void *)*((_DWORD *)v1262 + 1);
                            v987 = GetProcessHeap();
                            HeapFree(v987, 0, v1123);
                            v986[1] = 0;
                          }
                          if ( v986[3] )
                          {
                            v1124 = (void *)v986[3];
                            v988 = GetProcessHeap();
                            HeapFree(v988, 0, v1124);
                            v986[3] = 0;
                          }
                          if ( v986[5] )
                          {
                            v1125 = (void *)v986[5];
                            v989 = GetProcessHeap();
                            HeapFree(v989, 0, v1125);
                            v986[5] = 0;
                          }
                          v990 = GetProcessHeap();
                          HeapFree(v990, 0, v986);
                        }
                        if ( HIDWORD(v1254) )
                        {
                          v1126 = (void *)HIDWORD(v1254);
                          v991 = GetProcessHeap();
                          HeapFree(v991, 0, v1126);
                        }
                        if ( v1244 )
                        {
                          v1127 = v1244;
                          v992 = GetProcessHeap();
                          HeapFree(v992, 0, v1127);
                        }
                        v993 = v1252;
                        if ( v1252 )
                        {
                          if ( *((_DWORD *)v1252 + 1) )
                          {
                            v1128 = (void *)*((_DWORD *)v1252 + 1);
                            v994 = GetProcessHeap();
                            HeapFree(v994, 0, v1128);
                            v993[1] = 0;
                          }
                          if ( v993[3] )
                          {
                            v1129 = (void *)v993[3];
                            v995 = GetProcessHeap();
                            HeapFree(v995, 0, v1129);
                            v993[3] = 0;
                          }
                          if ( v993[5] )
                          {
                            v1130 = (void *)v993[5];
                            v996 = GetProcessHeap();
                            HeapFree(v996, 0, v1130);
                            v993[5] = 0;
                          }
                          v997 = GetProcessHeap();
                          HeapFree(v997, 0, v993);
                        }
                        if ( v1248 )
                        {
                          v1131 = v1248;
                          v998 = GetProcessHeap();
                          HeapFree(v998, 0, v1131);
                        }
                        if ( v818 >= 0 )
                        {
                          v999 = (unsigned int)v1202;
                          if ( v1202 )
                          {
                            v1000 = (int *)v1204;
                            if ( v1204 )
                            {
                              Size = (unsigned int)v1204;
                              if ( (RtlUIntAdd((unsigned int)v1204, 4, (int *)&Size) & 0x80000000) == 0
                                && *v1000 == 4
                                && *(*v1000 != 0 ? (int *)Size : 0) >= 0
                                && v999 > 1 )
                              {
                                v1236 = (unsigned int)v1000;
                                if ( (RtlUIntAdd((unsigned int)v1000, 4, (int *)&v1236) & 0x80000000) == 0 )
                                  RtlUIntAdd(v1236, *v1000, (int *)&v1236);
                                v9 = (int)v1268[0];
                              }
                            }
                          }
                        }
                        goto LABEL_1680;
                      }
                      v883 = (v1221 + 7) & 0xFFFFFFF8;
                      if ( v883 >= v1221 )
                      {
                        v1220 = (v1221 + 7) & 0xFFFFFFF8;
                        v818 = RtlUIntAdd(v883, 8, (int *)&v1220);
                        v884 = (HMODULE)v1220;
                        if ( v818 >= 0 )
                          goto LABEL_1469;
                      }
                      else
                      {
                        v818 = -1073741675;
                      }
                      v884 = v1189[1];
LABEL_1469:
                      *(_DWORD *)v1259 = v884;
                      if ( v818 >= 0 )
                      {
                        if ( v1263 )
                        {
                          v1253 = v1263;
                          v1274 = *(_DWORD *)v1263;
                          v818 = RtlUIntAdd((unsigned int)v1263, 4, (int *)&v1253);
                          if ( v818 >= 0 )
                          {
                            v818 = RtlUIntAdd((unsigned int)v1253, v1274, (int *)&v1253);
                            if ( v818 >= 0 )
                            {
                              v889 = *(_DWORD *)v1253;
                              v818 = RtlUIntAdd((unsigned int)v1253, 4, (int *)&v1253);
                              if ( v818 >= 0 )
                              {
                                Size = v889;
                                v890 = (void **)v1263;
                                v891 = 0;
                                v1253 = v1263;
                                while ( 1 )
                                {
                                  v1274 = (int)*v890;
                                  v818 = RtlUIntAdd((unsigned int)v890, 4, (int *)&v1253);
                                  if ( v818 < 0 )
                                    break;
                                  v818 = RtlUIntAdd((unsigned int)v1253, v1274, (int *)&v1253);
                                  if ( v818 < 0 )
                                    break;
                                  v890 = (void **)v1253;
                                  if ( (unsigned int)++v891 >= 2 )
                                  {
                                    v892 = *(_DWORD *)v1253;
                                    v818 = RtlUIntAdd((unsigned int)v1253, 4, (int *)&v1253);
                                    if ( v818 < 0 )
                                      goto LABEL_1472;
                                    LODWORD(dwBytes) = 4;
                                    v818 = RtlUIntAdd(4u, *(int *)v1259, (int *)&dwBytes);
                                    if ( v818 < 0
                                      || (v818 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v818 < 0)
                                      || (v818 = RtlUIntAdd(dwBytes, Size, (int *)&dwBytes), v818 < 0)
                                      || (v818 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v818 < 0)
                                      || (v893 = RtlUIntAdd(dwBytes, v892, (int *)&dwBytes),
                                          v885 = dwBytes,
                                          v818 = v893,
                                          v893 < 0) )
                                    {
                                      v885 = v1148;
                                      if ( v818 < 0 )
                                        goto LABEL_1472;
                                    }
                                    if ( v885 > 0x400000 )
                                    {
                                      v818 = -2147418113;
                                      goto LABEL_1646;
                                    }
                                    v1256 = (char *)v885;
                                    goto LABEL_1473;
                                  }
                                }
                              }
                            }
                          }
                        }
                        else
                        {
                          v818 = -1073741811;
                        }
                      }
                      goto LABEL_1472;
                    }
                  }
                }
              }
            }
LABEL_1680:
            v1001 = v1263;
          }
          else
          {
LABEL_1692:
            v1001 = 0;
          }
          v525 = v1261;
LABEL_1682:
          if ( v1001 )
          {
            v1132 = v1001;
            v1002 = GetProcessHeap();
            HeapFree(v1002, 0, v1132);
          }
          if ( v1204 )
          {
            v1133 = v1204;
            v1003 = GetProcessHeap();
            HeapFree(v1003, 0, v1133);
          }
          if ( v1245 )
          {
            v1134 = v1245;
            v1004 = GetProcessHeap();
            HeapFree(v1004, 0, v1134);
          }
          if ( v525 )
          {
            v1005 = GetProcessHeap();
            HeapFree(v1005, 0, v525);
          }
          goto LABEL_1690;
        }
        v1246 = (unsigned int)v513;
        qmemcpy(v513, &unk_69D42CB8, 0xA0u);
        *(_DWORD *)v1019 = 8;
        v515 = GetProcessHeap();
        v516 = (unsigned __int8 *)HeapAlloc(v515, 8u, *(SIZE_T *)v1019);
        v1247 = v516;
        if ( !v516 )
          goto LABEL_849;
        *(_DWORD *)v516 = dword_69D42D58;
        *((_DWORD *)v516 + 1) = dword_69D42D5C;
        Size = (unsigned int)v516;
        v532 = __rdtsc();
        v1242 = (char *)HIDWORD(v532);
        v1239 = (_BYTE *)v532;
        v9 = RtlUIntAdd(4u, 4, (int *)v1276);
        v1268[0] = (void *)v9;
        if ( v9 < 0 )
          goto LABEL_851;
        v1250 = *(_DWORD *)v1276;
        v533 = *(_DWORD *)v1276;
        v1264 = *(_DWORD *)v1276;
        v9 = RtlUIntAdd(4u, 160, (int *)v1276);
        v1268[0] = (void *)v9;
        if ( v9 < 0 )
          goto LABEL_851;
        v534 = *(_DWORD *)v1276 + v533;
        if ( *(_DWORD *)v1276 + v533 < v533 )
          v535 = -1;
        else
          v535 = *(_DWORD *)v1276 + v533;
        v9 = v534 < v1264 ? -805306219 : 0x10000000;
        v1268[0] = (void *)v9;
        if ( v534 < v1250 )
          goto LABEL_1372;
        v9 = RtlUIntAdd(4u, 8, (int *)v1276);
        v1268[0] = (void *)v9;
        if ( v9 < 0 )
          goto LABEL_851;
        v536 = *(_DWORD *)v1276 + v535;
        v1264 = *(_DWORD *)v1276 + v535 < v535 ? -1 : *(_DWORD *)v1276 + v535;
        v9 = v536 < v535 ? -805306219 : 0x10000000;
        v1268[0] = (void *)v9;
        if ( v536 < v535 )
          goto LABEL_1372;
        v9 = RtlUIntAdd(4u, 8, (int *)v1276);
        v1268[0] = (void *)v9;
        if ( v9 < 0 )
          goto LABEL_851;
        v537 = v1264;
        v538 = *(_DWORD *)v1276 + v1264;
        if ( *(_DWORD *)v1276 + v1264 < v1264 )
        {
          v539 = -1;
          v1264 = -1;
        }
        else
        {
          v539 = *(_DWORD *)v1276 + v1264;
          v1264 += *(_DWORD *)v1276;
        }
        v9 = v538 < v537 ? -805306219 : 0x10000000;
        v1268[0] = (void *)v9;
        if ( v538 < v537 )
          goto LABEL_1372;
        if ( StringCchLengthW(v1276, *(size_t *)&v1019[4], v1136) < 0 )
        {
          v9 = -1073741762;
          goto LABEL_850;
        }
        v9 = RtlUIntAdd(4u, 2 * *(_DWORD *)v1276 + 2, (int *)&v1250);
        v1268[0] = (void *)v9;
        if ( v9 < 0 )
          goto LABEL_851;
        v540 = (char *)(v1250 + v539);
        if ( v1250 + v539 < v539 )
        {
          v541 = -1;
          v1250 = -1;
        }
        else
        {
          v541 = v1250 + v539;
          v1250 = (unsigned int)v540;
        }
        v9 = (unsigned int)v540 < v1264 ? -805306219 : 0x10000000;
        v1268[0] = (void *)v9;
        if ( (unsigned int)v540 < v1264 )
          goto LABEL_1372;
        v9 = RtlUIntAdd(4u, 4, (int *)v1276);
        v1268[0] = (void *)v9;
        if ( v9 < 0 )
          goto LABEL_851;
        v542 = *(_DWORD *)v1276 + v541;
        v543 = *(_DWORD *)v1276 + v541 < v541 ? -1 : *(_DWORD *)v1276 + v541;
        v9 = v542 < v1250 ? -805306219 : 0x10000000;
        v1268[0] = (void *)v9;
        if ( v542 < v1250 )
          goto LABEL_1372;
        v9 = RtlUIntAdd(4u, 4, (int *)v1276);
        v1268[0] = (void *)v9;
        if ( v9 < 0 )
          goto LABEL_851;
        v544 = *(_DWORD *)v1276 + v543;
        if ( *(_DWORD *)v1276 + v543 < v543 )
        {
          v545 = -1;
          LODWORD(v1278) = -1;
        }
        else
        {
          v545 = *(_DWORD *)v1276 + v543;
          LODWORD(v1278) = *(_DWORD *)v1276 + v543;
        }
        v9 = v544 < v543 ? -805306219 : 0x10000000;
        v1268[0] = (void *)v9;
        if ( v544 < v543 )
        {
LABEL_1372:
          v1267 = (int)v1207;
          goto LABEL_1373;
        }
        *(_DWORD *)v1019 = v545;
        v546 = GetProcessHeap();
        v547 = HeapAlloc(v546, 8u, *(SIZE_T *)v1019);
        v1267 = (int)v547;
        if ( !v547 )
        {
LABEL_849:
          v9 = -1073741801;
LABEL_850:
          v1268[0] = (void *)v9;
LABEL_851:
          v1267 = (int)v1207;
LABEL_852:
          v509 = (HLOCAL)v1266;
LABEL_853:
          v514 = (LPVOID)v1267;
          goto LABEL_854;
        }
        v548 = 0;
        LODWORD(dwBytes) = 0;
        v9 = RtlUIntAdd((unsigned int)v547, 4, (int *)v1276);
        v549 = (char *)(v545 + v1267);
        v1268[0] = (void *)v9;
        v550 = (int *)v1267;
        v551 = 0;
        LODWORD(v1254) = v549;
        if ( v9 < 0 )
        {
          LODWORD(v1254) = v549;
        }
        else
        {
          if ( v1267 + 8 > (unsigned int)v549 )
          {
LABEL_916:
            v9 = -1073741789;
LABEL_917:
            v1268[0] = (void *)v9;
            goto LABEL_852;
          }
          v552 = *(_DWORD **)v1276;
          *(_DWORD *)v1267 = 4;
          *v552 = 0;
          v548 = 1;
          LODWORD(dwBytes) = 1;
          v551 = 1;
        }
        if ( v9 < 0 )
          goto LABEL_1371;
        v1264 = 0;
        *(_DWORD *)v1259 = v550;
        if ( v551 )
        {
          while ( 1 )
          {
            v9 = RtlUIntAdd(4u, *v550, (int *)v1276);
            v1268[0] = (void *)v9;
            if ( v9 < 0 )
            {
              v553 = v1199;
            }
            else
            {
              v553 = *(_DWORD *)v1276;
              v1199 = *(_DWORD *)v1276;
            }
            if ( v9 < 0 )
              break;
            v9 = RtlUIntAdd((unsigned int)v550, v553, (int *)v1259);
            v1268[0] = (void *)v9;
            if ( v9 < 0 )
              break;
            v550 = *(int **)v1259;
            if ( ++v1264 >= v548 )
              goto LABEL_928;
          }
          v514 = (LPVOID)v1267;
        }
        else
        {
LABEL_928:
          v554 = (void *)RtlUIntAdd((unsigned int)v550, 4, (int *)v1276);
          v514 = (LPVOID)v1267;
          v9 = (int)v554;
          v1268[0] = v554;
          if ( (int)v554 < 0 )
            goto LABEL_931;
          if ( (unsigned int)(v550 + 41) > v1267 + (int)v1278 )
          {
            v9 = -1073741789;
            v1268[0] = (void *)-1073741789;
            goto LABEL_931;
          }
          v555 = *(char **)v1276;
          *v550 = 160;
          qmemcpy(v555, v1245, 0xA0u);
          v548 = dwBytes + 1;
          LODWORD(dwBytes) = dwBytes + 1;
        }
        if ( v9 >= 0 )
        {
          v1264 = 0;
          v556 = (int *)v1267;
          *(_DWORD *)v1259 = v1267;
          if ( v548 )
          {
            do
            {
              v9 = RtlUIntAdd(4u, *v556, (int *)v1276);
              v1268[0] = (void *)v9;
              if ( v9 < 0 )
              {
                v557 = v1198;
              }
              else
              {
                v557 = *(_DWORD *)v1276;
                v1198 = *(_DWORD *)v1276;
              }
              if ( v9 < 0 )
                goto LABEL_1371;
              v9 = RtlUIntAdd((unsigned int)v556, v557, (int *)v1259);
              v1268[0] = (void *)v9;
              if ( v9 < 0 )
                goto LABEL_1371;
              v556 = *(int **)v1259;
            }
            while ( ++v1264 < v548 );
          }
          v9 = RtlUIntAdd((unsigned int)v556, 4, (int *)v1276);
          v1268[0] = (void *)v9;
          if ( v9 < 0 )
            goto LABEL_1371;
          if ( (unsigned int)(v556 + 3) > (unsigned int)v1254 )
            goto LABEL_916;
          v558 = v1247;
          v559 = v548 + 1;
          v560 = *(_DWORD **)v1276;
          *v556 = 8;
          LODWORD(dwBytes) = v559;
          *v560 = *(_DWORD *)v558;
          v560[1] = *((_DWORD *)v558 + 1);
          v1264 = 0;
          v561 = (int *)v1267;
          *(_DWORD *)v1259 = v1267;
          if ( v559 )
          {
            do
            {
              v9 = RtlUIntAdd(4u, *v561, (int *)v1276);
              v1268[0] = (void *)v9;
              if ( v9 < 0 )
              {
                v562 = v1197;
              }
              else
              {
                v562 = *(_DWORD *)v1276;
                v1197 = *(_DWORD *)v1276;
              }
              if ( v9 < 0 )
                goto LABEL_1371;
              v9 = RtlUIntAdd((unsigned int)v561, v562, (int *)v1259);
              v1268[0] = (void *)v9;
              if ( v9 < 0 )
                goto LABEL_1371;
              v561 = *(int **)v1259;
            }
            while ( ++v1264 < v559 );
          }
          v9 = RtlUIntAdd((unsigned int)v561, 4, (int *)v1276);
          v1268[0] = (void *)v9;
          if ( v9 < 0 )
            goto LABEL_1371;
          if ( (unsigned int)(v561 + 3) > (unsigned int)v1254 )
            goto LABEL_916;
          v563 = *(_DWORD **)v1276;
          v564 = v559 + 1;
          v565 = v1239;
          *v561 = 8;
          LODWORD(dwBytes) = v564;
          *v563 = v565;
          v563[1] = v1242;
          if ( StringCchLengthW(v1259, *(size_t *)&v1019[4], v1137) < 0 )
          {
            v9 = -1073741762;
            goto LABEL_917;
          }
          v9 = RtlUIntAdd(*(unsigned int *)v1259, 1, (int *)v1259);
          v1268[0] = (void *)v9;
          if ( v9 < 0 )
            goto LABEL_1371;
          v1250 = 2 * *(_DWORD *)v1259;
          if ( 2 * *(_DWORD *)v1259 )
          {
            v1264 = 0;
            v566 = (int *)v1267;
            *(_DWORD *)v1259 = v1267;
            if ( v564 )
            {
              do
              {
                v9 = RtlUIntAdd(4u, *v566, (int *)v1276);
                v1268[0] = (void *)v9;
                if ( v9 < 0 )
                {
                  v567 = v1196;
                }
                else
                {
                  v567 = *(_DWORD *)v1276;
                  v1196 = *(_DWORD *)v1276;
                }
                if ( v9 < 0 )
                  goto LABEL_1371;
                v9 = RtlUIntAdd((unsigned int)v566, v567, (int *)v1259);
                v1268[0] = (void *)v9;
                if ( v9 < 0 )
                  goto LABEL_1371;
                v566 = *(int **)v1259;
              }
              while ( ++v1264 < v564 );
            }
            v9 = RtlUIntAdd((unsigned int)v566, 4, (int *)v1276);
            v1268[0] = (void *)v9;
            if ( v9 < 0 )
              goto LABEL_1371;
            if ( (unsigned int)v566 + v1250 + 4 <= (int)v1278 + v1267 )
            {
              *(_DWORD *)v1019 = v1250;
              v1011 = *(void **)v1276;
              *v566 = v1250;
              memcpy(v1011, L"Kernel-MUI-Number-Allowed", *(size_t *)v1019);
              LODWORD(dwBytes) = ++v564;
LABEL_970:
              if ( v9 >= 0 )
              {
                v1264 = 0;
                v568 = (int *)v1267;
                *(_DWORD *)v1259 = v1267;
                if ( v564 )
                {
                  do
                  {
                    v9 = RtlUIntAdd(4u, *v568, (int *)v1276);
                    v1268[0] = (void *)v9;
                    if ( v9 < 0 )
                    {
                      v569 = v1195;
                    }
                    else
                    {
                      v569 = *(_DWORD *)v1276;
                      v1195 = *(_DWORD *)v1276;
                    }
                    if ( v9 < 0 )
                      goto LABEL_1371;
                    v9 = RtlUIntAdd((unsigned int)v568, v569, (int *)v1259);
                    v1268[0] = (void *)v9;
                    if ( v9 < 0 )
                      goto LABEL_1371;
                    v568 = *(int **)v1259;
                  }
                  while ( ++v1264 < v564 );
                }
                v9 = RtlUIntAdd((unsigned int)v568, 4, (int *)v1276);
                v1268[0] = (void *)v9;
                if ( v9 >= 0 )
                {
                  if ( (unsigned int)(v568 + 2) > (int)v1278 + v1267 )
                    goto LABEL_916;
                  v570 = HIDWORD(uBytes);
                  v571 = v564 + 1;
                  *v568 = 4;
                  LODWORD(dwBytes) = v571;
                  **(_DWORD **)v1276 = v570;
                  v1264 = 0;
                  v572 = (int *)v1267;
                  *(_DWORD *)v1259 = v1267;
                  if ( v571 )
                  {
                    do
                    {
                      v9 = RtlUIntAdd(4u, *v572, (int *)v1276);
                      v1268[0] = (void *)v9;
                      if ( v9 < 0 )
                      {
                        v573 = v1194;
                      }
                      else
                      {
                        v573 = *(_DWORD *)v1276;
                        v1194 = *(_DWORD *)v1276;
                      }
                      if ( v9 < 0 )
                        goto LABEL_1371;
                      v9 = RtlUIntAdd((unsigned int)v572, v573, (int *)v1259);
                      v1268[0] = (void *)v9;
                      if ( v9 < 0 )
                        goto LABEL_1371;
                      v572 = *(int **)v1259;
                    }
                    while ( ++v1264 < v571 );
                  }
                  v9 = RtlUIntAdd((unsigned int)v572, 4, (int *)v1276);
                  v1268[0] = (void *)v9;
                  if ( v9 < 0 )
                    goto LABEL_1371;
                  if ( (unsigned int)(v572 + 2) > (int)v1278 + v1267 )
                    goto LABEL_916;
                  v574 = uBytes;
                  v575 = v571 + 1;
                  *v572 = 4;
                  LODWORD(dwBytes) = v575;
                  **(_DWORD **)v1276 = v574;
                  v9 = RtlUIntAdd(4u, 4, (int *)v1276);
                  v1268[0] = (void *)v9;
                  if ( v9 < 0 )
                    goto LABEL_1000;
                  v1261 = *(LPVOID *)v1276;
                  v9 = RtlUIntAdd(4u, 8, (int *)v1276);
                  v1268[0] = (void *)v9;
                  if ( v9 < 0 )
                    goto LABEL_1000;
                  v9 = RtlUIntAdd((unsigned int)v1261, *(int *)v1276, (int *)&v1261);
                  v1268[0] = (void *)v9;
                  if ( v9 < 0 )
                    goto LABEL_1000;
                  v9 = RtlUIntAdd(4u, 4, (int *)v1276);
                  v1268[0] = (void *)v9;
                  if ( v9 < 0 )
                    goto LABEL_1000;
                  v9 = RtlUIntAdd((unsigned int)v1261, *(int *)v1276, (int *)&v1261);
                  v1268[0] = (void *)v9;
                  if ( v9 < 0 )
                    goto LABEL_1000;
                  v9 = RtlUIntAdd(4u, uBytes, (int *)v1276);
                  v1268[0] = (void *)v9;
                  if ( v9 < 0 )
                    goto LABEL_1000;
                  v9 = RtlUIntAdd((unsigned int)v1261, *(int *)v1276, (int *)&v1261);
                  v1268[0] = (void *)v9;
                  if ( v9 < 0 )
                    goto LABEL_1000;
                  v9 = RtlUIntAdd(4u, 4, (int *)v1276);
                  v1268[0] = (void *)v9;
                  if ( v9 < 0
                    || (v9 = RtlUIntAdd((unsigned int)v1261, *(int *)v1276, (int *)&v1261), v1268[0] = (void *)v9,
                                                                                            v9 < 0)
                    || (v9 = RtlUIntAdd(4u, 4, (int *)v1276), v1268[0] = (void *)v9, v9 < 0)
                    || (v9 = RtlUIntAdd((unsigned int)v1261, *(int *)v1276, (int *)&v1261),
                        v576 = v1261,
                        v1268[0] = (void *)v9,
                        v9 < 0) )
                  {
LABEL_1000:
                    v576 = v1227;
                  }
                  v1241 = v576;
                  if ( v9 < 0 )
                    goto LABEL_1371;
                  v577 = 0;
                  v1248 = 0;
                  HIDWORD(v1254) = 0;
                  v1261 = 0;
                  v1260 = 0;
                  v1249 = 0;
                  v1244 = 0;
                  v1263 = 0;
                  v1256 = 0;
                  *(_DWORD *)v1258 = 0;
                  v1243 = 0;
                  v578 = __rdtsc();
                  v1250 = HIDWORD(v578);
                  *(_DWORD *)v1276 = v578;
                  v1214 = 8;
                  v579 = RtlUIntAdd(8u, v1278, (int *)&v1214);
                  if ( v579 >= 0 )
                  {
                    v1264 = (v1214 + 7) & 0xFFFFFFF8;
                    if ( v1264 >= v1214 )
                    {
                      *(_DWORD *)v1019 = (v1214 + 7) & 0xFFFFFFF8;
                      v580 = GetProcessHeap();
                      v581 = (const void **)HeapAlloc(v580, 8u, *(SIZE_T *)v1019);
                      v582 = v581;
                      if ( v581 )
                      {
                        v1251 = (char *)v581;
                        *v581 = (const void *)v575;
                        v579 = RtlUIntAdd((unsigned int)v581, 4, (int *)&v1251);
                        if ( v579 >= 0 )
                        {
                          v583 = (unsigned int)v1251;
                          *(_DWORD *)v1251 = v1278;
                          v579 = RtlUIntAdd(v583, 4, (int *)&v1251);
                          if ( v579 >= 0 )
                          {
                            v584 = v1264;
                            *(_DWORD *)v1019 = v1278;
                            v1016 = (const void *)v1267;
                            *(const void **)((char *)v582 + v1264 - 8) = *(const void **)v1276;
                            v1012 = v1251;
                            *(const void **)((char *)v582 + v584 - 4) = (const void *)v1250;
                            memcpy(v1012, v1016, *(size_t *)v1019);
                            v1248 = v582;
                            v582 = 0;
                            HIDWORD(v1254) = v1264;
                          }
                        }
                        if ( v582 )
                        {
                          v585 = GetProcessHeap();
                          HeapFree(v585, 0, v582);
                        }
                      }
                      else
                      {
                        v579 = -1073741801;
                      }
                      v577 = HIDWORD(v1254);
                    }
                    else
                    {
                      v579 = -1073741675;
                    }
                  }
                  v9 = v579 | 0x10000000;
                  v1268[0] = (void *)v9;
                  if ( v9 < 0 )
                    goto LABEL_1261;
                  *(_DWORD *)v1259 = 0;
                  if ( v1248 )
                  {
                    if ( v577
                      && (*(_DWORD *)v1019 = v577 + 8,
                          LODWORD(v1254) = v577 + 8,
                          v587 = GetProcessHeap(),
                          v588 = (char *)HeapAlloc(v587, 0, *(SIZE_T *)v1019),
                          (Src = v588) != 0) )
                    {
                      v589 = 0;
                      for ( m = 0; m < v577; ++m )
                        v589 ^= *((_BYTE *)v1248 + m);
                      v1275 = -1313519016;
                      *(_DWORD *)v1276 = -937506025;
                      v1247 = (unsigned __int8 *)(v577 >> 3);
                      if ( v577 >> 3 )
                      {
                        v1257 = v1276[1];
                        HIDWORD(dwBytes) = 19032;
                        LODWORD(v1278) = HIWORD(v1275);
                        v591 = 0;
                        wcscpy(&psz[2], L"쬗");
                        v1264 = 0;
                        v592 = (unsigned __int8 *)v1248 + 2;
                        v1245 = v588 + 7;
                        v593 = -1;
                        v1250 = 0;
                        *(_DWORD *)v1276 = 2041282895;
                        v1262 = (char *)v1248 + 2;
                        do
                        {
                          v594 = v592[1] | ((*v592 | ((*(v592 - 1) | (*(v592 - 2) << 8)) << 8)) << 8);
                          v595 = (unsigned __int8 *)v1262;
                          v596 = (*((unsigned __int8 *)v1262 + 4) | ((*((unsigned __int8 *)v1262 + 3) | (v592[2] << 8)) << 8)) << 8;
                          v1262 = (char *)v1262 + 8;
                          v597 = v595[5] | v596;
                          v598 = v597 ^ v593;
                          v1268[0] = (void *)(v591 ^ v594 ^ (v598 - HIDWORD(dwBytes)) ^ 0xC81ECB17);
                          v599 = (__ROR4__(v1268[0], 7) + v1278 * __ROR4__(v591 ^ v594 ^ (v598 - HIDWORD(dwBytes)), 15)) ^ v598;
                          v1268[0] = (void *)((int)v1268[0] ^ (*(_DWORD *)&psz[2] * __ROR4__(v599 - 1313519016, 9)
                                                             - __ROR4__(v599, 10)));
                          v600 = (__ROL4__(v1268[0], 5) + v1257 * __ROL4__((int)v1268[0] ^ *(_DWORD *)&psz[2], 4)) ^ v599;
                          v1268[0] = (void *)((int)v1268[0] ^ (-937506025 - (v600 ^ 0xB1B54A58)));
                          v601 = (v1278 * ((size_t)v1268[0] - HIDWORD(dwBytes)) - ((unsigned int)v1268[0] >> 6)) ^ v600;
                          v602 = (HIDWORD(dwBytes) * (*(_DWORD *)&psz[2] ^ __ROR4__(v601, 15))) ^ (int)v1268[0];
                          v603 = (*(_DWORD *)&psz[2] * (v1257 + __ROR4__(~v602, 3))) ^ v601;
                          v1268[0] = (void *)((v603 - HIDWORD(dwBytes) + 937506025) ^ v602);
                          v604 = (v1278 * ((int)v1268[0] ^ v1257)) ^ __ROR4__(v1268[0], 10) ^ v603;
                          v1268[0] = (void *)((int)v1268[0] ^ __ROR4__(v604, 3) ^ (*(_DWORD *)&psz[2]
                                                                                 * __ROL4__(HIDWORD(dwBytes) ^ v604, 6)));
                          v605 = (HIDWORD(dwBytes) * (__ROR4__(v1268[0], 15) - v1257)) ^ v604;
                          v1268[0] = (void *)((int)v1268[0] ^ (v605 >> 1) ^ (HIDWORD(dwBytes) * (v605 ^ v1257)));
                          v1268[0] = (void *)((int)v1268[0] ^ (v605 >> 15) ^ (HIDWORD(dwBytes)
                                                                            * __ROL4__(v605 - *(_DWORD *)&psz[2], 3)));
                          v606 = (v1278 * ((size_t)v1268[0] - *(_DWORD *)&psz[2]) - ((unsigned int)v1268[0] >> 13)) ^ v605;
                          v1268[0] = (void *)((int)v1268[0] ^ __ROR4__(v606, 11) ^ (*(_DWORD *)&psz[2]
                                                                                  * __ROR4__(-1313519016 - v606, 9)));
                          v607 = ((int)v1268[0] - v1257 + 1313519016) ^ v606;
                          v1268[0] = (void *)((int)v1268[0] ^ (HIDWORD(dwBytes) * (v607 ^ v1278) - __ROR4__(v607, 7)));
                          v608 = (v1278 * __ROL4__((int)v1268[0] ^ v1257, 4) - __ROR4__(v1268[0], 16)) ^ v607;
                          v1268[0] = (void *)((int)v1268[0] ^ (__ROR4__(v608, 4)
                                                             + *(_DWORD *)&psz[2] * __ROR4__(-1313519016 - v608, 10)));
                          v609 = __ROR4__(v1268[0], 9) ^ (v1257 * __ROR4__((char *)v1268[0] + 1313519016, 4)) ^ v608;
                          v1268[0] = (void *)((int)v1268[0] ^ (HIDWORD(dwBytes) * __ROL4__(v609 ^ 0xC81ECB17, 8)
                                                             - __ROL4__(v609, 2)));
                          v610 = (v1278 * __ROR4__(-937506025 - (unsigned int)v1268[0], 11) - __ROR4__(v1268[0], 12)) ^ v609;
                          v611 = v1245;
                          v1268[0] = (void *)((int)v1268[0] ^ (v610 >> 8) ^ (*(_DWORD *)&psz[2] * (v610 ^ v1278)));
                          v612 = v1264 ^ (unsigned int)v1268[0];
                          v613 = v1250 ^ (int)v1268[0] ^ *(_DWORD *)v1276 ^ v610;
                          *(v1245 - 4) = v1264 ^ LOBYTE(v1268[0]);
                          *v611 = v613;
                          v614 = __ROR4__(v612, 8);
                          *(v611 - 5) = v614;
                          v615 = __ROR4__(v613, 8);
                          *(v611 - 1) = v615;
                          v616 = __ROR4__(v614, 8);
                          *(v611 - 6) = v616;
                          v617 = __ROR4__(v615, 8);
                          *(v611 - 2) = v617;
                          v618 = __ROR4__(v616, 8);
                          v619 = __ROR4__(v617, 8);
                          *(v611 - 7) = v618;
                          *(v611 - 3) = v619;
                          v591 = __ROR4__(v618, 8);
                          v593 = __ROR4__(v619, 8);
                          v116 = v1247-- == (unsigned __int8 *)1;
                          v1250 = v597;
                          v592 = (unsigned __int8 *)v1262;
                          v1264 = v594;
                          v1245 = v611 + 8;
                        }
                        while ( !v116 );
                        v577 = HIDWORD(v1254);
                        v588 = (char *)Src;
                      }
                      *(_QWORD *)&v588[v577] = v589;
                      *(_DWORD *)v1019 = 24;
                      v620 = GetProcessHeap();
                      v621 = HeapAlloc(v620, 8u, *(SIZE_T *)v1019);
                      v622 = v621;
                      *(_DWORD *)v1276 = v621;
                      if ( v621 )
                      {
                        v623 = v1254;
                        *(_DWORD *)v1019 = v1254;
                        *v621 = v1254;
                        v624 = GetProcessHeap();
                        v625 = HeapAlloc(v624, 8u, *(SIZE_T *)v1019);
                        if ( !v625 )
                          goto LABEL_1027;
                        v622[1] = v625;
                        *(_DWORD *)v1019 = v623;
                        memcpy(v625, v588, *(size_t *)v1019);
                        v622[2] = 160;
                        LODWORD(v1079) = 160;
                        v626 = GetProcessHeap();
                        v627 = HeapAlloc(v626, 8u, v1079);
                        if ( !v627 )
                          goto LABEL_1027;
                        v622[3] = v627;
                        qmemcpy(v627, &unk_69D42C10, 0xA0u);
                        v622 = *(_DWORD **)v1276;
                        *(_DWORD *)v1019 = 8;
                        *(_DWORD *)(*(_DWORD *)v1276 + 16) = 8;
                        v628 = GetProcessHeap();
                        v629 = HeapAlloc(v628, 8u, *(SIZE_T *)v1019);
                        if ( v629 )
                        {
                          v622[5] = v629;
                          v586 = 0;
                          *v629 = dword_69D42CB0;
                          *(_DWORD *)v1259 = v622;
                          v622 = 0;
                          v629[1] = dword_69D42CB4;
                        }
                        else
                        {
LABEL_1027:
                          v586 = -1073741801;
                        }
                        if ( v622 )
                        {
                          if ( v622[1] )
                          {
                            v1080 = (void *)v622[1];
                            v630 = GetProcessHeap();
                            HeapFree(v630, 0, v1080);
                            v622[1] = 0;
                          }
                          if ( v622[3] )
                          {
                            v1081 = (void *)v622[3];
                            v631 = GetProcessHeap();
                            HeapFree(v631, 0, v1081);
                            v622[3] = 0;
                          }
                          if ( v622[5] )
                          {
                            v1082 = (void *)v622[5];
                            v632 = GetProcessHeap();
                            HeapFree(v632, 0, v1082);
                            v622[5] = 0;
                          }
                          v633 = GetProcessHeap();
                          HeapFree(v633, 0, v622);
                        }
                      }
                      else
                      {
                        v586 = -1073741801;
                      }
                      if ( v586 < 0 )
                      {
                        v634 = *(_DWORD **)v1259;
                      }
                      else
                      {
                        v634 = 0;
                        v1261 = *(LPVOID *)v1259;
                      }
                      v1083 = Src;
                      v635 = GetProcessHeap();
                      HeapFree(v635, 0, v1083);
                      if ( v634 )
                      {
                        if ( v634[1] )
                        {
                          v1084 = (void *)v634[1];
                          v636 = GetProcessHeap();
                          HeapFree(v636, 0, v1084);
                          v634[1] = 0;
                        }
                        if ( v634[3] )
                        {
                          v1085 = (void *)v634[3];
                          v637 = GetProcessHeap();
                          HeapFree(v637, 0, v1085);
                          v634[3] = 0;
                        }
                        if ( v634[5] )
                        {
                          v1086 = (void *)v634[5];
                          v638 = GetProcessHeap();
                          HeapFree(v638, 0, v1086);
                          v634[5] = 0;
                        }
                        v639 = GetProcessHeap();
                        HeapFree(v639, 0, v634);
                      }
                      v575 = dwBytes;
                    }
                    else
                    {
                      v586 = -1073741823;
                    }
                  }
                  else
                  {
                    v586 = -1073741811;
                  }
                  v9 = v586 | 0x10000000;
                  v1268[0] = (void *)v9;
                  if ( v9 < 0 )
                    goto LABEL_1261;
                  v640 = v1261;
                  v641 = *(_DWORD *)v1261;
                  LODWORD(dwBytes) = 4;
                  v642 = RtlUIntAdd(4u, v641, (int *)&dwBytes);
                  if ( v642 < 0
                    || (v642 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v642 < 0)
                    || (v642 = RtlUIntAdd(dwBytes, v640[2], (int *)&dwBytes), v642 < 0)
                    || (v642 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes), v642 < 0)
                    || (v642 = RtlUIntAdd(dwBytes, v640[4], (int *)&dwBytes), v643 = dwBytes, v642 < 0) )
                  {
                    v643 = v1162;
                  }
                  v1264 = v643;
                  if ( v642 >= 0 )
                  {
                    *(_DWORD *)v1019 = v643;
                    v644 = GetProcessHeap();
                    v645 = HeapAlloc(v644, 8u, *(SIZE_T *)v1019);
                    v646 = v645;
                    if ( v645 )
                    {
                      v1268[0] = v645;
                      *v645 = *(_DWORD *)v1261;
                      v642 = RtlUIntAdd((unsigned int)v645, 4, (int *)v1268);
                      if ( v642 >= 0 )
                      {
                        v647 = (int *)v1261;
                        *(_DWORD *)v1019 = *(_DWORD *)v1261;
                        memcpy(v1268[0], *((const void **)v1261 + 1), *(size_t *)v1019);
                        v642 = RtlUIntAdd((unsigned int)v1268[0], *v647, (int *)v1268);
                        if ( v642 >= 0 )
                        {
                          v648 = v1268[0];
                          *(_DWORD *)v1268[0] = *((_DWORD *)v1261 + 2);
                          v642 = RtlUIntAdd((unsigned int)v648, 4, (int *)v1268);
                          if ( v642 >= 0 )
                          {
                            v649 = v1261;
                            *(_DWORD *)v1019 = *((_DWORD *)v1261 + 2);
                            memcpy(v1268[0], *((const void **)v1261 + 3), *(size_t *)v1019);
                            v642 = RtlUIntAdd((unsigned int)v1268[0], v649[2], (int *)v1268);
                            if ( v642 >= 0 )
                            {
                              v650 = v1268[0];
                              *(_DWORD *)v1268[0] = *((_DWORD *)v1261 + 4);
                              v642 = RtlUIntAdd((unsigned int)v650, 4, (int *)v1268);
                              if ( v642 >= 0 )
                              {
                                v651 = v1261;
                                *(_DWORD *)v1019 = *((_DWORD *)v1261 + 4);
                                memcpy(v1268[0], *((const void **)v1261 + 5), *(size_t *)v1019);
                                v642 = RtlUIntAdd((unsigned int)v1268[0], v651[4], (int *)v1268);
                                if ( v642 >= 0 )
                                {
                                  v1260 = v646;
                                  v646 = 0;
                                  v1249 = (unsigned __int8 *)v1264;
                                }
                              }
                            }
                          }
                        }
                      }
                      if ( v646 )
                      {
                        v652 = GetProcessHeap();
                        HeapFree(v652, 0, v646);
                      }
                    }
                    else
                    {
                      v642 = -1073741801;
                    }
                  }
                  v9 = v642 | 0x10000000;
                  v1268[0] = (void *)v9;
                  if ( v9 < 0 )
                    goto LABEL_1261;
                  v1264 = 0;
                  *(_DWORD *)v1259 = 0;
                  v1226 = 8;
                  v653 = RtlUIntAdd(8u, (int)v1241, (int *)&v1226);
                  v9 = v653 | 0x10000000;
                  v1268[0] = (void *)(v653 | 0x10000000);
                  if ( v653 < 0 )
                  {
LABEL_1080:
                    v656 = v1263;
LABEL_1081:
                    if ( v9 < 0 )
                      goto LABEL_1261;
                    *(_DWORD *)v1019 = v656;
                    v657 = GetProcessHeap();
                    v658 = HeapAlloc(v657, 8u, *(SIZE_T *)v1019);
                    if ( v658 )
                    {
                      v659 = v658;
                      v1244 = v658;
                      v9 = 0x10000000;
                    }
                    else
                    {
                      v659 = v1244;
                      v9 = -805306345;
                    }
                    v1268[0] = (void *)v9;
                    if ( v9 < 0 )
                      goto LABEL_1261;
                    if ( !v1260 || !v659 )
                    {
                      v9 = -2147024809;
LABEL_1260:
                      v1268[0] = (void *)v9;
                      goto LABEL_1261;
                    }
                    v1167 = 0;
                    v1165[0] = (unsigned int)v1260;
                    v1165[2] = (unsigned int)v1249;
                    v1165[1] = (unsigned int)v659;
                    v1166 = v656;
                    if ( GetModuleHandleExW(1u, L"ntdll.dll", v1193) )
                    {
                      v669 = (NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG))GetProcAddress(
                                                                                                     v1193[0],
                                                                                                     "NtQuerySystemInformation");
                      if ( v669 )
                      {
                        v671 = ((int (__thiscall *)(NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG), int, unsigned int *, int, _DWORD))v669)(
                                 v669,
                                 134,
                                 v1165,
                                 20,
                                 0);
                        v9 = v671 | 0x10000000;
                        v1268[0] = (void *)(v671 | 0x10000000);
                        if ( v671 < 0 )
                        {
                          v656 = v1263;
                        }
                        else
                        {
                          v656 = v1166;
                          v1263 = v1166;
                        }
                        goto LABEL_1124;
                      }
                      v670 = (void *)GetLastError();
                      v9 = (int)v670;
                      v1268[0] = v670;
                      v668 = (int)v670 < 0;
                      if ( (int)v670 > 0 )
                      {
                        v9 = (unsigned __int16)v670 | 0x80070000;
                        v1268[0] = (void *)v9;
                        v668 = 1;
                      }
                      v656 = v1263;
                    }
                    else
                    {
                      v667 = (void *)GetLastError();
                      v9 = (int)v667;
                      v1268[0] = v667;
                      v668 = (int)v667 < 0;
                      if ( (int)v667 > 0 )
                      {
                        v9 = (unsigned __int16)v667 | 0x80070000;
                        v1268[0] = (void *)v9;
                        v668 = 1;
                      }
                    }
                    if ( !v668 )
                    {
                      v9 = -2147467259;
                      v1268[0] = (void *)-2147467259;
                    }
LABEL_1124:
                    if ( v9 == -805306333 )
                    {
                      v9 = -2147024774;
                      goto LABEL_1260;
                    }
                    if ( v9 < 0 )
                    {
LABEL_1261:
                      v699 = v1256;
LABEL_1262:
                      if ( v1248 )
                      {
                        v1094 = v1248;
                        v760 = GetProcessHeap();
                        HeapFree(v760, 0, v1094);
                      }
                      v761 = v1261;
                      if ( v1261 )
                      {
                        if ( *((_DWORD *)v1261 + 1) )
                        {
                          v1095 = (void *)*((_DWORD *)v1261 + 1);
                          v762 = GetProcessHeap();
                          HeapFree(v762, 0, v1095);
                          v761[1] = 0;
                        }
                        if ( v761[3] )
                        {
                          v1096 = (void *)v761[3];
                          v763 = GetProcessHeap();
                          HeapFree(v763, 0, v1096);
                          v761[3] = 0;
                        }
                        if ( v761[5] )
                        {
                          v1097 = (void *)v761[5];
                          v764 = GetProcessHeap();
                          HeapFree(v764, 0, v1097);
                          v761[5] = 0;
                        }
                        v765 = GetProcessHeap();
                        HeapFree(v765, 0, v761);
                      }
                      if ( v1260 )
                      {
                        v1098 = v1260;
                        v766 = GetProcessHeap();
                        HeapFree(v766, 0, v1098);
                      }
                      if ( v1244 )
                      {
                        v1099 = v1244;
                        v767 = GetProcessHeap();
                        HeapFree(v767, 0, v1099);
                      }
                      if ( v699 )
                      {
                        if ( *((_DWORD *)v699 + 1) )
                        {
                          v1100 = (void *)*((_DWORD *)v699 + 1);
                          v768 = GetProcessHeap();
                          HeapFree(v768, 0, v1100);
                          *((_DWORD *)v699 + 1) = 0;
                        }
                        if ( *((_DWORD *)v699 + 3) )
                        {
                          v1101 = (void *)*((_DWORD *)v699 + 3);
                          v769 = GetProcessHeap();
                          HeapFree(v769, 0, v1101);
                          *((_DWORD *)v699 + 3) = 0;
                        }
                        if ( *((_DWORD *)v699 + 5) )
                        {
                          v1102 = (void *)*((_DWORD *)v699 + 5);
                          v770 = GetProcessHeap();
                          HeapFree(v770, 0, v1102);
                          *((_DWORD *)v699 + 5) = 0;
                        }
                        v771 = GetProcessHeap();
                        HeapFree(v771, 0, v699);
                      }
                      if ( *(_DWORD *)v1258 )
                      {
                        v1103 = *(void **)v1258;
                        v772 = GetProcessHeap();
                        HeapFree(v772, 0, v1103);
                      }
                      if ( v9 < 0 )
                        goto LABEL_852;
                      if ( !v1228 )
                        goto LABEL_1288;
                      if ( v1230 )
                      {
                        v774 = *(_DWORD *)v1230;
                        v1264 = (unsigned int)v1230;
                        v9 = RtlUIntAdd((unsigned int)v1230, 4, (int *)&v1264);
                        v1268[0] = (void *)v9;
                        if ( v9 < 0 )
                        {
                          v774 = v1161;
                          v775 = v1160;
                        }
                        else
                        {
                          v775 = v774 != 0 ? (int *)v1264 : 0;
                        }
                        if ( v9 >= 0 )
                        {
                          if ( v774 != 4 )
                            goto LABEL_916;
                          v773 = *v775;
                          v1253 = (void *)v773;
LABEL_1292:
                          if ( v9 < 0 )
                            goto LABEL_852;
                          if ( v773 == -805306333 )
                          {
                            v773 = -2147024774;
                            v1253 = (void *)-2147024774;
                          }
                          if ( v773 != -2147024774 )
                          {
                            v9 = v773;
                            v1268[0] = (void *)v773;
                            if ( v773 < 0 )
                              goto LABEL_852;
                          }
                          if ( v1228 != (char *)6 )
                            goto LABEL_1288;
                          if ( v1230 )
                          {
                            LODWORD(v1278) = v1230;
                            v776 = *(_DWORD *)v1230;
                            v9 = RtlUIntAdd((unsigned int)v1230, 4, (int *)&v1278);
                            v1268[0] = (void *)v9;
                            if ( v9 < 0
                              || (v9 = RtlUIntAdd(v1278, v776, (int *)&v1278), v1268[0] = (void *)v9, v9 < 0)
                              || (v777 = *(_DWORD *)v1278,
                                  v9 = RtlUIntAdd(v1278, 4, (int *)&v1278),
                                  v1268[0] = (void *)v9,
                                  v9 < 0) )
                            {
                              v777 = v1159;
                              v778 = v1158;
                            }
                            else
                            {
                              v778 = v777 != 0 ? v1278 : 0;
                            }
                            if ( v9 < 0 )
                            {
                              *(_DWORD *)v1259 = v1183;
                              v1260 = v1182;
                            }
                            else
                            {
                              if ( v777 != 8 )
                                goto LABEL_916;
                              v1260 = *(LPVOID *)v778;
                              *(_DWORD *)v1259 = *(_DWORD *)(v778 + 4);
                            }
                          }
                          else
                          {
                            v9 = -1073741811;
                            v1268[0] = (void *)-1073741811;
                            *(_DWORD *)v1259 = v1183;
                            v1260 = v1182;
                          }
                          if ( v9 < 0 )
                            goto LABEL_852;
                          if ( v1230 )
                          {
                            v780 = (int *)v1230;
                            v781 = 0;
                            LODWORD(v1278) = v1230;
                            while ( 1 )
                            {
                              v782 = *v780;
                              v9 = RtlUIntAdd((unsigned int)v780, 4, (int *)&v1278);
                              v1268[0] = (void *)v9;
                              if ( v9 < 0 )
                                break;
                              v9 = RtlUIntAdd(v1278, v782, (int *)&v1278);
                              v1268[0] = (void *)v9;
                              if ( v9 < 0 )
                                break;
                              v780 = (int *)v1278;
                              if ( (unsigned int)++v781 >= 2 )
                              {
                                v783 = *(_DWORD *)v1278;
                                v9 = RtlUIntAdd(v1278, 4, (int *)&v1278);
                                v1268[0] = (void *)v9;
                                if ( v9 >= 0 )
                                {
                                  v784 = v783 != 0 ? (void **)v1278 : 0;
                                  goto LABEL_1329;
                                }
                                break;
                              }
                            }
                            v783 = v1157;
                            v784 = v1156;
LABEL_1329:
                            if ( v9 >= 0 )
                            {
                              if ( v783 != 4 )
                                goto LABEL_916;
                              v779 = *v784;
LABEL_1319:
                              if ( v9 < 0 )
                                goto LABEL_852;
                              if ( !v1230 )
                              {
                                v9 = -1073741811;
                                goto LABEL_917;
                              }
                              v785 = v1230;
                              v786 = 0;
                              LODWORD(v1278) = v1230;
                              while ( 1 )
                              {
                                *(_DWORD *)v1276 = *v785;
                                v9 = RtlUIntAdd((unsigned int)v785, 4, (int *)&v1278);
                                v1268[0] = (void *)v9;
                                if ( v9 < 0 )
                                  break;
                                v9 = RtlUIntAdd(v1278, *(int *)v1276, (int *)&v1278);
                                v1268[0] = (void *)v9;
                                if ( v9 < 0 )
                                  break;
                                v785 = (_DWORD *)v1278;
                                if ( (unsigned int)++v786 >= 3 )
                                {
                                  v787 = *(_DWORD *)v1278;
                                  v1245 = *(char **)v1278;
                                  v9 = RtlUIntAdd(v1278, 4, (int *)&v1278);
                                  v1268[0] = (void *)v9;
                                  if ( v9 >= 0 )
                                  {
                                    v788 = v787 != 0 ? (const void *)v1278 : 0;
                                    goto LABEL_1339;
                                  }
                                  break;
                                }
                              }
                              v788 = v1154;
                              v1245 = v1155;
LABEL_1339:
                              if ( v9 < 0 )
                                goto LABEL_852;
                              v789 = v1230;
                              v1264 = 0;
                              LODWORD(v1278) = v1230;
                              while ( 1 )
                              {
                                *(_DWORD *)v1276 = *v789;
                                v9 = RtlUIntAdd((unsigned int)v789, 4, (int *)&v1278);
                                v1268[0] = (void *)v9;
                                if ( v9 < 0 )
                                  break;
                                v9 = RtlUIntAdd(v1278, *(int *)v1276, (int *)&v1278);
                                v1268[0] = (void *)v9;
                                if ( v9 < 0 )
                                  break;
                                v789 = (_DWORD *)v1278;
                                if ( ++v1264 >= 4 )
                                {
                                  *(_DWORD *)v1276 = *(_DWORD *)v1278;
                                  v9 = RtlUIntAdd(v1278, 4, (int *)&v1278);
                                  v1268[0] = (void *)v9;
                                  if ( v9 >= 0 )
                                  {
                                    v790 = *(LPVOID *)v1276;
                                    v791 = *(_DWORD *)v1276 != 0 ? (const void **)v1278 : 0;
                                    goto LABEL_1347;
                                  }
                                  break;
                                }
                              }
                              v790 = v1153;
                              v791 = v1152;
LABEL_1347:
                              if ( v9 < 0 )
                              {
                                v792 = v1151;
                              }
                              else
                              {
                                if ( v790 != (LPVOID)4 )
                                  goto LABEL_916;
                                v792 = *v791;
                              }
                              v1250 = (unsigned int)v792;
                              if ( v9 < 0 )
                                goto LABEL_852;
                              v793 = v1230;
                              v1264 = 0;
                              LODWORD(v1278) = v1230;
                              while ( 1 )
                              {
                                *(_DWORD *)v1276 = *v793;
                                v9 = RtlUIntAdd((unsigned int)v793, 4, (int *)&v1278);
                                v1268[0] = (void *)v9;
                                if ( v9 < 0 )
                                  break;
                                v9 = RtlUIntAdd(v1278, *(int *)v1276, (int *)&v1278);
                                v1268[0] = (void *)v9;
                                if ( v9 < 0 )
                                  break;
                                v793 = (_DWORD *)v1278;
                                if ( ++v1264 >= 5 )
                                {
                                  *(_DWORD *)v1276 = *(_DWORD *)v1278;
                                  v9 = RtlUIntAdd(v1278, 4, (int *)&v1278);
                                  v1268[0] = (void *)v9;
                                  if ( v9 >= 0 )
                                  {
                                    v794 = *(LPVOID *)v1276;
                                    v795 = *(_DWORD *)v1276 != 0 ? (int *)v1278 : 0;
                                    goto LABEL_1359;
                                  }
                                  break;
                                }
                              }
                              v794 = v1150;
                              v795 = v1138;
LABEL_1359:
                              if ( v9 < 0 )
                              {
                                v796 = v1274;
                              }
                              else
                              {
                                if ( v794 != (LPVOID)4 )
                                  goto LABEL_916;
                                v796 = *v795;
                              }
                              if ( v9 < 0 )
                                goto LABEL_852;
                              if ( v1239 != v1260 || v1242 != *(char **)v1259 )
                              {
LABEL_1288:
                                v9 = -1073425151;
                                goto LABEL_917;
                              }
                              HIDWORD(uBytes) = v796;
                              *(_DWORD *)psz = v1250;
                              v1234 = (int)v779;
                              if ( (_DWORD)uBytes )
                              {
                                if ( (unsigned int)uBytes < v1250 || (unsigned int)uBytes < (unsigned int)v1245 )
                                {
                                  v9 = -2147024774;
                                  v1234 = (int)v779;
                                  v1268[0] = (void *)-2147024774;
                                  goto LABEL_852;
                                }
                                *(_DWORD *)v1019 = v1245;
                                v1017 = v788;
                                v509 = (HLOCAL)v1266;
                                memcpy((void *)v1266, v1017, *(size_t *)v1019);
                                v1234 = (int)v779;
LABEL_1374:
                                if ( v9 >= 0 )
                                {
                                  v514 = (LPVOID)v1267;
                                  if ( v1253 )
                                  {
                                    v9 = (int)v1253;
                                    v1268[0] = v1253;
                                  }
                                  goto LABEL_854;
                                }
                                goto LABEL_853;
                              }
LABEL_1373:
                              v509 = (HLOCAL)v1266;
                              goto LABEL_1374;
                            }
                          }
                          else
                          {
                            v9 = -1073741811;
                            v1268[0] = (void *)-1073741811;
                          }
                          v779 = v1191;
                          goto LABEL_1319;
                        }
                      }
                      else
                      {
                        v9 = -1073741811;
                        v1268[0] = (void *)-1073741811;
                      }
                      v773 = (int)v1253;
                      goto LABEL_1292;
                    }
                    v672 = 0;
                    if ( (unsigned int)v656 < 4 )
                      goto LABEL_1128;
                    v674 = *(_DWORD *)v1244;
                    v675 = (char *)v1244 + 4;
                    if ( (char *)v1244 + 4 >= v1244 )
                    {
                      if ( (unsigned int)(v656 - 4) < v674 )
                        goto LABEL_1128;
                      v676 = &v675[v674];
                      if ( &v675[v674] >= v675 && v674 < 0xFFFFFFFC )
                      {
                        if ( (unsigned int)&v1263[-v674 - 4] < 4 )
                          goto LABEL_1128;
                        v677 = *(char **)v676;
                        v1245 = *(char **)v676;
                        v1251 = v676 + 4;
                        if ( v676 + 4 >= v676 )
                        {
                          v678 = v674 + 8;
                          if ( v674 + 8 >= v674 + 4 )
                          {
                            if ( &v1263[-v678] < (unsigned __int8 *)v677 )
                              goto LABEL_1128;
                            if ( &v1251[(int)v677] >= v1251 && (unsigned int)&v677[v678] >= v678 )
                            {
                              if ( (unsigned int)(v1263 - (unsigned __int8 *)&v677[v678]) < 4 )
                                goto LABEL_1128;
                              v1264 = *(_DWORD *)&v1251[(_DWORD)v677];
                              v1250 = (unsigned int)&v1251[(_DWORD)v677 + 4];
                              if ( (char *)v1250 >= &v1251[(int)v677] )
                              {
                                v679 = &v677[v678];
                                v680 = (unsigned int)&v677[v678 + 4];
                                if ( v680 >= (unsigned int)v679 )
                                {
                                  if ( (unsigned int)&v1263[-v680] < v1264 )
                                    goto LABEL_1128;
                                  *(_DWORD *)v1276 = v1264 + v680;
                                  if ( v1264 + v680 >= v680 )
                                  {
                                    if ( v1263 == *(unsigned __int8 **)v1276
                                      && &v677[v1264 + 12 + v674] == (char *)v1263 )
                                    {
                                      *(_DWORD *)v1019 = 24;
                                      v681 = GetProcessHeap();
                                      v682 = (char *)HeapAlloc(v681, 8u, *(SIZE_T *)v1019);
                                      if ( !v682 )
                                      {
                                        v673 = -1073741801;
LABEL_1170:
                                        if ( v673 >= 0 )
                                        {
                                          v1256 = v672;
                                          v672 = 0;
                                        }
                                        if ( v672 )
                                        {
                                          if ( *((_DWORD *)v672 + 1) )
                                          {
                                            v1090 = (void *)*((_DWORD *)v672 + 1);
                                            v695 = GetProcessHeap();
                                            HeapFree(v695, 0, v1090);
                                            *((_DWORD *)v672 + 1) = 0;
                                          }
                                          if ( *((_DWORD *)v672 + 3) )
                                          {
                                            v1091 = (void *)*((_DWORD *)v672 + 3);
                                            v696 = GetProcessHeap();
                                            HeapFree(v696, 0, v1091);
                                            *((_DWORD *)v672 + 3) = 0;
                                          }
                                          if ( *((_DWORD *)v672 + 5) )
                                          {
                                            v1092 = (void *)*((_DWORD *)v672 + 5);
                                            v697 = GetProcessHeap();
                                            HeapFree(v697, 0, v1092);
                                            *((_DWORD *)v672 + 5) = 0;
                                          }
                                          v698 = GetProcessHeap();
                                          HeapFree(v698, 0, v672);
                                        }
                                        goto LABEL_1181;
                                      }
                                      if ( v1244 == (LPVOID)-4 )
                                      {
                                        *(_DWORD *)v682 = 0;
                                        *((_DWORD *)v682 + 1) = 0;
                                      }
                                      else
                                      {
                                        *(_DWORD *)v1019 = v674;
                                        *(_DWORD *)v682 = v674;
                                        v683 = GetProcessHeap();
                                        v684 = HeapAlloc(v683, 8u, *(SIZE_T *)v1019);
                                        if ( !v684 )
                                        {
LABEL_1150:
                                          v673 = -1073741801;
                                          goto LABEL_1162;
                                        }
                                        *((_DWORD *)v682 + 1) = v684;
                                        *(_DWORD *)v1019 = v674;
                                        memcpy(v684, (char *)v1244 + 4, *(size_t *)v1019);
                                      }
                                      if ( v1251 )
                                      {
                                        v685 = v1245;
                                        *(_DWORD *)v1019 = v1245;
                                        *((_DWORD *)v682 + 2) = v1245;
                                        v686 = GetProcessHeap();
                                        v687 = HeapAlloc(v686, 8u, *(SIZE_T *)v1019);
                                        if ( !v687 )
                                          goto LABEL_1150;
                                        *((_DWORD *)v682 + 3) = v687;
                                        *(_DWORD *)v1019 = v685;
                                        memcpy(v687, v1251, *(size_t *)v1019);
                                      }
                                      else
                                      {
                                        *((_DWORD *)v682 + 2) = 0;
                                        *((_DWORD *)v682 + 3) = 0;
                                      }
                                      if ( v1250 )
                                      {
                                        v688 = v1264;
                                        *(_DWORD *)v1019 = v1264;
                                        *((_DWORD *)v682 + 4) = v1264;
                                        v689 = GetProcessHeap();
                                        v690 = HeapAlloc(v689, 8u, *(SIZE_T *)v1019);
                                        if ( !v690 )
                                          goto LABEL_1150;
                                        *((_DWORD *)v682 + 5) = v690;
                                        *(_DWORD *)v1019 = v688;
                                        memcpy(v690, (const void *)v1250, *(size_t *)v1019);
                                      }
                                      else
                                      {
                                        *((_DWORD *)v682 + 4) = 0;
                                        *((_DWORD *)v682 + 5) = 0;
                                      }
                                      v672 = v682;
                                      v682 = 0;
                                      v673 = 0;
LABEL_1162:
                                      if ( v682 )
                                      {
                                        if ( *((_DWORD *)v682 + 1) )
                                        {
                                          v1087 = (void *)*((_DWORD *)v682 + 1);
                                          v691 = GetProcessHeap();
                                          HeapFree(v691, 0, v1087);
                                          *((_DWORD *)v682 + 1) = 0;
                                        }
                                        if ( *((_DWORD *)v682 + 3) )
                                        {
                                          v1088 = (void *)*((_DWORD *)v682 + 3);
                                          v692 = GetProcessHeap();
                                          HeapFree(v692, 0, v1088);
                                          *((_DWORD *)v682 + 3) = 0;
                                        }
                                        if ( *((_DWORD *)v682 + 5) )
                                        {
                                          v1089 = (void *)*((_DWORD *)v682 + 5);
                                          v693 = GetProcessHeap();
                                          HeapFree(v693, 0, v1089);
                                          *((_DWORD *)v682 + 5) = 0;
                                        }
                                        v694 = GetProcessHeap();
                                        HeapFree(v694, 0, v682);
                                      }
                                      goto LABEL_1170;
                                    }
LABEL_1128:
                                    v673 = -1073741762;
LABEL_1181:
                                    v699 = v1256;
                                    v9 = v673 | 0x10000000;
                                    v1268[0] = (void *)v9;
                                    if ( v9 < 0 )
                                      goto LABEL_1262;
                                    v700 = 0;
                                    *(_DWORD *)&psz[2] = 0;
                                    v1241 = 0;
                                    if ( !v1256
                                      || (v701 = (unsigned __int8 *)*((_DWORD *)v1256 + 1), (v1247 = v701) == 0) )
                                    {
                                      v9 = -805306355;
                                      v1268[0] = (void *)-805306355;
                                      goto LABEL_1262;
                                    }
                                    v702 = *(_DWORD *)v1256;
                                    if ( !*(_DWORD *)v1256 )
                                    {
                                      v9 = -805306355;
                                      goto LABEL_1260;
                                    }
                                    Src = 0;
                                    v703 = v702 - 8;
                                    *(_DWORD *)v1019 = v703;
                                    v1251 = (char *)v703;
                                    v704 = GetProcessHeap();
                                    v705 = (char *)HeapAlloc(v704, 0, *(SIZE_T *)v1019);
                                    v1245 = v705;
                                    if ( !v705 )
                                      goto LABEL_1219;
                                    v1252 = v701;
                                    v1277 = -1419157410;
                                    v706 = 0;
                                    v1249 = (unsigned __int8 *)v705;
                                    LODWORD(v1278) = 133239679;
                                    v707 = 0;
                                    v1262 = 0;
                                    v708 = v703 & 7;
                                    if ( (v703 & 7) != 0 )
                                    {
                                      v1264 = 0;
                                      HIDWORD(v1254) = 0;
                                      v709 = (unsigned __int8 *)v1252;
                                      v710 = 56;
                                      do
                                      {
                                        v711 = *v709++;
                                        if ( v706 >= 4 )
                                          HIDWORD(v1254) |= v711 << v710;
                                        else
                                          v1262 = (LPVOID)((v711 << (v710 - 32)) | (unsigned int)v1262);
                                        v710 -= 8;
                                        v706 = v1264 + 1;
                                        v1264 = v706;
                                      }
                                      while ( v706 < v708 );
                                      v712 = v709;
                                      v703 = (unsigned int)v1251;
                                      v1252 = v712;
                                      v713 = HIDWORD(v1254) ^ 0x699A899C;
                                      v714 = (unsigned int)v1262 ^ 0x92F65A5;
                                      v1268[0] = (void *)(HIDWORD(v1254) ^ 0x699A899C);
                                      v715 = 0;
                                      v1264 = (unsigned int)v1262 ^ 0x92F65A5;
                                      *(_DWORD *)v1259 = (unsigned int)v1262 ^ 0x92F65A5;
                                      LODWORD(v1254) = HIDWORD(v1254) ^ 0x699A899C;
                                      if ( v708 )
                                      {
                                        v716 = v1249;
                                        do
                                        {
                                          *(_DWORD *)v1276 = v716 + 1;
                                          if ( v715 >= 4 )
                                          {
                                            LODWORD(v1254) = __ROL4__(v1254, 8);
                                            v717 = v1254;
                                          }
                                          else
                                          {
                                            *(_DWORD *)v1259 = __ROL4__(*(_DWORD *)v1259, 8);
                                            v717 = v1259[0];
                                          }
                                          *v716 = v717;
                                          ++v715;
                                          v716 = *(unsigned __int8 **)v1276;
                                        }
                                        while ( v715 < v708 );
                                        v713 = (unsigned int)v1268[0];
                                        v703 = (unsigned int)v1251;
                                        v1249 = *(unsigned __int8 **)v1276;
                                        v714 = v1264;
                                      }
                                      if ( (unsigned int)v708 <= 4 )
                                      {
                                        v1268[0] = 0;
                                        if ( (unsigned int)v708 < 4 )
                                          v714 = v714 >> (8 * (4 - v708)) << (8 * (4 - v708));
                                      }
                                      else
                                      {
                                        v1268[0] = (void *)(v713 >> (8 * (8 - v708)) << (8 * (8 - v708)));
                                      }
                                    }
                                    else
                                    {
                                      HIDWORD(v1254) = -1;
                                      v714 = 0;
                                      v1268[0] = 0;
                                    }
                                    v1250 = v703 >> 3;
                                    if ( v703 >> 3 )
                                    {
                                      LODWORD(v1278) = WORD1(v1278);
                                      v1257 = 4991;
                                      v718 = (unsigned int)v1268[0];
                                      HIDWORD(dwBytes) = 24670;
                                      LODWORD(dwBytes) = HIWORD(v1277);
                                      v719 = (unsigned __int8 *)v1252 + 2;
                                      *(_DWORD *)v1276 = -1399295199;
                                      v1264 = (unsigned int)(v1249 + 7);
                                      v1252 = (char *)v1252 + 2;
                                      do
                                      {
                                        v720 = v719[1] | ((*v719 | ((*(v719 - 1) | (*(v719 - 2) << 8)) << 8)) << 8);
                                        v721 = v720 ^ v714;
                                        v722 = (unsigned __int8 *)v1252;
                                        v723 = (*((unsigned __int8 *)v1252 + 4) | ((*((unsigned __int8 *)v1252 + 3) | (v719[2] << 8)) << 8)) << 8;
                                        v1252 = (char *)v1252 + 8;
                                        v724 = v722[5] | v723;
                                        v1268[0] = (void *)(v721 ^ v724 ^ v718 ^ 0xAB69605E ^ 0x7F1137F);
                                        v725 = (__ROL4__(v1268[0], 10)
                                              + v1257 * __ROL4__((char *)v1268[0] + 1419157410, 5)) ^ v721;
                                        v1268[0] = (void *)((int)v1268[0] ^ (dwBytes * __ROR4__(v725 + 133239679, 9)
                                                                           - __ROL4__(v725, 2)));
                                        v726 = (HIDWORD(dwBytes) * ((int)v1268[0] - v1257)
                                              - ((unsigned int)v1268[0] >> 13)) ^ v725;
                                        v727 = (v1278 * __ROL4__(dwBytes ^ v726, 6) - __ROL4__(v726, 2)) ^ (size_t)v1268[0];
                                        v728 = (133239679 - (v727 ^ 0xAB69605E)) ^ v726;
                                        v1268[0] = (void *)((dwBytes * (v1257 ^ v728)) ^ __ROR4__(v728, 6) ^ v727);
                                        v729 = (__ROL4__(v1268[0], 2)
                                              + HIDWORD(dwBytes) * __ROR4__((char *)v1268[0] + 133239679, 15)) ^ v728;
                                        v1268[0] = (void *)((int)v1268[0] ^ (v1278 * __ROR4__(v729 + 1419157410, 14)
                                                                           - __ROL4__(v729, 8)));
                                        v730 = __ROR4__(v1268[0], 10) ^ (v1257 * __ROR4__(
                                                                                   (int)v1268[0] ^ 0xAB69605E,
                                                                                   12)) ^ v729;
                                        v1268[0] = (void *)((int)v1268[0] ^ (v730 >> 10) ^ (dwBytes * (v1278 ^ v730)));
                                        v731 = (v1278 * (HIDWORD(dwBytes) + __ROR4__(~(int)v1268[0], 5))) ^ v730;
                                        v1268[0] = (void *)((int)v1268[0] ^ (v731 - v1278) ^ 0xAB69605E);
                                        v732 = (((unsigned int)v1268[0] >> 2)
                                              + v1257 * __ROL4__(v1278 ^ (size_t)v1268[0], 2)) ^ v731;
                                        v1268[0] = (void *)((int)v1268[0] ^ (__ROL4__(v732, 7)
                                                                           + dwBytes * __ROR4__(v732 - 133239679, 6)));
                                        v733 = (HIDWORD(dwBytes) * ((int)v1268[0] ^ v1257) + __ROR4__(v1268[0], 9)) ^ v732;
                                        v1268[0] = (void *)((int)v1268[0] ^ (__ROL4__(v733, 7)
                                                                           + v1278 * __ROL4__(dwBytes ^ v733, 5)));
                                        v734 = (int)v1268[0] ^ *(_DWORD *)v1276 ^ v733;
                                        v1268[0] = (void *)((int)v1268[0] ^ (v1257 * (__ROR4__(v734, 3) - dwBytes)));
                                        v735 = (HIDWORD(dwBytes) * __ROR4__((char *)v1268[0] - 133239679, 1)
                                              - __ROR4__(v1268[0], 6)) ^ v734;
                                        v1268[0] = (void *)((int)v1268[0] ^ (__ROL4__(v735, 14)
                                                                           + v1278 * __ROL4__(v735 - 1419157410, 3)));
                                        v736 = (v1257 * __ROL4__((char *)v1268[0] - 1419157410, 15)
                                              - __ROR4__(v1268[0], 14)) ^ v735;
                                        v1268[0] = (void *)((int)v1268[0] ^ (v736 >> 3) ^ (dwBytes
                                                                                         * (v736 ^ HIDWORD(dwBytes))));
                                        v737 = (_BYTE *)v1264;
                                        v738 = (unsigned int)v1262 ^ __ROL4__(v1268[0], 2) ^ (HIDWORD(dwBytes)
                                                                                            * __ROL4__(
                                                                                                (int)v1268[0] ^ 0x7F1137F,
                                                                                                4)) ^ v736;
                                        v1262 = (LPVOID)v720;
                                        v739 = HIDWORD(v1254) ^ (int)v1268[0];
                                        *(_BYTE *)(v1264 - 4) = v738;
                                        *v737 = v739;
                                        v740 = __ROR4__(v738, 8);
                                        *(v737 - 5) = v740;
                                        v741 = __ROR4__(v739, 8);
                                        *(v737 - 1) = v741;
                                        v742 = __ROR4__(v740, 8);
                                        *(v737 - 6) = v742;
                                        v743 = __ROR4__(v741, 8);
                                        *(v737 - 2) = v743;
                                        v744 = __ROR4__(v742, 8);
                                        v745 = __ROR4__(v743, 8);
                                        *(v737 - 7) = v744;
                                        *(v737 - 3) = v745;
                                        v714 = __ROR4__(v744, 8);
                                        v718 = __ROR4__(v745, 8);
                                        v116 = v1250-- == 1;
                                        HIDWORD(v1254) = v724;
                                        v719 = (unsigned __int8 *)v1252;
                                        v1264 = (unsigned int)(v737 + 8);
                                      }
                                      while ( !v116 );
                                      v703 = (unsigned int)v1251;
                                    }
                                    v746 = v1245;
                                    for ( n = 0; n < v703; ++n )
                                      v707 ^= v1245[n];
                                    if ( v707 == *(_QWORD *)&v1247[v703] )
                                    {
                                      v748 = (int)Src;
                                      v700 = v1245;
                                      v746 = 0;
                                    }
                                    else
                                    {
                                      v700 = v1241;
                                      v748 = -1073425151;
                                      v703 = *(_DWORD *)&psz[2];
                                    }
                                    if ( v746 )
                                    {
                                      v1093 = v746;
                                      v749 = GetProcessHeap();
                                      HeapFree(v749, 0, v1093);
                                    }
                                    if ( v748 >= 0 )
                                    {
                                      *(_DWORD *)v1258 = v700;
                                      v9 = 0x10000000;
                                      v700 = 0;
                                      v1243 = v703;
                                    }
                                    else
                                    {
LABEL_1219:
                                      v703 = v1243;
                                      v9 = -805306367;
                                    }
                                    v1268[0] = (void *)v9;
                                    if ( v700 )
                                    {
                                      v750 = GetProcessHeap();
                                      HeapFree(v750, 0, v700);
                                    }
                                    if ( v9 < 0 )
                                      goto LABEL_1261;
                                    v1262 = 0;
                                    v751 = *(_DWORD *)v1258;
                                    HIDWORD(v1254) = *(_DWORD *)v1258;
                                    if ( v703 < 4 )
                                      goto LABEL_1258;
                                    v1245 = **(char ***)v1258;
                                    v752 = RtlUIntAdd(*(unsigned int *)v1258, 4, (int *)&v1254 + 1);
                                    if ( v752 < 0 )
                                      goto LABEL_1259;
                                    v752 = RtlUIntAdd(0, 4, (int *)&v1262);
                                    if ( v752 < 0 )
                                      goto LABEL_1259;
                                    if ( v703 - (unsigned int)v1262 < 4 )
                                      goto LABEL_1258;
                                    v753 = *(_DWORD *)HIDWORD(v1254);
                                    v752 = RtlUIntAdd(HIDWORD(v1254), 4, (int *)&v1254 + 1);
                                    if ( v752 < 0 )
                                      goto LABEL_1259;
                                    v752 = RtlUIntAdd((unsigned int)v1262, 4, (int *)&v1262);
                                    if ( v752 < 0 )
                                      goto LABEL_1259;
                                    if ( v1243 - (unsigned int)v1262 < v753 )
                                      goto LABEL_1258;
                                    v752 = RtlUIntAdd((unsigned int)v1262, v753, (int *)&v1262);
                                    if ( v752 < 0 )
                                    {
LABEL_1259:
                                      v9 = v752 | 0x10000000;
                                      goto LABEL_1260;
                                    }
                                    v754 = v1243 + v751;
                                    v755 = (int *)HIDWORD(v1254);
                                    if ( v754 < v753 + HIDWORD(v1254)
                                      || *(_DWORD *)v1258 + v1243 - v753 - HIDWORD(v1254) >= 8 )
                                    {
LABEL_1258:
                                      v752 = -1073741762;
                                      goto LABEL_1259;
                                    }
                                    v756 = 0;
                                    v752 = 0;
                                    v1249 = 0;
                                    LODWORD(v1254) = 0;
                                    if ( HIDWORD(v1254) )
                                    {
                                      v752 = RtlUIntAdd(HIDWORD(v1254), v753, (int *)v1259);
                                      if ( v752 >= 0 )
                                      {
                                        v757 = *(int **)v1259;
                                        while ( v755 < v757 )
                                        {
                                          v752 = RtlUIntAdd((unsigned int)v755, 4, (int *)v1276);
                                          if ( v752 < 0 )
                                            goto LABEL_1259;
                                          if ( *(_DWORD *)v1276 > *(_DWORD *)v1259 )
                                            goto LABEL_1251;
                                          v752 = RtlUIntAdd(4u, *v755, (int *)&v1264);
                                          if ( v752 < 0 )
                                          {
                                            v758 = v1192;
                                          }
                                          else
                                          {
                                            v758 = v1264;
                                            v1192 = v1264;
                                          }
                                          if ( v752 < 0 )
                                            goto LABEL_1259;
                                          v752 = RtlUIntAdd((unsigned int)v755, v758, (int *)&v1250);
                                          if ( v752 < 0 )
                                            goto LABEL_1259;
                                          v755 = (int *)v1250;
                                          v757 = *(int **)v1259;
                                          if ( v1250 > *(_DWORD *)v1259 )
                                            goto LABEL_1251;
                                          ++v1249;
                                        }
                                        if ( v755 == v757 )
                                        {
                                          v755 = (int *)HIDWORD(v1254);
                                          v756 = (void *)v1254;
                                          goto LABEL_1248;
                                        }
LABEL_1251:
                                        v752 = -1073741811;
                                      }
                                      goto LABEL_1259;
                                    }
LABEL_1248:
                                    if ( v753 )
                                    {
                                      *(_DWORD *)v1019 = v753;
                                      v759 = GetProcessHeap();
                                      v756 = HeapAlloc(v759, 8u, *(SIZE_T *)v1019);
                                      LODWORD(v1254) = v756;
                                      if ( !v756 )
                                      {
                                        v752 = -1073741801;
                                        goto LABEL_1256;
                                      }
                                      v752 = 0;
                                    }
                                    if ( v755 )
                                    {
                                      *(_DWORD *)v1019 = v753;
                                      memcpy(v756, v755, *(size_t *)v1019);
                                      v756 = (void *)v1254;
                                    }
                                    v1230 = v756;
                                    v1228 = (char *)v1249;
LABEL_1256:
                                    if ( v752 < 0 || v1245 == v1228 )
                                      goto LABEL_1259;
                                    goto LABEL_1258;
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                    v673 = -1073741675;
                    goto LABEL_1181;
                  }
                  v654 = (v1226 + 7) & 0xFFFFFFF8;
                  if ( v654 >= v1226 )
                  {
                    v1225 = (v1226 + 7) & 0xFFFFFFF8;
                    v9 = RtlUIntAdd(v654, 8, (int *)&v1225);
                    v655 = (HMODULE)v1225;
                    v1268[0] = (void *)v9;
                    if ( v9 >= 0 )
                      goto LABEL_1077;
                  }
                  else
                  {
                    v9 = -1073741675;
                    v1268[0] = (void *)-1073741675;
                  }
                  v655 = v1193[1];
LABEL_1077:
                  LODWORD(v1254) = v655;
                  if ( v9 >= 0 )
                  {
                    if ( v1267 && v575 > 1 )
                    {
                      v660 = (_DWORD *)v1267;
                      v661 = 0;
                      v1262 = (LPVOID)v1267;
                      while ( 1 )
                      {
                        *(_DWORD *)v1276 = *v660;
                        v9 = RtlUIntAdd((unsigned int)v660, 4, (int *)&v1262);
                        v1268[0] = (void *)v9;
                        if ( v9 < 0 )
                          break;
                        v9 = RtlUIntAdd((unsigned int)v1262, *(int *)v1276, (int *)&v1262);
                        v1268[0] = (void *)v9;
                        if ( v9 < 0 )
                          break;
                        v660 = v1262;
                        if ( ++v661 )
                        {
                          v662 = *(_DWORD *)v1262;
                          v9 = RtlUIntAdd((unsigned int)v1262, 4, (int *)&v1262);
                          v1268[0] = (void *)v9;
                          if ( v9 < 0 )
                            goto LABEL_1080;
                          v1264 = v662;
                          if ( v575 <= 2 )
                            goto LABEL_1079;
                          v663 = (int *)v1267;
                          v664 = 0;
                          v1262 = (LPVOID)v1267;
                          while ( 1 )
                          {
                            v665 = *v663;
                            v9 = RtlUIntAdd((unsigned int)v663, 4, (int *)&v1262);
                            v1268[0] = (void *)v9;
                            if ( v9 < 0 )
                              break;
                            v9 = RtlUIntAdd((unsigned int)v1262, v665, (int *)&v1262);
                            v1268[0] = (void *)v9;
                            if ( v9 < 0 )
                              break;
                            v663 = (int *)v1262;
                            if ( (unsigned int)++v664 >= 2 )
                            {
                              v666 = *(LPVOID *)v1262;
                              v9 = RtlUIntAdd((unsigned int)v1262, 4, (int *)&v1262);
                              v1268[0] = (void *)v9;
                              if ( v9 >= 0 )
                                goto LABEL_1097;
                              break;
                            }
                          }
                          v666 = *(LPVOID *)v1259;
LABEL_1097:
                          if ( v9 < 0 )
                            goto LABEL_1080;
                          LODWORD(dwBytes) = 4;
                          v9 = RtlUIntAdd(4u, v1254, (int *)&dwBytes);
                          v1268[0] = (void *)v9;
                          if ( v9 < 0 )
                            goto LABEL_1080;
                          v9 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes);
                          v1268[0] = (void *)v9;
                          if ( v9 < 0 )
                            goto LABEL_1080;
                          v9 = RtlUIntAdd(dwBytes, v1264, (int *)&dwBytes);
                          v1268[0] = (void *)v9;
                          if ( v9 < 0 )
                            goto LABEL_1080;
                          v9 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes);
                          v1268[0] = (void *)v9;
                          if ( v9 < 0 )
                            goto LABEL_1080;
                          v9 = RtlUIntAdd(dwBytes, (int)v666, (int *)&dwBytes);
                          v1268[0] = (void *)v9;
                          if ( v9 < 0 )
                            goto LABEL_1080;
                          if ( (unsigned int)dwBytes > 0x400000 )
                          {
                            v9 = -2147418113;
                            goto LABEL_1260;
                          }
                          v656 = (unsigned __int8 *)dwBytes;
                          v1263 = (unsigned __int8 *)dwBytes;
                          goto LABEL_1081;
                        }
                      }
                    }
                    else
                    {
LABEL_1079:
                      v9 = -1073741811;
                      v1268[0] = (void *)-1073741811;
                    }
                  }
                  goto LABEL_1080;
                }
              }
LABEL_1371:
              v514 = (LPVOID)v1267;
              goto LABEL_931;
            }
            v9 = -1073741789;
          }
          else
          {
            v9 = -1073741811;
          }
          v1268[0] = (void *)v9;
          goto LABEL_970;
        }
LABEL_931:
        v509 = (HLOCAL)v1266;
        goto LABEL_854;
      }
      v1261 = 0;
      v1260 = 0;
      v1208 = 0;
      v1209 = 0;
      v1210 = 0;
      *(_DWORD *)v1019 = 160;
      v35 = GetProcessHeap();
      v36 = HeapAlloc(v35, 8u, *(SIZE_T *)v1019);
      *(_DWORD *)psz = v36;
      if ( !v36 )
        goto LABEL_825;
      v1260 = v36;
      qmemcpy(v36, &unk_69D42CB8, 0xA0u);
      *(_DWORD *)v1019 = 8;
      v37 = GetProcessHeap();
      v38 = HeapAlloc(v37, 8u, *(SIZE_T *)v1019);
      v39 = v38;
      if ( !v38 )
        goto LABEL_825;
      v40 = v38;
      *v38 = dword_69D42D58;
      v38[1] = dword_69D42D5C;
      v1261 = v38;
      v41 = __rdtsc();
      v1246 = HIDWORD(v41);
      Size = v41;
      v1266 = 0;
      if ( (RtlUIntAdd(4u, 4, (int *)v1276) & 0x80000000) != 0
        || (RtlUIntAdd(0, *(int *)v1276, (int *)&v1266) & 0x80000000) != 0
        || (RtlUIntAdd(4u, 160, (int *)v1276) & 0x80000000) != 0
        || (RtlUIntAdd(v1266, *(int *)v1276, (int *)&v1266) & 0x80000000) != 0
        || (RtlUIntAdd(4u, 8, (int *)v1276) & 0x80000000) != 0
        || (RtlUIntAdd(v1266, *(int *)v1276, (int *)&v1266) & 0x80000000) != 0
        || (RtlUIntAdd(4u, 8, (int *)v1276) & 0x80000000) != 0
        || (RtlUIntAdd(v1266, *(int *)v1276, (int *)&v1266) & 0x80000000) != 0 )
      {
        v298 = 0;
LABEL_828:
        if ( v298 )
        {
          v505 = GetProcessHeap();
          HeapFree(v505, 0, v298);
        }
        if ( v1210 )
        {
          v1073 = v1210;
          v506 = GetProcessHeap();
          HeapFree(v506, 0, v1073);
        }
        if ( v1260 )
        {
          v1074 = v1260;
          v507 = GetProcessHeap();
          HeapFree(v507, 0, v1074);
        }
        if ( v40 )
        {
          v508 = GetProcessHeap();
          HeapFree(v508, 0, v40);
        }
        goto LABEL_836;
      }
      v42 = v1266;
      *(_DWORD *)v1019 = v1266;
      v43 = GetProcessHeap();
      v44 = (int *)HeapAlloc(v43, 8u, *(SIZE_T *)v1019);
      v45 = v44;
      v1268[0] = v44;
      if ( v44 )
      {
        if ( (RtlUIntAdd((unsigned int)v44, 4, &v1274) & 0x80000000) != 0
          || v45 + 2 > (int *)((char *)v45 + v42)
          || (v46 = (_DWORD *)v1274,
              *v45 = 4,
              *v46 = 4,
              LODWORD(v1254) = v45,
              (RtlUIntAdd(4u, *v45, (int *)v1276) & 0x80000000) != 0)
          || (RtlUIntAdd((unsigned int)v45, *(int *)v1276, (int *)&v1254) & 0x80000000) != 0
          || (v297 = (_DWORD *)v1254, (RtlUIntAdd(v1254, 4, &v1274) & 0x80000000) != 0) )
        {
LABEL_826:
          v298 = v1268[0];
          goto LABEL_827;
        }
        v298 = v1268[0];
        if ( v297 + 41 <= (_DWORD *)((char *)v1268[0] + v1266) )
        {
          v299 = *(const void **)psz;
          *v297 = 160;
          qmemcpy((void *)v1274, v299, 0xA0u);
          v300 = (int *)v1268[0];
          v301 = 0;
          *(void **)&v1254 = v1268[0];
          do
          {
            if ( (RtlUIntAdd(4u, *v300, (int *)v1276) & 0x80000000) != 0
              || (RtlUIntAdd((unsigned int)v300, *(int *)v1276, (int *)&v1254) & 0x80000000) != 0 )
            {
              goto LABEL_826;
            }
            v300 = (int *)v1254;
            ++v301;
          }
          while ( v301 < 2 );
          if ( (RtlUIntAdd(v1254, 4, &v1274) & 0x80000000) == 0 )
          {
            v302 = (int *)v1268[0];
            if ( v300 + 3 <= (int *)((char *)v1268[0] + v1266) )
            {
              v303 = (_DWORD *)v1274;
              *v300 = 8;
              *v303 = *v39;
              v303[1] = v39[1];
              v304 = v302;
              v305 = 0;
              LODWORD(v1254) = v304;
              do
              {
                if ( (RtlUIntAdd(4u, *v304, (int *)v1276) & 0x80000000) != 0
                  || (RtlUIntAdd((unsigned int)v304, *(int *)v1276, (int *)&v1254) & 0x80000000) != 0 )
                {
                  goto LABEL_826;
                }
                v304 = (int *)v1254;
                ++v305;
              }
              while ( v305 < 3 );
              if ( (RtlUIntAdd(v1254, 4, &v1274) & 0x80000000) != 0 )
                goto LABEL_826;
              v306 = v1266;
              if ( v304 + 3 > (int *)((char *)v1268[0] + v1266) )
                goto LABEL_826;
              v307 = (unsigned int *)v1274;
              v308 = Size;
              *v304 = 8;
              *v307 = v308;
              v307[1] = v1246;
              if ( (RtlUIntAdd(4u, 4, (int *)v1276) & 0x80000000) != 0 )
                goto LABEL_826;
              v309 = *(_DWORD *)v1276;
              Src = *(void **)v1276;
              if ( (RtlUIntAdd(4u, 8, (int *)v1276) & 0x80000000) != 0
                || (RtlUIntAdd(v309, *(int *)v1276, (int *)&Src) & 0x80000000) != 0 )
              {
                goto LABEL_826;
              }
              v310 = 0;
              v1244 = 0;
              HIDWORD(v1254) = 0;
              LODWORD(dwBytes) = 0;
              *(_DWORD *)v1259 = 0;
              v1241 = 0;
              v1252 = 0;
              v1263 = 0;
              v1256 = 0;
              v1243 = 0;
              v1248 = 0;
              v311 = __rdtsc();
              *(_DWORD *)psz = HIDWORD(v311);
              *(_DWORD *)v1276 = v311;
              v1219 = 8;
              v312 = RtlUIntAdd(8u, v306, (int *)&v1219);
              if ( v312 >= 0 )
              {
                v310 = (v1219 + 7) & 0xFFFFFFF8;
                if ( v310 < v1219 )
                {
                  v312 = -1073741675;
LABEL_543:
                  v310 = HIDWORD(v1254);
                  goto LABEL_552;
                }
                *(_DWORD *)v1019 = (v1219 + 7) & 0xFFFFFFF8;
                v313 = GetProcessHeap();
                v314 = (char *)HeapAlloc(v313, 8u, *(SIZE_T *)v1019);
                if ( !v314 )
                {
                  v312 = -1073741801;
                  goto LABEL_543;
                }
                *(_DWORD *)v314 = 4;
                v1251 = v314;
                v312 = RtlUIntAdd((unsigned int)v314, 4, (int *)&v1251);
                if ( v312 < 0
                  || (v315 = (unsigned int)v1251,
                      *(_DWORD *)v1251 = v1266,
                      v312 = RtlUIntAdd(v315, 4, (int *)&v1251),
                      v312 < 0) )
                {
                  v310 = HIDWORD(v1254);
                }
                else
                {
                  *(_DWORD *)v1019 = v1266;
                  v1015 = v1268[0];
                  *(_DWORD *)&v314[v310 - 8] = *(_DWORD *)v1276;
                  v1010 = v1251;
                  *(_DWORD *)&v314[v310 - 4] = *(_DWORD *)psz;
                  memcpy(v1010, v1015, *(size_t *)v1019);
                  v1244 = v314;
                  v314 = 0;
                  HIDWORD(v1254) = v310;
                }
                if ( v314 )
                {
                  v316 = GetProcessHeap();
                  HeapFree(v316, 0, v314);
                }
              }
LABEL_552:
              v317 = v312 | 0x10000000;
              if ( v317 < 0 )
                goto LABEL_790;
              v1249 = 0;
              if ( v1244 )
              {
                if ( v310
                  && (v319 = v310 + 8,
                      *(_DWORD *)v1019 = v310 + 8,
                      *(_DWORD *)psz = v310 + 8,
                      v320 = GetProcessHeap(),
                      v321 = (char *)HeapAlloc(v320, 0, *(SIZE_T *)v1019),
                      (LODWORD(v1254) = v321) != 0) )
                {
                  v322 = 0;
                  for ( ii = 0; ii < v310; ++ii )
                    v322 ^= *((_BYTE *)v1244 + ii);
                  Size_4 = -1313519016;
                  v1274 = -937506025;
                  v1247 = (unsigned __int8 *)(v310 >> 3);
                  if ( v310 >> 3 )
                  {
                    LODWORD(v1278) = HIWORD(v1274);
                    wcscpy(&psz[2], L"쬗");
                    v1257 = HIWORD(Size_4);
                    v324 = (unsigned __int8 *)v1244 + 2;
                    v325 = 0;
                    *(_DWORD *)v1276 = 2041282895;
                    v1264 = 0;
                    v326 = -1;
                    v1250 = 0;
                    HIDWORD(dwBytes) = 19032;
                    v1245 = v321 + 7;
                    v1262 = (char *)v1244 + 2;
                    do
                    {
                      v327 = v324[1] | ((*v324 | ((*(v324 - 1) | (*(v324 - 2) << 8)) << 8)) << 8);
                      v328 = (unsigned __int8 *)v1262;
                      v329 = (*((unsigned __int8 *)v1262 + 4) | ((*((unsigned __int8 *)v1262 + 3) | (v324[2] << 8)) << 8)) << 8;
                      v1262 = (char *)v1262 + 8;
                      v330 = v328[5] | v329;
                      v331 = v330 ^ v326;
                      v1266 = v327 ^ v325 ^ (v331 - HIDWORD(dwBytes)) ^ 0xC81ECB17;
                      v332 = (__ROR4__(v1266, 7) + v1257 * __ROR4__(v1266 ^ 0xC81ECB17, 15)) ^ v331;
                      v1266 ^= *(_DWORD *)&psz[2] * __ROR4__(v332 - 1313519016, 9) - __ROR4__(v332, 10);
                      v333 = (__ROL4__(v1266, 5) + v1278 * __ROL4__(*(_DWORD *)&psz[2] ^ v1266, 4)) ^ v332;
                      v1266 ^= -937506025 - (v333 ^ 0xB1B54A58);
                      v334 = (v1257 * (v1266 - HIDWORD(dwBytes)) - (v1266 >> 6)) ^ v333;
                      v335 = (HIDWORD(dwBytes) * (*(_DWORD *)&psz[2] ^ __ROR4__(v334, 15))) ^ v1266;
                      v336 = (*(_DWORD *)&psz[2] * (v1278 + __ROR4__(~v335, 3))) ^ v334;
                      v1266 = (v336 - HIDWORD(dwBytes) + 937506025) ^ v335;
                      v337 = (v1257 * (v1278 ^ v1266)) ^ __ROR4__(v1266, 10) ^ v336;
                      v1266 ^= __ROR4__(v337, 3) ^ (*(_DWORD *)&psz[2] * __ROL4__(HIDWORD(dwBytes) ^ v337, 6));
                      v338 = (HIDWORD(dwBytes) * (__ROR4__(v1266, 15) - v1278)) ^ v337;
                      v1266 ^= (v338 >> 1) ^ (HIDWORD(dwBytes) * (v1278 ^ v338));
                      v1266 ^= (v338 >> 15) ^ (HIDWORD(dwBytes) * __ROL4__(v338 - *(_DWORD *)&psz[2], 3));
                      v339 = (v1257 * (v1266 - *(_DWORD *)&psz[2]) - (v1266 >> 13)) ^ v338;
                      v1266 ^= __ROR4__(v339, 11) ^ (*(_DWORD *)&psz[2] * __ROR4__(-1313519016 - v339, 9));
                      v340 = (v1266 + 1313519016 - v1278) ^ v339;
                      v1266 ^= HIDWORD(dwBytes) * (v340 ^ v1257) - __ROR4__(v340, 7);
                      v341 = (v1257 * __ROL4__(v1266 ^ v1278, 4) - __ROR4__(v1266, 16)) ^ v340;
                      v1266 ^= __ROR4__(v341, 4) + *(_DWORD *)&psz[2] * __ROR4__(-1313519016 - v341, 10);
                      v342 = __ROR4__(v1266, 9) ^ (v1278 * __ROR4__(v1266 + 1313519016, 4)) ^ v341;
                      v1266 ^= HIDWORD(dwBytes) * __ROL4__(v342 ^ 0xC81ECB17, 8) - __ROL4__(v342, 2);
                      v343 = (v1257 * __ROR4__(-937506025 - v1266, 11) - __ROR4__(v1266, 12)) ^ v342;
                      v344 = (v343 >> 8) ^ (*(_DWORD *)&psz[2] * (v1257 ^ v343)) ^ v1266;
                      v345 = v1245;
                      v346 = v344 ^ v343;
                      v347 = v1264 ^ v344;
                      v348 = v1250 ^ *(_DWORD *)v1276 ^ v346;
                      *(v1245 - 4) = v347;
                      *v345 = v348;
                      v349 = __ROR4__(v347, 8);
                      *(v345 - 5) = v349;
                      v350 = __ROR4__(v348, 8);
                      *(v345 - 1) = v350;
                      v351 = __ROR4__(v349, 8);
                      *(v345 - 6) = v351;
                      v352 = __ROR4__(v350, 8);
                      *(v345 - 2) = v352;
                      v353 = __ROR4__(v351, 8);
                      v354 = __ROR4__(v352, 8);
                      *(v345 - 7) = v353;
                      *(v345 - 3) = v354;
                      v326 = __ROR4__(v354, 8);
                      v116 = v1247-- == (unsigned __int8 *)1;
                      v1250 = v330;
                      v324 = (unsigned __int8 *)v1262;
                      v1245 = v345 + 8;
                      v325 = __ROR4__(v353, 8);
                      v1266 = v325;
                      v1264 = v327;
                    }
                    while ( !v116 );
                    v310 = HIDWORD(v1254);
                    v321 = (char *)v1254;
                    v319 = *(_DWORD *)psz;
                  }
                  *(_QWORD *)&v321[v310] = v322;
                  *(_DWORD *)v1019 = 24;
                  v355 = GetProcessHeap();
                  v356 = (unsigned __int8 *)HeapAlloc(v355, 8u, *(SIZE_T *)v1019);
                  v357 = v356;
                  if ( v356 )
                  {
                    *(_DWORD *)v1019 = v319;
                    *(_DWORD *)v356 = v319;
                    v358 = GetProcessHeap();
                    v359 = HeapAlloc(v358, 8u, *(SIZE_T *)v1019);
                    if ( !v359 )
                      goto LABEL_566;
                    *((_DWORD *)v357 + 1) = v359;
                    *(_DWORD *)v1019 = v319;
                    memcpy(v359, v321, *(size_t *)v1019);
                    *((_DWORD *)v357 + 2) = 160;
                    LODWORD(v1049) = 160;
                    v360 = GetProcessHeap();
                    v361 = HeapAlloc(v360, 8u, v1049);
                    if ( !v361 )
                      goto LABEL_566;
                    *((_DWORD *)v357 + 3) = v361;
                    *(_DWORD *)v1019 = 8;
                    qmemcpy(v361, &unk_69D42C10, 0xA0u);
                    *((_DWORD *)v357 + 4) = 8;
                    v362 = GetProcessHeap();
                    v363 = HeapAlloc(v362, 8u, *(SIZE_T *)v1019);
                    v321 = (char *)v1254;
                    if ( v363 )
                    {
                      *((_DWORD *)v357 + 5) = v363;
                      v318 = 0;
                      *v363 = dword_69D42CB0;
                      v1249 = v357;
                      v357 = 0;
                      v363[1] = dword_69D42CB4;
                    }
                    else
                    {
LABEL_566:
                      v318 = -1073741801;
                    }
                    if ( v357 )
                    {
                      if ( *((_DWORD *)v357 + 1) )
                      {
                        v1050 = (void *)*((_DWORD *)v357 + 1);
                        v364 = GetProcessHeap();
                        HeapFree(v364, 0, v1050);
                        *((_DWORD *)v357 + 1) = 0;
                      }
                      if ( *((_DWORD *)v357 + 3) )
                      {
                        v1051 = (void *)*((_DWORD *)v357 + 3);
                        v365 = GetProcessHeap();
                        HeapFree(v365, 0, v1051);
                        *((_DWORD *)v357 + 3) = 0;
                      }
                      if ( *((_DWORD *)v357 + 5) )
                      {
                        v1052 = (void *)*((_DWORD *)v357 + 5);
                        v366 = GetProcessHeap();
                        HeapFree(v366, 0, v1052);
                        *((_DWORD *)v357 + 5) = 0;
                      }
                      v367 = GetProcessHeap();
                      HeapFree(v367, 0, v357);
                    }
                  }
                  else
                  {
                    v318 = -1073741801;
                  }
                  if ( v318 < 0 )
                  {
                    v368 = v1249;
                  }
                  else
                  {
                    v368 = 0;
                    LODWORD(dwBytes) = v1249;
                  }
                  v369 = GetProcessHeap();
                  HeapFree(v369, 0, v321);
                  if ( v368 )
                  {
                    if ( *((_DWORD *)v368 + 1) )
                    {
                      v1053 = (void *)*((_DWORD *)v368 + 1);
                      v370 = GetProcessHeap();
                      HeapFree(v370, 0, v1053);
                      *((_DWORD *)v368 + 1) = 0;
                    }
                    if ( *((_DWORD *)v368 + 3) )
                    {
                      v1054 = (void *)*((_DWORD *)v368 + 3);
                      v371 = GetProcessHeap();
                      HeapFree(v371, 0, v1054);
                      *((_DWORD *)v368 + 3) = 0;
                    }
                    if ( *((_DWORD *)v368 + 5) )
                    {
                      v1055 = (void *)*((_DWORD *)v368 + 5);
                      v372 = GetProcessHeap();
                      HeapFree(v372, 0, v1055);
                      *((_DWORD *)v368 + 5) = 0;
                    }
                    v373 = GetProcessHeap();
                    HeapFree(v373, 0, v368);
                  }
                }
                else
                {
                  v318 = -1073741823;
                }
              }
              else
              {
                v318 = -1073741811;
              }
              v317 = v318 | 0x10000000;
              if ( v317 < 0 )
                goto LABEL_790;
              v374 = dwBytes;
              v375 = *(_DWORD *)dwBytes;
              HIDWORD(dwBytes) = 4;
              v376 = RtlUIntAdd(4u, v375, (int *)&dwBytes + 1);
              if ( v376 >= 0
                && (v376 = RtlUIntAdd(HIDWORD(dwBytes), 4, (int *)&dwBytes + 1), v376 >= 0)
                && (v376 = RtlUIntAdd(HIDWORD(dwBytes), *(_DWORD *)(v374 + 8), (int *)&dwBytes + 1), v376 >= 0)
                && (v376 = RtlUIntAdd(HIDWORD(dwBytes), 4, (int *)&dwBytes + 1), v376 >= 0)
                && (v377 = RtlUIntAdd(HIDWORD(dwBytes), *(_DWORD *)(v374 + 16), (int *)&dwBytes + 1),
                    v378 = (void *)HIDWORD(dwBytes),
                    v376 = v377,
                    v377 >= 0)
                || (v378 = v1163, v376 >= 0) )
              {
                *(_DWORD *)v1019 = v378;
                v379 = GetProcessHeap();
                v380 = HeapAlloc(v379, 8u, *(SIZE_T *)v1019);
                v381 = v380;
                if ( v380 )
                {
                  v1266 = (unsigned int)v380;
                  *v380 = *(_DWORD *)dwBytes;
                  v376 = RtlUIntAdd((unsigned int)v380, 4, (int *)&v1266);
                  if ( v376 >= 0 )
                  {
                    v382 = (int *)dwBytes;
                    *(_DWORD *)v1019 = *(_DWORD *)dwBytes;
                    memcpy((void *)v1266, *(const void **)(dwBytes + 4), *(size_t *)v1019);
                    v376 = RtlUIntAdd(v1266, *v382, (int *)&v1266);
                    if ( v376 >= 0 )
                    {
                      v383 = v1266;
                      *(_DWORD *)v1266 = *(_DWORD *)(dwBytes + 8);
                      v376 = RtlUIntAdd(v383, 4, (int *)&v1266);
                      if ( v376 >= 0 )
                      {
                        v384 = dwBytes;
                        *(_DWORD *)v1019 = *(_DWORD *)(dwBytes + 8);
                        memcpy((void *)v1266, *(const void **)(dwBytes + 12), *(size_t *)v1019);
                        v376 = RtlUIntAdd(v1266, *(_DWORD *)(v384 + 8), (int *)&v1266);
                        if ( v376 >= 0 )
                        {
                          v385 = v1266;
                          *(_DWORD *)v1266 = *(_DWORD *)(dwBytes + 16);
                          v376 = RtlUIntAdd(v385, 4, (int *)&v1266);
                          if ( v376 >= 0 )
                          {
                            v386 = dwBytes;
                            *(_DWORD *)v1019 = *(_DWORD *)(dwBytes + 16);
                            memcpy((void *)v1266, *(const void **)(dwBytes + 20), *(size_t *)v1019);
                            v376 = RtlUIntAdd(v1266, *(_DWORD *)(v386 + 16), (int *)&v1266);
                            if ( v376 >= 0 )
                            {
                              *(_DWORD *)v1259 = v381;
                              v381 = 0;
                              v1241 = v378;
                            }
                          }
                        }
                      }
                    }
                  }
                  if ( v381 )
                  {
                    v387 = GetProcessHeap();
                    HeapFree(v387, 0, v381);
                  }
                }
                else
                {
                  v376 = -1073741801;
                }
              }
              v317 = v376 | 0x10000000;
              if ( v317 < 0 )
                goto LABEL_790;
              v1264 = 0;
              LODWORD(v1254) = 0;
              v1218[0] = 8;
              v388 = RtlUIntAdd(8u, (int)Src, v1218);
              v317 = v388 | 0x10000000;
              if ( v388 < 0 )
              {
LABEL_616:
                v392 = v1263;
LABEL_617:
                if ( v317 < 0 )
                  goto LABEL_790;
                *(_DWORD *)v1019 = v392;
                v393 = GetProcessHeap();
                v394 = HeapAlloc(v393, 8u, *(SIZE_T *)v1019);
                if ( v394 )
                {
                  v395 = v394;
                  v1252 = v394;
                  v317 = 0x10000000;
                }
                else
                {
                  v395 = v1252;
                  v317 = -805306345;
                }
                if ( v317 < 0 )
                  goto LABEL_790;
                if ( !*(_DWORD *)v1259 || !v395 )
                {
                  v317 = -2147024809;
LABEL_790:
                  v433 = v1256;
                  goto LABEL_791;
                }
                v1170 = 0;
                v1168[0] = *(_DWORD *)v1259;
                v1168[2] = (unsigned int)v1241;
                v1168[1] = (unsigned int)v395;
                v1169 = v392;
                if ( GetModuleHandleExW(1u, L"ntdll.dll", hModule)
                  && (v404 = (NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG))GetProcAddress(
                                                                                                     hModule[0],
                                                                                                     "NtQuerySystemInformation")) != 0 )
                {
                  v405 = ((int (__thiscall *)(NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG), int, unsigned int *, int, _DWORD))v404)(
                           v404,
                           134,
                           v1168,
                           20,
                           0);
                  v317 = v405 | 0x10000000;
                  if ( v405 >= 0 )
                  {
                    v392 = v1169;
                    v1263 = v1169;
                  }
                }
                else
                {
                  v402 = GetLastError();
                  v317 = v402;
                  v403 = v402 < 0;
                  if ( v402 > 0 )
                  {
                    v317 = (unsigned __int16)v402 | 0x80070000;
                    v403 = 1;
                  }
                  if ( !v403 )
                    v317 = -2147467259;
                }
                if ( v317 == -805306333 )
                {
                  v317 = -2147024774;
                  goto LABEL_790;
                }
                if ( v317 < 0 )
                  goto LABEL_790;
                v406 = 0;
                if ( (unsigned int)v392 < 4 )
                  goto LABEL_657;
                v408 = *(_DWORD *)v1252;
                v409 = (char *)v1252 + 4;
                if ( (char *)v1252 + 4 >= v1252 )
                {
                  if ( (unsigned int)(v392 - 4) < v408 )
                    goto LABEL_657;
                  v410 = &v409[v408];
                  if ( &v409[v408] >= v409 && v408 < 0xFFFFFFFC )
                  {
                    if ( (unsigned int)&v1263[-v408 - 4] < 4 )
                      goto LABEL_657;
                    v411 = *(_DWORD *)v410;
                    *(_DWORD *)psz = *(_DWORD *)v410;
                    v1251 = v410 + 4;
                    if ( v410 + 4 >= v410 )
                    {
                      v412 = v408 + 8;
                      if ( v408 + 8 >= v408 + 4 )
                      {
                        if ( (unsigned int)&v1263[-v412] < v411 )
                          goto LABEL_657;
                        if ( &v1251[v411] >= v1251 && v412 + v411 >= v412 )
                        {
                          if ( (unsigned int)&v1263[-v412 - v411] < 4 )
                            goto LABEL_657;
                          v1264 = *(_DWORD *)&v1251[v411];
                          v1250 = (unsigned int)&v1251[v411 + 4];
                          if ( v1250 >= (unsigned int)&v1251[v411] )
                          {
                            v413 = v412 + v411;
                            v414 = v412 + v411 + 4;
                            if ( v414 >= v413 )
                            {
                              if ( (unsigned int)&v1263[-v414] < v1264 )
                                goto LABEL_657;
                              *(_DWORD *)v1276 = v414 + v1264;
                              if ( v414 + v1264 >= v414 )
                              {
                                if ( v1263 == *(unsigned __int8 **)v1276
                                  && (unsigned __int8 *)(v1264 + v411 + v408 + 12) == v1263 )
                                {
                                  *(_DWORD *)v1019 = 24;
                                  v415 = GetProcessHeap();
                                  v416 = (char *)HeapAlloc(v415, 8u, *(SIZE_T *)v1019);
                                  if ( !v416 )
                                  {
                                    v407 = -1073741801;
LABEL_699:
                                    if ( v407 >= 0 )
                                    {
                                      v1256 = v406;
                                      v406 = 0;
                                    }
                                    if ( v406 )
                                    {
                                      if ( *((_DWORD *)v406 + 1) )
                                      {
                                        v1059 = (void *)*((_DWORD *)v406 + 1);
                                        v429 = GetProcessHeap();
                                        HeapFree(v429, 0, v1059);
                                        *((_DWORD *)v406 + 1) = 0;
                                      }
                                      if ( *((_DWORD *)v406 + 3) )
                                      {
                                        v1060 = (void *)*((_DWORD *)v406 + 3);
                                        v430 = GetProcessHeap();
                                        HeapFree(v430, 0, v1060);
                                        *((_DWORD *)v406 + 3) = 0;
                                      }
                                      if ( *((_DWORD *)v406 + 5) )
                                      {
                                        v1061 = (void *)*((_DWORD *)v406 + 5);
                                        v431 = GetProcessHeap();
                                        HeapFree(v431, 0, v1061);
                                        *((_DWORD *)v406 + 5) = 0;
                                      }
                                      v432 = GetProcessHeap();
                                      HeapFree(v432, 0, v406);
                                    }
LABEL_710:
                                    v317 = v407 | 0x10000000;
                                    v433 = v1256;
                                    if ( v317 >= 0 )
                                    {
                                      v434 = 0;
                                      v1239 = 0;
                                      v1242 = 0;
                                      if ( v1256 )
                                      {
                                        v435 = (char *)*((_DWORD *)v1256 + 1);
                                        Size = (unsigned int)v435;
                                        if ( v435 )
                                        {
                                          v436 = *(_DWORD *)v1256;
                                          if ( !*(_DWORD *)v1256 )
                                          {
                                            v317 = -805306355;
                                            goto LABEL_790;
                                          }
                                          v1246 = 0;
                                          v437 = v436 - 8;
                                          *(_DWORD *)v1019 = v437;
                                          v1251 = (char *)v437;
                                          v438 = GetProcessHeap();
                                          v439 = (char *)HeapAlloc(v438, 0, *(SIZE_T *)v1019);
                                          v1245 = v439;
                                          if ( !v439 )
                                            goto LABEL_749;
                                          *(_DWORD *)v1258 = v439;
                                          Size_4 = -1419157410;
                                          v440 = 0;
                                          v441 = 0;
                                          v1274 = 133239679;
                                          v442 = v435;
                                          v1253 = v435;
                                          v443 = v437 & 7;
                                          if ( (v437 & 7) != 0 )
                                          {
                                            HIDWORD(v1254) = 0;
                                            v1262 = 0;
                                            v1264 = 0;
                                            v444 = (unsigned __int8 *)v1253;
                                            v445 = 56;
                                            do
                                            {
                                              v446 = *v444++;
                                              if ( v440 >= 4 )
                                                HIDWORD(v1254) |= v446 << v445;
                                              else
                                                v1262 = (LPVOID)((v446 << (v445 - 32)) | (unsigned int)v1262);
                                              v445 -= 8;
                                              v440 = v1264 + 1;
                                              v1264 = v440;
                                            }
                                            while ( v440 < v443 );
                                            v1253 = v444;
                                            v437 = (unsigned int)v1251;
                                            v447 = (unsigned int)v1262 ^ 0x92F65A5;
                                            v448 = HIDWORD(v1254) ^ 0x699A899C;
                                            v1267 = (unsigned int)v1262 ^ 0x92F65A5;
                                            v449 = 0;
                                            v1266 = HIDWORD(v1254) ^ 0x699A899C;
                                            LODWORD(v1254) = (unsigned int)v1262 ^ 0x92F65A5;
                                            v1249 = (unsigned __int8 *)(HIDWORD(v1254) ^ 0x699A899C);
                                            if ( v443 )
                                            {
                                              v450 = *(_BYTE **)v1258;
                                              do
                                              {
                                                *(_DWORD *)v1276 = v450 + 1;
                                                if ( v449 >= 4 )
                                                {
                                                  v1249 = (unsigned __int8 *)__ROL4__(v1249, 8);
                                                  v451 = (char)v1249;
                                                }
                                                else
                                                {
                                                  LODWORD(v1254) = __ROL4__(v1254, 8);
                                                  v451 = v1254;
                                                }
                                                *v450 = v451;
                                                ++v449;
                                                v450 = *(_BYTE **)v1276;
                                              }
                                              while ( v449 < v443 );
                                              v448 = v1266;
                                              v437 = (unsigned int)v1251;
                                              *(_DWORD *)v1258 = *(_DWORD *)v1276;
                                              v447 = v1267;
                                            }
                                            if ( (unsigned int)v443 <= 4 )
                                            {
                                              v1266 = 0;
                                              if ( (unsigned int)v443 < 4 )
                                                v1267 = v447 >> (8 * (4 - v443)) << (8 * (4 - v443));
                                            }
                                            else
                                            {
                                              v1266 = v448 >> (8 * (8 - v443)) << (8 * (8 - v443));
                                            }
                                            v442 = (char *)v1253;
                                          }
                                          else
                                          {
                                            HIDWORD(v1254) = -1;
                                            v1262 = 0;
                                            v1266 = 0;
                                            v1267 = 0;
                                          }
                                          v1250 = v437 >> 3;
                                          if ( v437 >> 3 )
                                          {
                                            LODWORD(v1278) = HIWORD(v1274);
                                            v1257 = 4991;
                                            v452 = v1267;
                                            wcscpy(&psz[2], L"恞");
                                            HIDWORD(dwBytes) = HIWORD(Size_4);
                                            *(_DWORD *)v1276 = -1399295199;
                                            v453 = (unsigned __int8 *)(v442 + 2);
                                            v1264 = *(_DWORD *)v1258 + 7;
                                            do
                                            {
                                              v454 = v453[1] | ((*v453 | ((*(v453 - 1) | (*(v453 - 2) << 8)) << 8)) << 8);
                                              v455 = v454 ^ v452;
                                              v456 = v453[5] | ((v453[4] | ((v453[3] | (v453[2] << 8)) << 8)) << 8);
                                              *(_DWORD *)psz = v453 + 8;
                                              v457 = *(_DWORD *)v1276 ^ v455 ^ v456 ^ v1266;
                                              v1267 = (__ROL4__(v457, 10) + v1257 * __ROL4__(v457 + 1419157410, 5)) ^ v455;
                                              v458 = (HIDWORD(dwBytes) * __ROR4__(v1267 + 133239679, 9)
                                                    - __ROL4__(v1267, 2)) ^ v457;
                                              v1267 ^= *(_DWORD *)&psz[2] * (v458 - v1257) - (v458 >> 13);
                                              v459 = (v1278 * __ROL4__(v1267 ^ HIDWORD(dwBytes), 6) - __ROL4__(v1267, 2)) ^ v458;
                                              v1267 ^= 133239679 - (v459 ^ 0xAB69605E);
                                              v460 = (HIDWORD(dwBytes) * (v1267 ^ v1257)) ^ __ROR4__(v1267, 6) ^ v459;
                                              v1267 ^= __ROL4__(v460, 2)
                                                     + *(_DWORD *)&psz[2] * __ROR4__(v460 + 133239679, 15);
                                              v461 = (v1278 * __ROR4__(v1267 + 1419157410, 14) - __ROL4__(v1267, 8)) ^ v460;
                                              v462 = __ROR4__(v461, 10) ^ (v1257 * __ROR4__(v461 ^ 0xAB69605E, 12)) ^ v1267;
                                              v463 = (v462 >> 10) ^ (HIDWORD(dwBytes) * (v462 ^ v1278)) ^ v461;
                                              v1267 = (v1278 * (*(_DWORD *)&psz[2] + __ROR4__(~v463, 5))) ^ v462;
                                              v1266 = v463 ^ (v1267 - v1278) ^ 0xAB69605E;
                                              v464 = ((v1266 >> 2) + v1257 * __ROL4__(v1278 ^ v1266, 2)) ^ v1267;
                                              v1266 ^= __ROL4__(v464, 7)
                                                     + HIDWORD(dwBytes) * __ROR4__(v464 - 133239679, 6);
                                              v465 = (*(_DWORD *)&psz[2] * (v1257 ^ v1266) + __ROR4__(v1266, 9)) ^ v464;
                                              v1266 ^= __ROL4__(v465, 7) + v1278 * __ROL4__(HIDWORD(dwBytes) ^ v465, 5);
                                              v466 = v465 ^ v1266 ^ 0xAC987321;
                                              v1266 ^= v1257 * (__ROR4__(v466, 3) - HIDWORD(dwBytes));
                                              v467 = (*(_DWORD *)&psz[2] * __ROR4__(v1266 - 133239679, 1)
                                                    - __ROR4__(v1266, 6)) ^ v466;
                                              v1266 ^= __ROL4__(v467, 14) + v1278 * __ROL4__(v467 - 1419157410, 3);
                                              v468 = (v1257 * __ROL4__(v1266 - 1419157410, 15) - __ROR4__(v1266, 14)) ^ v467;
                                              v1266 ^= (v468 >> 3) ^ (HIDWORD(dwBytes) * (*(_DWORD *)&psz[2] ^ v468));
                                              v469 = HIDWORD(v1254) ^ v1266;
                                              v470 = (unsigned int)v1262 ^ __ROL4__(v1266, 2) ^ (*(_DWORD *)&psz[2]
                                                                                               * __ROL4__(
                                                                                                   v1266 ^ 0x7F1137F,
                                                                                                   4)) ^ v468;
                                              v1267 = v470;
                                              v471 = (_BYTE *)v1264;
                                              v1262 = (LPVOID)v454;
                                              HIDWORD(v1254) = v456;
                                              *(_BYTE *)(v1264 - 4) = v470;
                                              *v471 = v469;
                                              v472 = __ROR4__(v470, 8);
                                              *(v471 - 5) = v472;
                                              v473 = __ROR4__(v469, 8);
                                              *(v471 - 1) = v473;
                                              v474 = __ROR4__(v472, 8);
                                              *(v471 - 6) = v474;
                                              v475 = __ROR4__(v473, 8);
                                              *(v471 - 2) = v475;
                                              v476 = __ROR4__(v474, 8);
                                              v477 = __ROR4__(v475, 8);
                                              *(v471 - 7) = v476;
                                              *(v471 - 3) = v477;
                                              v452 = __ROR4__(v476, 8);
                                              v116 = v1250-- == 1;
                                              v1264 = (unsigned int)(v471 + 8);
                                              v453 = *(unsigned __int8 **)psz;
                                              v1266 = __ROR4__(v477, 8);
                                            }
                                            while ( !v116 );
                                            v437 = (unsigned int)v1251;
                                          }
                                          v478 = v1245;
                                          for ( jj = 0; jj < v437; ++jj )
                                            v441 ^= v1245[jj];
                                          if ( v441 == *(_QWORD *)(v437 + Size) )
                                          {
                                            v480 = v1246;
                                            v434 = v1245;
                                            v478 = 0;
                                          }
                                          else
                                          {
                                            v434 = v1242;
                                            v480 = -1073425151;
                                            v437 = (unsigned int)v1239;
                                          }
                                          if ( v478 )
                                          {
                                            v1062 = v478;
                                            v481 = GetProcessHeap();
                                            HeapFree(v481, 0, v1062);
                                          }
                                          if ( v480 >= 0 )
                                          {
                                            v1243 = (unsigned int)v434;
                                            v317 = 0x10000000;
                                            v434 = 0;
                                            v1248 = (const void **)v437;
                                          }
                                          else
                                          {
LABEL_749:
                                            v437 = (unsigned int)v1248;
                                            v317 = -805306367;
                                          }
                                          if ( v434 )
                                          {
                                            v482 = GetProcessHeap();
                                            HeapFree(v482, 0, v434);
                                          }
                                          if ( v317 < 0 )
                                            goto LABEL_790;
                                          v1262 = 0;
                                          HIDWORD(v1254) = v1243;
                                          if ( v437 < 4 )
                                            goto LABEL_788;
                                          v1246 = *(_DWORD *)v1243;
                                          v483 = RtlUIntAdd(v1243, 4, (int *)&v1254 + 1);
                                          if ( v483 < 0 )
                                            goto LABEL_789;
                                          v483 = RtlUIntAdd(0, 4, (int *)&v1262);
                                          if ( v483 < 0 )
                                            goto LABEL_789;
                                          if ( v437 - (unsigned int)v1262 < 4 )
                                            goto LABEL_788;
                                          v484 = *(_DWORD *)HIDWORD(v1254);
                                          v483 = RtlUIntAdd(HIDWORD(v1254), 4, (int *)&v1254 + 1);
                                          if ( v483 < 0 )
                                            goto LABEL_789;
                                          v483 = RtlUIntAdd((unsigned int)v1262, 4, (int *)&v1262);
                                          if ( v483 < 0 )
                                            goto LABEL_789;
                                          if ( v437 - (unsigned int)v1262 < v484 )
                                            goto LABEL_788;
                                          v483 = RtlUIntAdd((unsigned int)v1262, v484, (int *)&v1262);
                                          if ( v483 < 0 )
                                          {
LABEL_789:
                                            v317 = v483 | 0x10000000;
                                            goto LABEL_790;
                                          }
                                          v485 = (int *)HIDWORD(v1254);
                                          if ( (unsigned int)v1248 + v1243 < HIDWORD(v1254) + v484
                                            || (unsigned int)v1248 + v1243 - v484 - HIDWORD(v1254) >= 8 )
                                          {
LABEL_788:
                                            v483 = -1073741762;
                                            goto LABEL_789;
                                          }
                                          v486 = 0;
                                          v483 = 0;
                                          *(_DWORD *)v1258 = 0;
                                          v1249 = 0;
                                          if ( HIDWORD(v1254) )
                                          {
                                            v483 = RtlUIntAdd(HIDWORD(v1254), v484, (int *)&v1254);
                                            if ( v483 >= 0 )
                                            {
                                              v487 = (int *)v1254;
                                              while ( v485 < v487 )
                                              {
                                                v483 = RtlUIntAdd((unsigned int)v485, 4, (int *)v1276);
                                                if ( v483 < 0 )
                                                  goto LABEL_789;
                                                if ( *(_DWORD *)v1276 > (unsigned int)v1254 )
                                                  goto LABEL_781;
                                                v483 = RtlUIntAdd(4u, *v485, (int *)psz);
                                                if ( v483 < 0 )
                                                {
                                                  v488 = v1200;
                                                }
                                                else
                                                {
                                                  v488 = *(_DWORD *)psz;
                                                  v1200 = *(_DWORD *)psz;
                                                }
                                                if ( v483 < 0 )
                                                  goto LABEL_789;
                                                v483 = RtlUIntAdd((unsigned int)v485, v488, (int *)&Size);
                                                if ( v483 < 0 )
                                                  goto LABEL_789;
                                                v485 = (int *)Size;
                                                v487 = (int *)v1254;
                                                if ( Size > (unsigned int)v1254 )
                                                  goto LABEL_781;
                                                ++*(_DWORD *)v1258;
                                              }
                                              if ( v485 == v487 )
                                              {
                                                v485 = (int *)HIDWORD(v1254);
                                                v486 = v1249;
                                                goto LABEL_778;
                                              }
LABEL_781:
                                              v483 = -1073741811;
                                            }
                                            goto LABEL_789;
                                          }
LABEL_778:
                                          if ( v484 )
                                          {
                                            *(_DWORD *)v1019 = v484;
                                            v489 = GetProcessHeap();
                                            v486 = (unsigned __int8 *)HeapAlloc(v489, 8u, *(SIZE_T *)v1019);
                                            v1249 = v486;
                                            if ( !v486 )
                                            {
                                              v483 = -1073741801;
                                              goto LABEL_786;
                                            }
                                            v483 = 0;
                                          }
                                          if ( v485 )
                                          {
                                            *(_DWORD *)v1019 = v484;
                                            memcpy(v486, v485, *(size_t *)v1019);
                                            v486 = v1249;
                                          }
                                          v1210 = v486;
                                          v1208 = *(const void **)v1258;
LABEL_786:
                                          if ( v483 < 0 || (const void *)v1246 == v1208 )
                                            goto LABEL_789;
                                          goto LABEL_788;
                                        }
                                      }
                                      v317 = -805306355;
                                    }
LABEL_791:
                                    if ( v1244 )
                                    {
                                      v1063 = v1244;
                                      v490 = GetProcessHeap();
                                      HeapFree(v490, 0, v1063);
                                    }
                                    v491 = (_DWORD *)dwBytes;
                                    if ( (_DWORD)dwBytes )
                                    {
                                      if ( *(_DWORD *)(dwBytes + 4) )
                                      {
                                        v1064 = *(void **)(dwBytes + 4);
                                        v492 = GetProcessHeap();
                                        HeapFree(v492, 0, v1064);
                                        v491[1] = 0;
                                      }
                                      if ( v491[3] )
                                      {
                                        v1065 = (void *)v491[3];
                                        v493 = GetProcessHeap();
                                        HeapFree(v493, 0, v1065);
                                        v491[3] = 0;
                                      }
                                      if ( v491[5] )
                                      {
                                        v1066 = (void *)v491[5];
                                        v494 = GetProcessHeap();
                                        HeapFree(v494, 0, v1066);
                                        v491[5] = 0;
                                      }
                                      v495 = GetProcessHeap();
                                      HeapFree(v495, 0, v491);
                                    }
                                    if ( *(_DWORD *)v1259 )
                                    {
                                      v1067 = *(void **)v1259;
                                      v496 = GetProcessHeap();
                                      HeapFree(v496, 0, v1067);
                                    }
                                    if ( v1252 )
                                    {
                                      v1068 = v1252;
                                      v497 = GetProcessHeap();
                                      HeapFree(v497, 0, v1068);
                                    }
                                    if ( v433 )
                                    {
                                      if ( *((_DWORD *)v433 + 1) )
                                      {
                                        v1069 = (void *)*((_DWORD *)v433 + 1);
                                        v498 = GetProcessHeap();
                                        HeapFree(v498, 0, v1069);
                                        *((_DWORD *)v433 + 1) = 0;
                                      }
                                      if ( *((_DWORD *)v433 + 3) )
                                      {
                                        v1070 = (void *)*((_DWORD *)v433 + 3);
                                        v499 = GetProcessHeap();
                                        HeapFree(v499, 0, v1070);
                                        *((_DWORD *)v433 + 3) = 0;
                                      }
                                      if ( *((_DWORD *)v433 + 5) )
                                      {
                                        v1071 = (void *)*((_DWORD *)v433 + 5);
                                        v500 = GetProcessHeap();
                                        HeapFree(v500, 0, v1071);
                                        *((_DWORD *)v433 + 5) = 0;
                                      }
                                      v501 = GetProcessHeap();
                                      HeapFree(v501, 0, v433);
                                    }
                                    if ( v1243 )
                                    {
                                      v1072 = (void *)v1243;
                                      v502 = GetProcessHeap();
                                      HeapFree(v502, 0, v1072);
                                    }
                                    if ( v317 >= 0 )
                                    {
                                      v503 = (unsigned int)v1208;
                                      if ( v1208 )
                                      {
                                        v504 = (int *)v1210;
                                        if ( v1210 )
                                        {
                                          v1264 = (unsigned int)v1210;
                                          if ( (RtlUIntAdd((unsigned int)v1210, 4, (int *)&v1264) & 0x80000000) == 0
                                            && *v504 == 4
                                            && *(*v504 != 0 ? (int *)v1264 : 0) >= 0
                                            && v503 > 1 )
                                          {
                                            v1251 = (char *)v504;
                                            if ( (RtlUIntAdd((unsigned int)v504, 4, (int *)&v1251) & 0x80000000) == 0 )
                                              RtlUIntAdd((unsigned int)v1251, *v504, (int *)&v1251);
                                          }
                                        }
                                      }
                                    }
                                    goto LABEL_826;
                                  }
                                  if ( v1252 == (LPVOID)-4 )
                                  {
                                    *(_DWORD *)v416 = 0;
                                    *((_DWORD *)v416 + 1) = 0;
                                  }
                                  else
                                  {
                                    *(_DWORD *)v1019 = v408;
                                    *(_DWORD *)v416 = v408;
                                    v417 = GetProcessHeap();
                                    v418 = HeapAlloc(v417, 8u, *(SIZE_T *)v1019);
                                    if ( !v418 )
                                    {
LABEL_679:
                                      v407 = -1073741801;
                                      goto LABEL_691;
                                    }
                                    *((_DWORD *)v416 + 1) = v418;
                                    *(_DWORD *)v1019 = v408;
                                    memcpy(v418, (char *)v1252 + 4, *(size_t *)v1019);
                                  }
                                  if ( v1251 )
                                  {
                                    v419 = *(_DWORD *)psz;
                                    *(_DWORD *)v1019 = *(_DWORD *)psz;
                                    *((_DWORD *)v416 + 2) = *(_DWORD *)psz;
                                    v420 = GetProcessHeap();
                                    v421 = HeapAlloc(v420, 8u, *(SIZE_T *)v1019);
                                    if ( !v421 )
                                      goto LABEL_679;
                                    *((_DWORD *)v416 + 3) = v421;
                                    *(_DWORD *)v1019 = v419;
                                    memcpy(v421, v1251, *(size_t *)v1019);
                                  }
                                  else
                                  {
                                    *((_DWORD *)v416 + 2) = 0;
                                    *((_DWORD *)v416 + 3) = 0;
                                  }
                                  if ( v1250 )
                                  {
                                    v422 = v1264;
                                    *(_DWORD *)v1019 = v1264;
                                    *((_DWORD *)v416 + 4) = v1264;
                                    v423 = GetProcessHeap();
                                    v424 = HeapAlloc(v423, 8u, *(SIZE_T *)v1019);
                                    if ( !v424 )
                                      goto LABEL_679;
                                    *((_DWORD *)v416 + 5) = v424;
                                    *(_DWORD *)v1019 = v422;
                                    memcpy(v424, (const void *)v1250, *(size_t *)v1019);
                                  }
                                  else
                                  {
                                    *((_DWORD *)v416 + 4) = 0;
                                    *((_DWORD *)v416 + 5) = 0;
                                  }
                                  v406 = v416;
                                  v416 = 0;
                                  v407 = 0;
LABEL_691:
                                  if ( v416 )
                                  {
                                    if ( *((_DWORD *)v416 + 1) )
                                    {
                                      v1056 = (void *)*((_DWORD *)v416 + 1);
                                      v425 = GetProcessHeap();
                                      HeapFree(v425, 0, v1056);
                                      *((_DWORD *)v416 + 1) = 0;
                                    }
                                    if ( *((_DWORD *)v416 + 3) )
                                    {
                                      v1057 = (void *)*((_DWORD *)v416 + 3);
                                      v426 = GetProcessHeap();
                                      HeapFree(v426, 0, v1057);
                                      *((_DWORD *)v416 + 3) = 0;
                                    }
                                    if ( *((_DWORD *)v416 + 5) )
                                    {
                                      v1058 = (void *)*((_DWORD *)v416 + 5);
                                      v427 = GetProcessHeap();
                                      HeapFree(v427, 0, v1058);
                                      *((_DWORD *)v416 + 5) = 0;
                                    }
                                    v428 = GetProcessHeap();
                                    HeapFree(v428, 0, v416);
                                  }
                                  goto LABEL_699;
                                }
LABEL_657:
                                v407 = -1073741762;
                                goto LABEL_710;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
                v407 = -1073741675;
                goto LABEL_710;
              }
              v389 = (v1218[0] + 7) & 0xFFFFFFF8;
              if ( v389 >= v1218[0] )
              {
                v1216 = (v1218[0] + 7) & 0xFFFFFFF8;
                v390 = RtlUIntAdd(v389, 8, (int *)&v1216);
                v391 = (HMODULE)v1216;
                v317 = v390;
                if ( v390 >= 0 )
                {
LABEL_614:
                  if ( v1268[0] )
                  {
                    v396 = v1268[0];
                    v397 = 0;
                    v1262 = v1268[0];
                    while ( 1 )
                    {
                      *(_DWORD *)v1276 = *v396;
                      v317 = RtlUIntAdd((unsigned int)v396, 4, (int *)&v1262);
                      if ( v317 < 0 )
                        break;
                      v317 = RtlUIntAdd((unsigned int)v1262, *(int *)v1276, (int *)&v1262);
                      if ( v317 < 0 )
                        break;
                      v396 = v1262;
                      if ( ++v397 )
                      {
                        v398 = *(_DWORD *)v1262;
                        v317 = RtlUIntAdd((unsigned int)v1262, 4, (int *)&v1262);
                        if ( v317 >= 0 )
                        {
                          v1264 = v398;
                          v399 = v1268[0];
                          v400 = 0;
                          v1262 = v1268[0];
                          while ( 1 )
                          {
                            *(_DWORD *)v1276 = *v399;
                            v317 = RtlUIntAdd((unsigned int)v399, 4, (int *)&v1262);
                            if ( v317 < 0 )
                              break;
                            v317 = RtlUIntAdd((unsigned int)v1262, *(int *)v1276, (int *)&v1262);
                            if ( v317 < 0 )
                              break;
                            v399 = v1262;
                            if ( (unsigned int)++v400 >= 2 )
                            {
                              v401 = *(_DWORD *)v1262;
                              v317 = RtlUIntAdd((unsigned int)v1262, 4, (int *)&v1262);
                              if ( v317 < 0 )
                                goto LABEL_616;
                              HIDWORD(dwBytes) = 4;
                              v317 = RtlUIntAdd(4u, (int)v391, (int *)&dwBytes + 1);
                              if ( v317 < 0 )
                                goto LABEL_616;
                              v317 = RtlUIntAdd(HIDWORD(dwBytes), 4, (int *)&dwBytes + 1);
                              if ( v317 < 0 )
                                goto LABEL_616;
                              v317 = RtlUIntAdd(HIDWORD(dwBytes), v1264, (int *)&dwBytes + 1);
                              if ( v317 < 0 )
                                goto LABEL_616;
                              v317 = RtlUIntAdd(HIDWORD(dwBytes), 4, (int *)&dwBytes + 1);
                              if ( v317 < 0 )
                                goto LABEL_616;
                              v317 = RtlUIntAdd(HIDWORD(dwBytes), v401, (int *)&dwBytes + 1);
                              if ( v317 < 0 )
                                goto LABEL_616;
                              if ( HIDWORD(dwBytes) > 0x400000 )
                              {
                                v317 = -2147418113;
                                goto LABEL_790;
                              }
                              v392 = (unsigned __int8 *)HIDWORD(dwBytes);
                              v1263 = (unsigned __int8 *)HIDWORD(dwBytes);
                              goto LABEL_617;
                            }
                          }
                        }
                        goto LABEL_616;
                      }
                    }
                  }
                  else
                  {
                    v317 = -1073741811;
                  }
                  goto LABEL_616;
                }
              }
              else
              {
                v317 = -1073741675;
              }
              v391 = hModule[1];
              if ( v317 < 0 )
                goto LABEL_616;
              goto LABEL_614;
            }
          }
          goto LABEL_826;
        }
      }
      else
      {
LABEL_825:
        v298 = 0;
      }
LABEL_827:
      v40 = v1261;
      goto LABEL_828;
    }
    *v12 = dword_69D42D58;
    v12[1] = dword_69D42D5C;
    v1264 = (unsigned int)v12;
    v13 = __rdtsc();
    v1250 = HIDWORD(v13);
    v1245 = (char *)v13;
    v9 = RtlUIntAdd(4u, 4, (int *)psz);
    if ( v9 < 0 )
      goto LABEL_24;
    v1246 = *(_DWORD *)psz;
    v14 = *(_DWORD *)psz;
    Size = *(_DWORD *)psz;
    v9 = RtlUIntAdd(4u, 160, (int *)psz);
    if ( v9 < 0 )
      goto LABEL_24;
    v15 = *(_DWORD *)psz + v14;
    if ( *(_DWORD *)psz + v14 < v14 )
      v16 = -1;
    else
      v16 = *(_DWORD *)psz + v14;
    v9 = v15 < Size ? -805306219 : 0x10000000;
    if ( v15 >= v1246 )
    {
      v9 = RtlUIntAdd(4u, 8, (int *)psz);
      if ( v9 < 0 )
        goto LABEL_24;
      v17 = *(_DWORD *)psz + v16;
      if ( *(_DWORD *)psz + v16 < v16 )
        v1260 = (LPVOID)-1;
      else
        v1260 = (LPVOID)(*(_DWORD *)psz + v16);
      v9 = v17 < v16 ? -805306219 : 0x10000000;
      if ( v17 < v16 )
        goto LABEL_519;
      v9 = RtlUIntAdd(4u, 8, (int *)psz);
      if ( v9 < 0 )
      {
LABEL_24:
        v10 = lpMem;
LABEL_46:
        v6 = (char *)v1268[0];
        goto LABEL_47;
      }
      v18 = (char *)v1260;
      v19 = (char *)v1260 + *(_DWORD *)psz;
      if ( (char *)v1260 + *(_DWORD *)psz < v1260 )
      {
        v20 = -1;
        v1260 = (LPVOID)-1;
      }
      else
      {
        v20 = (unsigned int)v1260 + *(_DWORD *)psz;
        v1260 = (char *)v1260 + *(_DWORD *)psz;
      }
      v9 = v19 < v18 ? -805306219 : 0x10000000;
      if ( v19 >= v18 )
      {
        if ( StringCchLengthW(psz, *(size_t *)&v1019[4], v1136) < 0 )
        {
          v9 = -1073741762;
          goto LABEL_24;
        }
        v9 = RtlUIntAdd(4u, 2 * *(_DWORD *)psz + 2, (int *)&Size);
        if ( v9 < 0 )
          goto LABEL_24;
        v21 = Size + v20;
        if ( Size + v20 < v20 )
        {
          v22 = -1;
          *(_DWORD *)v1259 = -1;
        }
        else
        {
          v22 = Size + v20;
          *(_DWORD *)v1259 = v21;
        }
        v9 = v21 < (unsigned int)v1260 ? -805306219 : 0x10000000;
        if ( v21 >= (unsigned int)v1260 )
        {
          v9 = RtlUIntAdd(4u, 4, (int *)psz);
          if ( v9 < 0 )
            goto LABEL_24;
          v23 = *(_DWORD *)psz + v22;
          v24 = *(_DWORD *)psz + v22 < v22 ? -1 : *(_DWORD *)psz + v22;
          v9 = v23 < *(_DWORD *)v1259 ? -805306219 : 0x10000000;
          if ( v23 >= *(_DWORD *)v1259 )
          {
            v9 = RtlUIntAdd(4u, 4, (int *)psz);
            if ( v9 < 0 )
              goto LABEL_24;
            v25 = *(_DWORD *)psz + v24;
            if ( *(_DWORD *)psz + v24 < v24 )
            {
              v26 = -1;
              *(_DWORD *)&psz[2] = -1;
            }
            else
            {
              v26 = *(_DWORD *)psz + v24;
              *(_DWORD *)&psz[2] = *(_DWORD *)psz + v24;
            }
            v9 = v25 < v24 ? -805306219 : 0x10000000;
            if ( v25 >= v24 )
            {
              *(_DWORD *)v1019 = v26;
              v27 = GetProcessHeap();
              v28 = HeapAlloc(v27, 8u, *(SIZE_T *)v1019);
              v1267 = (int)v28;
              if ( !v28 )
              {
                v9 = -1073741801;
                goto LABEL_24;
              }
              v29 = 0;
              HIDWORD(dwBytes) = 0;
              v9 = RtlUIntAdd((unsigned int)v28, 4, &v1274);
              v30 = 0;
              v1251 = (char *)(v26 + v1267);
              if ( v9 < 0 )
              {
                v1251 = (char *)(v26 + v1267);
                v47 = v1267;
              }
              else
              {
                if ( v1267 + 8 > (unsigned int)(v26 + v1267) )
                {
LABEL_44:
                  v9 = -1073741789;
                  goto LABEL_45;
                }
                v47 = v1267;
                *(_DWORD *)v1267 = 4;
                *(_DWORD *)v1274 = 0;
                v29 = 1;
                HIDWORD(dwBytes) = 1;
                v30 = 1;
              }
              if ( v9 >= 0 )
              {
                v1260 = 0;
                v48 = (int *)v47;
                *(_DWORD *)v1258 = v47;
                if ( v30 )
                {
                  while ( 1 )
                  {
                    v9 = RtlUIntAdd(4u, *v48, (int *)psz);
                    if ( v9 < 0 )
                    {
                      v49 = v1190;
                    }
                    else
                    {
                      v49 = *(_DWORD *)psz;
                      v1190 = *(_DWORD *)psz;
                    }
                    if ( v9 < 0 )
                      break;
                    v9 = RtlUIntAdd((unsigned int)v48, v49, (int *)v1258);
                    if ( v9 < 0 )
                      break;
                    v48 = *(int **)v1258;
                    v1260 = (char *)v1260 + 1;
                    if ( (unsigned int)v1260 >= v29 )
                      goto LABEL_83;
                  }
                  v10 = (LPVOID)v1267;
                }
                else
                {
LABEL_83:
                  v50 = RtlUIntAdd((unsigned int)v48, 4, &v1274);
                  v10 = (LPVOID)v1267;
                  v9 = v50;
                  if ( v50 < 0 )
                    goto LABEL_46;
                  if ( (unsigned int)(v48 + 41) > v1267 + *(_DWORD *)&psz[2] )
                  {
                    v9 = -1073741789;
                    goto LABEL_46;
                  }
                  v51 = (char *)v1274;
                  *v48 = 160;
                  qmemcpy(v51, v1242, 0xA0u);
                  v29 = ++HIDWORD(dwBytes);
                }
                if ( v9 < 0 )
                  goto LABEL_46;
                v1260 = 0;
                v52 = (int *)v1267;
                for ( *(_DWORD *)v1258 = v1267; (unsigned int)v1260 < v29; v1260 = (char *)v1260 + 1 )
                {
                  v9 = RtlUIntAdd(4u, *v52, (int *)psz);
                  if ( v9 < 0 )
                  {
                    v53 = v1187;
                  }
                  else
                  {
                    v53 = *(_DWORD *)psz;
                    v1187 = *(_DWORD *)psz;
                  }
                  if ( v9 < 0 )
                    goto LABEL_45;
                  v9 = RtlUIntAdd((unsigned int)v52, v53, (int *)v1258);
                  if ( v9 < 0 )
                    goto LABEL_45;
                  v52 = *(int **)v1258;
                }
                v9 = RtlUIntAdd((unsigned int)v52, 4, &v1274);
                if ( v9 >= 0 )
                {
                  if ( v52 + 3 > (int *)v1251 )
                    goto LABEL_44;
                  v54 = v1239;
                  v55 = v29 + 1;
                  v56 = (_DWORD *)v1274;
                  *v52 = 8;
                  HIDWORD(dwBytes) = v55;
                  *v56 = *v54;
                  v56[1] = v54[1];
                  v1260 = 0;
                  v57 = (int *)v1267;
                  for ( *(_DWORD *)v1258 = v1267; (unsigned int)v1260 < v55; v1260 = (char *)v1260 + 1 )
                  {
                    v9 = RtlUIntAdd(4u, *v57, (int *)psz);
                    if ( v9 < 0 )
                    {
                      v58 = v1186;
                    }
                    else
                    {
                      v58 = *(_DWORD *)psz;
                      v1186 = *(_DWORD *)psz;
                    }
                    if ( v9 < 0 )
                      goto LABEL_45;
                    v9 = RtlUIntAdd((unsigned int)v57, v58, (int *)v1258);
                    if ( v9 < 0 )
                      goto LABEL_45;
                    v57 = *(int **)v1258;
                  }
                  v9 = RtlUIntAdd((unsigned int)v57, 4, &v1274);
                  if ( v9 >= 0 )
                  {
                    if ( v57 + 3 > (int *)v1251 )
                      goto LABEL_44;
                    v59 = (char **)v1274;
                    v60 = v55 + 1;
                    v61 = v1245;
                    *v57 = 8;
                    HIDWORD(dwBytes) = v60;
                    *v59 = v61;
                    v59[1] = (char *)v1250;
                    if ( StringCchLengthW(v1258, *(size_t *)&v1019[4], v1136) < 0 )
                    {
                      v9 = -1073741762;
                      goto LABEL_45;
                    }
                    v9 = RtlUIntAdd(*(unsigned int *)v1258, 1, (int *)v1258);
                    if ( v9 < 0 )
                      goto LABEL_45;
                    Size = 2 * *(_DWORD *)v1258;
                    if ( !(2 * *(_DWORD *)v1258) )
                    {
                      v9 = -1073741811;
                      goto LABEL_123;
                    }
                    v1260 = 0;
                    v62 = (int *)v1267;
                    for ( *(_DWORD *)v1258 = v1267; (unsigned int)v1260 < v60; v1260 = (char *)v1260 + 1 )
                    {
                      v9 = RtlUIntAdd(4u, *v62, (int *)psz);
                      if ( v9 < 0 )
                      {
                        v63 = v1181;
                      }
                      else
                      {
                        v63 = *(_DWORD *)psz;
                        v1181 = *(_DWORD *)psz;
                      }
                      if ( v9 < 0 )
                        goto LABEL_45;
                      v9 = RtlUIntAdd((unsigned int)v62, v63, (int *)v1258);
                      if ( v9 < 0 )
                        goto LABEL_45;
                      v62 = *(int **)v1258;
                    }
                    v9 = RtlUIntAdd((unsigned int)v62, 4, &v1274);
                    if ( v9 >= 0 )
                    {
                      if ( (unsigned int)v62 + Size + 4 <= *(_DWORD *)&psz[2] + v1267 )
                      {
                        *(_DWORD *)v1019 = Size;
                        v1008 = (void *)v1274;
                        *v62 = Size;
                        memcpy(v1008, L"Kernel-MUI-Number-Allowed", *(size_t *)v1019);
                        HIDWORD(dwBytes) = ++v60;
                      }
                      else
                      {
                        v9 = -1073741789;
                      }
LABEL_123:
                      if ( v9 < 0 )
                        goto LABEL_45;
                      v1260 = 0;
                      v64 = (int *)v1267;
                      *(_DWORD *)v1258 = v1267;
                      if ( v60 )
                      {
                        while ( 1 )
                        {
                          v9 = RtlUIntAdd(4u, *v64, (int *)psz);
                          if ( v9 < 0 )
                          {
                            v65 = v1180;
                          }
                          else
                          {
                            v65 = *(_DWORD *)psz;
                            v1180 = *(_DWORD *)psz;
                          }
                          if ( v9 < 0 )
                            break;
                          v9 = RtlUIntAdd((unsigned int)v64, v65, (int *)v1258);
                          if ( v9 < 0 )
                            break;
                          v64 = *(int **)v1258;
                          v1260 = (char *)v1260 + 1;
                          if ( (unsigned int)v1260 >= v60 )
                            goto LABEL_131;
                        }
                      }
                      else
                      {
LABEL_131:
                        v9 = RtlUIntAdd((unsigned int)v64, 4, &v1274);
                        if ( v9 >= 0 )
                        {
                          if ( (unsigned int)(v64 + 2) > *(_DWORD *)&psz[2] + v1267 )
                            goto LABEL_44;
                          v66 = (_DWORD *)v1274;
                          *v64 = 4;
                          *v66 = 0;
                          HIDWORD(dwBytes) = ++v60;
                        }
                      }
                      if ( v9 < 0 )
                        goto LABEL_45;
                      v1260 = 0;
                      v67 = (int *)v1267;
                      *(_DWORD *)v1258 = v1267;
                      if ( v60 )
                      {
                        while ( 1 )
                        {
                          v9 = RtlUIntAdd(4u, *v67, (int *)psz);
                          if ( v9 < 0 )
                          {
                            v68 = v1179;
                          }
                          else
                          {
                            v68 = *(_DWORD *)psz;
                            v1179 = *(_DWORD *)psz;
                          }
                          if ( v9 < 0 )
                            break;
                          v9 = RtlUIntAdd((unsigned int)v67, v68, (int *)v1258);
                          if ( v9 < 0 )
                            break;
                          v67 = *(int **)v1258;
                          v1260 = (char *)v1260 + 1;
                          if ( (unsigned int)v1260 >= v60 )
                            goto LABEL_142;
                        }
                      }
                      else
                      {
LABEL_142:
                        v9 = RtlUIntAdd((unsigned int)v67, 4, &v1274);
                        if ( v9 >= 0 )
                        {
                          if ( (unsigned int)(v67 + 2) > *(_DWORD *)&psz[2] + v1267 )
                            goto LABEL_44;
                          v69 = (_DWORD *)v1274;
                          *v67 = 4;
                          *v69 = 0;
                          HIDWORD(dwBytes) = ++v60;
                        }
                      }
                      if ( v9 < 0 )
                        goto LABEL_45;
                      v9 = RtlUIntAdd(4u, 4, (int *)psz);
                      if ( v9 < 0 )
                        goto LABEL_157;
                      v1261 = *(LPVOID *)psz;
                      v9 = RtlUIntAdd(4u, 8, (int *)psz);
                      if ( v9 < 0 )
                        goto LABEL_157;
                      v9 = RtlUIntAdd((unsigned int)v1261, *(int *)psz, (int *)&v1261);
                      if ( v9 < 0 )
                        goto LABEL_157;
                      v9 = RtlUIntAdd(4u, 4, (int *)psz);
                      if ( v9 < 0 )
                        goto LABEL_157;
                      v9 = RtlUIntAdd((unsigned int)v1261, *(int *)psz, (int *)&v1261);
                      if ( v9 < 0
                        || (v9 = RtlUIntAdd(4u, 0, (int *)psz), v9 < 0)
                        || (v9 = RtlUIntAdd((unsigned int)v1261, *(int *)psz, (int *)&v1261), v9 < 0)
                        || (v9 = RtlUIntAdd(4u, 4, (int *)psz), v9 < 0)
                        || (v9 = RtlUIntAdd((unsigned int)v1261, *(int *)psz, (int *)&v1261), v9 < 0)
                        || (v9 = RtlUIntAdd(4u, 4, (int *)psz), v9 < 0)
                        || (v9 = RtlUIntAdd((unsigned int)v1261, *(int *)psz, (int *)&v1261), v70 = v1261, v9 < 0) )
                      {
LABEL_157:
                        v70 = v1227;
                      }
                      Src = v70;
                      if ( v9 < 0 )
                        goto LABEL_45;
                      v71 = 0;
                      v1244 = 0;
                      v1253 = 0;
                      LODWORD(dwBytes) = 0;
                      v1254 = 0LL;
                      v1247 = 0;
                      v1263 = 0;
                      v1256 = 0;
                      v1251 = 0;
                      v1243 = 0;
                      v72 = __rdtsc();
                      Size = HIDWORD(v72);
                      *(_DWORD *)psz = v72;
                      v1223 = 8;
                      v73 = RtlUIntAdd(8u, *(int *)&psz[2], (int *)&v1223);
                      if ( v73 >= 0 )
                      {
                        v1260 = (LPVOID)((v1223 + 7) & 0xFFFFFFF8);
                        if ( (unsigned int)v1260 >= v1223 )
                        {
                          *(_DWORD *)v1019 = (v1223 + 7) & 0xFFFFFFF8;
                          v74 = GetProcessHeap();
                          v75 = HeapAlloc(v74, 8u, *(SIZE_T *)v1019);
                          v76 = v75;
                          if ( v75 )
                          {
                            v1248 = (const void **)v75;
                            *v75 = v60;
                            v73 = RtlUIntAdd((unsigned int)v75, 4, (int *)&v1248);
                            if ( v73 >= 0 )
                            {
                              v77 = v1248;
                              *v1248 = *(const void **)&psz[2];
                              v73 = RtlUIntAdd((unsigned int)v77, 4, (int *)&v1248);
                              if ( v73 >= 0 )
                              {
                                v78 = (char *)v1260;
                                *(_DWORD *)v1019 = *(_DWORD *)&psz[2];
                                v1014 = (const void *)v1267;
                                *(_DWORD *)((char *)v1260 + (_DWORD)v76 - 8) = *(_DWORD *)psz;
                                v1009 = v1248;
                                *(_DWORD *)&v78[(_DWORD)v76 - 4] = Size;
                                memcpy(v1009, v1014, *(size_t *)v1019);
                                v1244 = v76;
                                v76 = 0;
                                v1253 = v1260;
                              }
                            }
                            if ( v76 )
                            {
                              v79 = GetProcessHeap();
                              HeapFree(v79, 0, v76);
                            }
                          }
                          else
                          {
                            v73 = -1073741801;
                          }
                          v71 = (unsigned int)v1253;
                        }
                        else
                        {
                          v73 = -1073741675;
                        }
                      }
                      v9 = v73 | 0x10000000;
                      if ( v9 < 0 )
                        goto LABEL_417;
                      *(_DWORD *)v1258 = 0;
                      if ( v1244 )
                      {
                        if ( v71
                          && (*(_DWORD *)v1019 = v71 + 8,
                              Size = v71 + 8,
                              v81 = GetProcessHeap(),
                              v82 = (unsigned __int8 *)HeapAlloc(v81, 0, *(SIZE_T *)v1019),
                              (v1241 = v82) != 0) )
                        {
                          v83 = 0;
                          for ( kk = 0; kk < v71; ++kk )
                            v83 ^= *((_BYTE *)v1244 + kk);
                          Size_4 = -1313519016;
                          v1274 = -937506025;
                          v1248 = (const void **)(v71 >> 3);
                          if ( v71 >> 3 )
                          {
                            v1257 = HIWORD(v1274);
                            v1261 = (LPVOID)19032;
                            LODWORD(v1278) = HIWORD(Size_4);
                            v85 = 0;
                            v1260 = 0;
                            v86 = (unsigned __int8 *)v1244 + 2;
                            v1249 = v82 + 7;
                            v87 = -1;
                            *(_DWORD *)v1259 = 0;
                            wcscpy(psz, L"腏禫쬗");
                            v1252 = (char *)v1244 + 2;
                            do
                            {
                              v88 = v86[1] | ((*v86 | ((*(v86 - 1) | (*(v86 - 2) << 8)) << 8)) << 8);
                              v89 = (unsigned __int8 *)v1252;
                              v90 = (*((unsigned __int8 *)v1252 + 4) | ((*((unsigned __int8 *)v1252 + 3) | (v86[2] << 8)) << 8)) << 8;
                              v1252 = (char *)v1252 + 8;
                              v91 = v89[5] | v90;
                              v92 = v91 ^ v87;
                              v1266 = v85 ^ v88 ^ (v92 - (_DWORD)v1261) ^ 0xC81ECB17;
                              v93 = (__ROR4__(v1266, 7) + v1278 * __ROR4__(v85 ^ v88 ^ (v92 - (_DWORD)v1261), 15)) ^ v92;
                              v1266 ^= *(_DWORD *)&psz[2] * __ROR4__(v93 - 1313519016, 9) - __ROR4__(v93, 10);
                              v94 = (__ROL4__(v1266, 5) + v1257 * __ROL4__(*(_DWORD *)&psz[2] ^ v1266, 4)) ^ v93;
                              v1266 ^= -937506025 - (v94 ^ 0xB1B54A58);
                              v95 = (v1278 * (v1266 - (_DWORD)v1261) - (v1266 >> 6)) ^ v94;
                              v96 = ((_DWORD)v1261 * (*(_DWORD *)&psz[2] ^ __ROR4__(v95, 15))) ^ v1266;
                              v97 = (*(_DWORD *)&psz[2] * (v1257 + __ROR4__(~v96, 3))) ^ v95;
                              v1266 = (v97 + 937506025 - (_DWORD)v1261) ^ v96;
                              v98 = (v1278 * (v1257 ^ v1266)) ^ __ROR4__(v1266, 10) ^ v97;
                              v1266 ^= __ROR4__(v98, 3) ^ (*(_DWORD *)&psz[2] * __ROL4__((unsigned int)v1261 ^ v98, 6));
                              v99 = ((_DWORD)v1261 * (__ROR4__(v1266, 15) - v1257)) ^ v98;
                              v1266 ^= (v99 >> 1) ^ ((_DWORD)v1261 * (v1257 ^ v99));
                              v1266 ^= (v99 >> 15) ^ ((_DWORD)v1261 * __ROL4__(v99 - *(_DWORD *)&psz[2], 3));
                              v100 = (v1278 * (v1266 - *(_DWORD *)&psz[2]) - (v1266 >> 13)) ^ v99;
                              v1266 ^= __ROR4__(v100, 11) ^ (*(_DWORD *)&psz[2] * __ROR4__(-1313519016 - v100, 9));
                              v101 = (v1266 + 1313519016 - v1257) ^ v100;
                              v1266 ^= (_DWORD)v1261 * (v1278 ^ v101) - __ROR4__(v101, 7);
                              v102 = (v1278 * __ROL4__(v1257 ^ v1266, 4) - __ROR4__(v1266, 16)) ^ v101;
                              v1266 ^= __ROR4__(v102, 4) + *(_DWORD *)&psz[2] * __ROR4__(-1313519016 - v102, 10);
                              v103 = __ROR4__(v1266, 9) ^ (v1257 * __ROR4__(v1266 + 1313519016, 4)) ^ v102;
                              v1266 ^= (_DWORD)v1261 * __ROL4__(v103 ^ 0xC81ECB17, 8) - __ROL4__(v103, 2);
                              v104 = (v1278 * __ROR4__(-937506025 - v1266, 11) - __ROR4__(v1266, 12)) ^ v103;
                              v105 = (v104 >> 8) ^ (*(_DWORD *)&psz[2] * (v104 ^ v1278)) ^ v1266;
                              v106 = v1249;
                              v107 = v105 ^ v104;
                              v108 = (unsigned int)v1260 ^ v105;
                              v109 = *(_DWORD *)v1259 ^ *(_DWORD *)psz ^ v107;
                              *(v1249 - 4) = v108;
                              *v106 = v109;
                              v110 = __ROR4__(v108, 8);
                              *(v106 - 5) = v110;
                              v111 = __ROR4__(v109, 8);
                              *(v106 - 1) = v111;
                              v112 = __ROR4__(v110, 8);
                              *(v106 - 6) = v112;
                              v113 = __ROR4__(v111, 8);
                              *(v106 - 2) = v113;
                              v114 = __ROR4__(v112, 8);
                              v115 = __ROR4__(v113, 8);
                              *(v106 - 7) = v114;
                              *(v106 - 3) = v115;
                              v87 = __ROR4__(v115, 8);
                              v116 = v1248 == (const void **)1;
                              v1248 = (const void **)((char *)v1248 - 1);
                              *(_DWORD *)v1259 = v91;
                              v86 = (unsigned __int8 *)v1252;
                              v1249 = v106 + 8;
                              v85 = __ROR4__(v114, 8);
                              v1266 = v85;
                              v1260 = (LPVOID)v88;
                            }
                            while ( !v116 );
                            v71 = (unsigned int)v1253;
                            v82 = (unsigned __int8 *)v1241;
                          }
                          *(_QWORD *)&v82[v71] = v83;
                          *(_DWORD *)v1019 = 24;
                          v117 = GetProcessHeap();
                          v118 = HeapAlloc(v117, 8u, *(SIZE_T *)v1019);
                          v119 = v118;
                          *(_DWORD *)psz = v118;
                          if ( v118 )
                          {
                            v120 = Size;
                            *(_DWORD *)v1019 = Size;
                            *v118 = Size;
                            v121 = GetProcessHeap();
                            v122 = HeapAlloc(v121, 8u, *(SIZE_T *)v1019);
                            if ( !v122 )
                              goto LABEL_184;
                            v119[1] = v122;
                            *(_DWORD *)v1019 = v120;
                            memcpy(v122, v82, *(size_t *)v1019);
                            v119[2] = 160;
                            LODWORD(v1024) = 160;
                            v123 = GetProcessHeap();
                            v124 = HeapAlloc(v123, 8u, v1024);
                            if ( !v124 )
                              goto LABEL_184;
                            v119[3] = v124;
                            qmemcpy(v124, &unk_69D42C10, 0xA0u);
                            v119 = *(_DWORD **)psz;
                            *(_DWORD *)v1019 = 8;
                            *(_DWORD *)(*(_DWORD *)psz + 16) = 8;
                            v125 = GetProcessHeap();
                            v126 = HeapAlloc(v125, 8u, *(SIZE_T *)v1019);
                            if ( v126 )
                            {
                              v119[5] = v126;
                              v80 = 0;
                              *v126 = dword_69D42CB0;
                              *(_DWORD *)v1258 = v119;
                              v119 = 0;
                              v126[1] = dword_69D42CB4;
                            }
                            else
                            {
LABEL_184:
                              v80 = -1073741801;
                            }
                            if ( v119 )
                            {
                              if ( v119[1] )
                              {
                                v1025 = (void *)v119[1];
                                v127 = GetProcessHeap();
                                HeapFree(v127, 0, v1025);
                                v119[1] = 0;
                              }
                              if ( v119[3] )
                              {
                                v1026 = (void *)v119[3];
                                v128 = GetProcessHeap();
                                HeapFree(v128, 0, v1026);
                                v119[3] = 0;
                              }
                              if ( v119[5] )
                              {
                                v1027 = (void *)v119[5];
                                v129 = GetProcessHeap();
                                HeapFree(v129, 0, v1027);
                                v119[5] = 0;
                              }
                              v130 = GetProcessHeap();
                              HeapFree(v130, 0, v119);
                            }
                          }
                          else
                          {
                            v80 = -1073741801;
                          }
                          if ( v80 < 0 )
                          {
                            v131 = *(_DWORD **)v1258;
                          }
                          else
                          {
                            v131 = 0;
                            LODWORD(dwBytes) = *(_DWORD *)v1258;
                          }
                          v1028 = v1241;
                          v132 = GetProcessHeap();
                          HeapFree(v132, 0, v1028);
                          if ( v131 )
                          {
                            if ( v131[1] )
                            {
                              v1029 = (void *)v131[1];
                              v133 = GetProcessHeap();
                              HeapFree(v133, 0, v1029);
                              v131[1] = 0;
                            }
                            if ( v131[3] )
                            {
                              v1030 = (void *)v131[3];
                              v134 = GetProcessHeap();
                              HeapFree(v134, 0, v1030);
                              v131[3] = 0;
                            }
                            if ( v131[5] )
                            {
                              v1031 = (void *)v131[5];
                              v135 = GetProcessHeap();
                              HeapFree(v135, 0, v1031);
                              v131[5] = 0;
                            }
                            v136 = GetProcessHeap();
                            HeapFree(v136, 0, v131);
                          }
                          v60 = HIDWORD(dwBytes);
                        }
                        else
                        {
                          v80 = -1073741823;
                        }
                      }
                      else
                      {
                        v80 = -1073741811;
                      }
                      v9 = v80 | 0x10000000;
                      if ( v9 < 0 )
                        goto LABEL_417;
                      v137 = dwBytes;
                      v138 = *(_DWORD *)dwBytes;
                      HIDWORD(dwBytes) = 4;
                      v139 = RtlUIntAdd(4u, v138, (int *)&dwBytes + 1);
                      if ( v139 < 0
                        || (v139 = RtlUIntAdd(HIDWORD(dwBytes), 4, (int *)&dwBytes + 1), v139 < 0)
                        || (v139 = RtlUIntAdd(HIDWORD(dwBytes), *(_DWORD *)(v137 + 8), (int *)&dwBytes + 1), v139 < 0)
                        || (v139 = RtlUIntAdd(HIDWORD(dwBytes), 4, (int *)&dwBytes + 1), v139 < 0)
                        || (v139 = RtlUIntAdd(HIDWORD(dwBytes), *(_DWORD *)(v137 + 16), (int *)&dwBytes + 1),
                            v140 = (void *)HIDWORD(dwBytes),
                            v139 < 0) )
                      {
                        v140 = v1147;
                      }
                      v1241 = v140;
                      if ( v139 >= 0 )
                      {
                        *(_DWORD *)v1019 = v140;
                        v141 = GetProcessHeap();
                        v142 = HeapAlloc(v141, 8u, *(SIZE_T *)v1019);
                        v143 = v142;
                        if ( v142 )
                        {
                          v1266 = (unsigned int)v142;
                          *v142 = *(_DWORD *)dwBytes;
                          v139 = RtlUIntAdd((unsigned int)v142, 4, (int *)&v1266);
                          if ( v139 >= 0 )
                          {
                            v144 = (int *)dwBytes;
                            *(_DWORD *)v1019 = *(_DWORD *)dwBytes;
                            memcpy((void *)v1266, *(const void **)(dwBytes + 4), *(size_t *)v1019);
                            v139 = RtlUIntAdd(v1266, *v144, (int *)&v1266);
                            if ( v139 >= 0 )
                            {
                              v145 = v1266;
                              *(_DWORD *)v1266 = *(_DWORD *)(dwBytes + 8);
                              v139 = RtlUIntAdd(v145, 4, (int *)&v1266);
                              if ( v139 >= 0 )
                              {
                                v146 = dwBytes;
                                *(_DWORD *)v1019 = *(_DWORD *)(dwBytes + 8);
                                memcpy((void *)v1266, *(const void **)(dwBytes + 12), *(size_t *)v1019);
                                v139 = RtlUIntAdd(v1266, *(_DWORD *)(v146 + 8), (int *)&v1266);
                                if ( v139 >= 0 )
                                {
                                  v147 = v1266;
                                  *(_DWORD *)v1266 = *(_DWORD *)(dwBytes + 16);
                                  v139 = RtlUIntAdd(v147, 4, (int *)&v1266);
                                  if ( v139 >= 0 )
                                  {
                                    v148 = dwBytes;
                                    *(_DWORD *)v1019 = *(_DWORD *)(dwBytes + 16);
                                    memcpy((void *)v1266, *(const void **)(dwBytes + 20), *(size_t *)v1019);
                                    v139 = RtlUIntAdd(v1266, *(_DWORD *)(v148 + 16), (int *)&v1266);
                                    if ( v139 >= 0 )
                                    {
                                      LODWORD(v1254) = v143;
                                      v143 = 0;
                                      v1247 = (unsigned __int8 *)v1241;
                                    }
                                  }
                                }
                              }
                            }
                          }
                          if ( v143 )
                          {
                            v149 = GetProcessHeap();
                            HeapFree(v149, 0, v143);
                          }
                        }
                        else
                        {
                          v139 = -1073741801;
                        }
                      }
                      v9 = v139 | 0x10000000;
                      if ( v9 < 0 )
                        goto LABEL_417;
                      v1241 = 0;
                      *(_DWORD *)v1258 = 0;
                      v1222 = 8;
                      v150 = RtlUIntAdd(8u, (int)Src, (int *)&v1222);
                      v9 = v150 | 0x10000000;
                      if ( v150 < 0 )
                      {
LABEL_237:
                        v153 = v1263;
LABEL_238:
                        if ( v9 < 0 )
                          goto LABEL_417;
                        *(_DWORD *)v1019 = v153;
                        v154 = GetProcessHeap();
                        v155 = HeapAlloc(v154, 8u, *(SIZE_T *)v1019);
                        if ( v155 )
                        {
                          v156 = (unsigned int)v155;
                          HIDWORD(v1254) = v155;
                          v9 = 0x10000000;
                        }
                        else
                        {
                          v156 = HIDWORD(v1254);
                          v9 = -805306345;
                        }
                        if ( v9 < 0 )
                          goto LABEL_417;
                        if ( !(_DWORD)v1254 || !v156 )
                        {
                          v9 = -2147024809;
LABEL_417:
                          v196 = v1256;
LABEL_418:
                          if ( v1244 )
                          {
                            v1039 = v1244;
                            v257 = GetProcessHeap();
                            HeapFree(v257, 0, v1039);
                          }
                          v258 = (_DWORD *)dwBytes;
                          if ( (_DWORD)dwBytes )
                          {
                            if ( *(_DWORD *)(dwBytes + 4) )
                            {
                              v1040 = *(void **)(dwBytes + 4);
                              v259 = GetProcessHeap();
                              HeapFree(v259, 0, v1040);
                              v258[1] = 0;
                            }
                            if ( v258[3] )
                            {
                              v1041 = (void *)v258[3];
                              v260 = GetProcessHeap();
                              HeapFree(v260, 0, v1041);
                              v258[3] = 0;
                            }
                            if ( v258[5] )
                            {
                              v1042 = (void *)v258[5];
                              v261 = GetProcessHeap();
                              HeapFree(v261, 0, v1042);
                              v258[5] = 0;
                            }
                            v262 = GetProcessHeap();
                            HeapFree(v262, 0, v258);
                          }
                          if ( (_DWORD)v1254 )
                          {
                            v1043 = (void *)v1254;
                            v263 = GetProcessHeap();
                            HeapFree(v263, 0, v1043);
                          }
                          if ( HIDWORD(v1254) )
                          {
                            v1044 = (void *)HIDWORD(v1254);
                            v264 = GetProcessHeap();
                            HeapFree(v264, 0, v1044);
                          }
                          if ( v196 )
                          {
                            if ( *((_DWORD *)v196 + 1) )
                            {
                              v1045 = (void *)*((_DWORD *)v196 + 1);
                              v265 = GetProcessHeap();
                              HeapFree(v265, 0, v1045);
                              *((_DWORD *)v196 + 1) = 0;
                            }
                            if ( *((_DWORD *)v196 + 3) )
                            {
                              v1046 = (void *)*((_DWORD *)v196 + 3);
                              v266 = GetProcessHeap();
                              HeapFree(v266, 0, v1046);
                              *((_DWORD *)v196 + 3) = 0;
                            }
                            if ( *((_DWORD *)v196 + 5) )
                            {
                              v1047 = (void *)*((_DWORD *)v196 + 5);
                              v267 = GetProcessHeap();
                              HeapFree(v267, 0, v1047);
                              *((_DWORD *)v196 + 5) = 0;
                            }
                            v268 = GetProcessHeap();
                            HeapFree(v268, 0, v196);
                          }
                          if ( v1251 )
                          {
                            v1048 = v1251;
                            v269 = GetProcessHeap();
                            HeapFree(v269, 0, v1048);
                          }
                          if ( v9 < 0 )
                            goto LABEL_45;
                          if ( !v1231 )
                            goto LABEL_444;
                          if ( v1233 )
                          {
                            v271 = *(_DWORD *)v1233;
                            v1247 = (unsigned __int8 *)v1233;
                            v9 = RtlUIntAdd((unsigned int)v1233, 4, (int *)&v1247);
                            if ( v9 < 0 )
                            {
                              v271 = v1146;
                              v272 = v1145;
                            }
                            else
                            {
                              v272 = v271 != 0 ? (int *)v1247 : 0;
                            }
                            if ( v9 >= 0 )
                            {
                              if ( v271 != 4 )
                                goto LABEL_44;
                              v270 = *v272;
                              v1262 = (LPVOID)v270;
                              goto LABEL_448;
                            }
                          }
                          else
                          {
                            v9 = -1073741811;
                          }
                          v270 = (int)v1262;
LABEL_448:
                          if ( v9 < 0 )
                            goto LABEL_45;
                          if ( v270 == -805306333 )
                          {
                            v270 = -2147024774;
                            v1262 = (LPVOID)-2147024774;
                          }
                          if ( v270 != -2147024774 )
                          {
                            v9 = v270;
                            if ( v270 < 0 )
                              goto LABEL_45;
                          }
                          if ( v1231 == (char *)6 )
                          {
                            if ( v1233 )
                            {
                              v273 = (int *)v1233;
                              v274 = 0;
                              LODWORD(v1278) = v1233;
                              while ( 1 )
                              {
                                v275 = *v273;
                                v9 = RtlUIntAdd((unsigned int)v273, 4, (int *)&v1278);
                                if ( v9 < 0 )
                                  break;
                                v9 = RtlUIntAdd(v1278, v275, (int *)&v1278);
                                if ( v9 < 0 )
                                  break;
                                v273 = (int *)v1278;
                                if ( ++v274 )
                                {
                                  v276 = *(_DWORD *)v1278;
                                  v9 = RtlUIntAdd(v1278, 4, (int *)&v1278);
                                  if ( v9 >= 0 )
                                  {
                                    v277 = v276 != 0 ? (_DWORD *)v1278 : 0;
                                    goto LABEL_469;
                                  }
                                  break;
                                }
                              }
                              v276 = v1144;
                              v277 = v1143;
LABEL_469:
                              if ( v9 < 0 )
                              {
                                v1249 = v1185;
                                LODWORD(v1254) = v1184;
                              }
                              else
                              {
                                if ( v276 != 8 )
                                  goto LABEL_44;
                                LODWORD(v1254) = *v277;
                                v1249 = (unsigned __int8 *)v277[1];
                              }
                            }
                            else
                            {
                              v9 = -1073741811;
                              v1249 = v1185;
                              LODWORD(v1254) = v1184;
                            }
                            if ( v9 >= 0 )
                            {
                              if ( v1233 )
                              {
                                v278 = (int *)v1233;
                                v279 = 0;
                                HIDWORD(v1254) = v1233;
                                while ( 1 )
                                {
                                  v280 = *v278;
                                  v9 = RtlUIntAdd((unsigned int)v278, 4, (int *)&v1254 + 1);
                                  if ( v9 < 0 )
                                    break;
                                  v9 = RtlUIntAdd(HIDWORD(v1254), v280, (int *)&v1254 + 1);
                                  if ( v9 < 0 )
                                    break;
                                  v278 = (int *)HIDWORD(v1254);
                                  if ( (unsigned int)++v279 >= 2 )
                                  {
                                    v281 = *(_DWORD *)HIDWORD(v1254);
                                    v9 = RtlUIntAdd(HIDWORD(v1254), 4, (int *)&v1254 + 1);
                                    if ( v9 >= 0 && v281 != 4 )
                                      v9 = -1073741789;
                                    break;
                                  }
                                }
                              }
                              else
                              {
                                v9 = -1073741811;
                              }
                              if ( v9 >= 0 )
                              {
                                if ( v1233 )
                                {
                                  v282 = (int *)v1233;
                                  v283 = 0;
                                  HIDWORD(v1254) = v1233;
                                  while ( 1 )
                                  {
                                    v284 = *v282;
                                    v9 = RtlUIntAdd((unsigned int)v282, 4, (int *)&v1254 + 1);
                                    if ( v9 < 0 )
                                      break;
                                    v9 = RtlUIntAdd(HIDWORD(v1254), v284, (int *)&v1254 + 1);
                                    if ( v9 < 0 )
                                      break;
                                    v282 = (int *)HIDWORD(v1254);
                                    if ( (unsigned int)++v283 >= 3 )
                                    {
                                      v9 = RtlUIntAdd(HIDWORD(v1254), 4, (int *)&v1254 + 1);
                                      if ( v9 < 0 )
                                        goto LABEL_45;
                                      v285 = (int *)v1233;
                                      v286 = 0;
                                      LODWORD(v1278) = v1233;
                                      while ( 1 )
                                      {
                                        v287 = *v285;
                                        v9 = RtlUIntAdd((unsigned int)v285, 4, (int *)&v1278);
                                        if ( v9 < 0 )
                                          break;
                                        v9 = RtlUIntAdd(v1278, v287, (int *)&v1278);
                                        if ( v9 < 0 )
                                          break;
                                        v285 = (int *)v1278;
                                        if ( (unsigned int)++v286 >= 4 )
                                        {
                                          v288 = *(_DWORD *)v1278;
                                          v9 = RtlUIntAdd(v1278, 4, (int *)&v1278);
                                          if ( v9 >= 0 )
                                          {
                                            v289 = v288 != 0 ? (LPVOID *)v1278 : 0;
                                            goto LABEL_499;
                                          }
                                          break;
                                        }
                                      }
                                      v288 = v1142;
                                      v289 = v1141;
LABEL_499:
                                      if ( v9 < 0 )
                                      {
                                        v290 = v1140;
                                      }
                                      else
                                      {
                                        if ( v288 != 4 )
                                          goto LABEL_44;
                                        v290 = (unsigned __int8 *)*v289;
                                      }
                                      v1247 = v290;
                                      if ( v9 < 0 )
                                        goto LABEL_45;
                                      v291 = (int *)v1233;
                                      v292 = 0;
                                      LODWORD(v1278) = v1233;
                                      while ( 1 )
                                      {
                                        v293 = *v291;
                                        v9 = RtlUIntAdd((unsigned int)v291, 4, (int *)&v1278);
                                        if ( v9 < 0 )
                                          break;
                                        v9 = RtlUIntAdd(v1278, v293, (int *)&v1278);
                                        if ( v9 < 0 )
                                          break;
                                        v291 = (int *)v1278;
                                        if ( (unsigned int)++v292 >= 5 )
                                        {
                                          v294 = *(_DWORD *)v1278;
                                          v9 = RtlUIntAdd(v1278, 4, (int *)&v1278);
                                          if ( v9 >= 0 )
                                          {
                                            v295 = v294 != 0 ? (LPVOID *)v1278 : 0;
                                            goto LABEL_511;
                                          }
                                          break;
                                        }
                                      }
                                      v294 = v1139;
                                      v295 = v1164;
LABEL_511:
                                      if ( v9 < 0 )
                                      {
                                        v296 = *(_DWORD *)v1276;
                                      }
                                      else
                                      {
                                        if ( v294 != 4 )
                                          goto LABEL_44;
                                        v296 = (unsigned int)*v295;
                                      }
                                      if ( v9 < 0 )
                                        goto LABEL_45;
                                      if ( v1245 == (char *)v1254 && (unsigned __int8 *)v1250 == v1249 )
                                      {
                                        v10 = (LPVOID)v1267;
                                        uBytes = __PAIR64__(v296, (unsigned int)v1247);
                                        goto LABEL_520;
                                      }
                                      goto LABEL_444;
                                    }
                                  }
                                }
                                else
                                {
                                  v9 = -1073741811;
                                }
                              }
                            }
                            goto LABEL_45;
                          }
LABEL_444:
                          v9 = -1073425151;
                          goto LABEL_45;
                        }
                        v1173 = 0;
                        v1171[0] = v1254;
                        v1171[2] = (unsigned int)v1247;
                        v1171[1] = v156;
                        v1172 = v153;
                        if ( GetModuleHandleExW(1u, L"ntdll.dll", phModule) )
                        {
                          NtQuerySystemInformation = (NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG))GetProcAddress(phModule[0], "NtQuerySystemInformation");
                          if ( NtQuerySystemInformation )
                          {
                            v168 = ((int (__thiscall *)(NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG), int, unsigned int *, int, _DWORD))NtQuerySystemInformation)(
                                     NtQuerySystemInformation,
                                     134,
                                     v1171,
                                     20,
                                     0);
                            v9 = v168 | 0x10000000;
                            if ( v168 < 0 )
                            {
                              v153 = v1263;
                            }
                            else
                            {
                              v153 = v1172;
                              v1263 = v1172;
                            }
                            goto LABEL_281;
                          }
                          v167 = GetLastError();
                          v9 = v167;
                          v165 = v167 < 0;
                          if ( v167 > 0 )
                          {
                            v9 = (unsigned __int16)v167 | 0x80070000;
                            v165 = 1;
                          }
                          v153 = v1263;
                        }
                        else
                        {
                          v164 = GetLastError();
                          v9 = v164;
                          v165 = v164 < 0;
                          if ( v164 > 0 )
                          {
                            v9 = (unsigned __int16)v164 | 0x80070000;
                            v165 = 1;
                          }
                        }
                        if ( !v165 )
                          v9 = -2147467259;
LABEL_281:
                        if ( v9 == -805306333 )
                        {
                          v9 = -2147024774;
                          goto LABEL_417;
                        }
                        if ( v9 < 0 )
                          goto LABEL_417;
                        v169 = 0;
                        if ( (unsigned int)v153 < 4 )
                          goto LABEL_285;
                        v171 = *(_DWORD *)HIDWORD(v1254);
                        v172 = HIDWORD(v1254) + 4;
                        if ( (unsigned int)(HIDWORD(v1254) + 4) >= HIDWORD(v1254) )
                        {
                          if ( (unsigned int)(v153 - 4) < v171 )
                            goto LABEL_285;
                          v173 = (_DWORD *)(v171 + v172);
                          if ( v171 + v172 >= v172 && v171 < 0xFFFFFFFC )
                          {
                            if ( (unsigned int)&v1263[-v171 - 4] < 4 )
                              goto LABEL_285;
                            v174 = *v173;
                            Size = *v173;
                            v1248 = (const void **)(v173 + 1);
                            if ( v173 + 1 >= v173 )
                            {
                              v175 = v171 + 8;
                              if ( v171 + 8 >= v171 + 4 )
                              {
                                if ( (unsigned int)&v1263[-v175] < v174 )
                                  goto LABEL_285;
                                if ( (const void **)((char *)v1248 + v174) >= v1248 && v174 + v175 >= v175 )
                                {
                                  if ( (unsigned int)&v1263[-v174 - v175] < 4 )
                                    goto LABEL_285;
                                  v1247 = *(unsigned __int8 **)((char *)v1248 + v174);
                                  Src = (char *)v1248 + v174 + 4;
                                  if ( Src >= (char *)v1248 + v174 )
                                  {
                                    v176 = v174 + v175;
                                    v177 = v174 + v175 + 4;
                                    if ( v177 >= v176 )
                                    {
                                      if ( &v1263[-v177] < v1247 )
                                        goto LABEL_285;
                                      *(_DWORD *)psz = &v1247[v177];
                                      if ( (unsigned int)&v1247[v177] >= v177 )
                                      {
                                        if ( v1263 == *(unsigned __int8 **)psz && &v1247[v174 + 12 + v171] == v1263 )
                                        {
                                          *(_DWORD *)v1019 = 24;
                                          v178 = GetProcessHeap();
                                          v179 = (char *)HeapAlloc(v178, 8u, *(SIZE_T *)v1019);
                                          if ( !v179 )
                                          {
                                            v170 = -1073741801;
LABEL_327:
                                            if ( v170 >= 0 )
                                            {
                                              v1256 = v169;
                                              v169 = 0;
                                            }
                                            if ( v169 )
                                            {
                                              if ( *((_DWORD *)v169 + 1) )
                                              {
                                                v1035 = (void *)*((_DWORD *)v169 + 1);
                                                v192 = GetProcessHeap();
                                                HeapFree(v192, 0, v1035);
                                                *((_DWORD *)v169 + 1) = 0;
                                              }
                                              if ( *((_DWORD *)v169 + 3) )
                                              {
                                                v1036 = (void *)*((_DWORD *)v169 + 3);
                                                v193 = GetProcessHeap();
                                                HeapFree(v193, 0, v1036);
                                                *((_DWORD *)v169 + 3) = 0;
                                              }
                                              if ( *((_DWORD *)v169 + 5) )
                                              {
                                                v1037 = (void *)*((_DWORD *)v169 + 5);
                                                v194 = GetProcessHeap();
                                                HeapFree(v194, 0, v1037);
                                                *((_DWORD *)v169 + 5) = 0;
                                              }
                                              v195 = GetProcessHeap();
                                              HeapFree(v195, 0, v169);
                                            }
                                            goto LABEL_338;
                                          }
                                          if ( HIDWORD(v1254) == -4 )
                                          {
                                            *(_DWORD *)v179 = 0;
                                            *((_DWORD *)v179 + 1) = 0;
                                          }
                                          else
                                          {
                                            *(_DWORD *)v1019 = v171;
                                            *(_DWORD *)v179 = v171;
                                            v180 = GetProcessHeap();
                                            v181 = HeapAlloc(v180, 8u, *(SIZE_T *)v1019);
                                            if ( !v181 )
                                            {
LABEL_307:
                                              v170 = -1073741801;
                                              goto LABEL_319;
                                            }
                                            *((_DWORD *)v179 + 1) = v181;
                                            *(_DWORD *)v1019 = v171;
                                            memcpy(v181, (const void *)(HIDWORD(v1254) + 4), *(size_t *)v1019);
                                          }
                                          if ( v1248 )
                                          {
                                            v182 = Size;
                                            *(_DWORD *)v1019 = Size;
                                            *((_DWORD *)v179 + 2) = Size;
                                            v183 = GetProcessHeap();
                                            v184 = HeapAlloc(v183, 8u, *(SIZE_T *)v1019);
                                            if ( !v184 )
                                              goto LABEL_307;
                                            *((_DWORD *)v179 + 3) = v184;
                                            *(_DWORD *)v1019 = v182;
                                            memcpy(v184, v1248, *(size_t *)v1019);
                                          }
                                          else
                                          {
                                            *((_DWORD *)v179 + 2) = 0;
                                            *((_DWORD *)v179 + 3) = 0;
                                          }
                                          if ( Src )
                                          {
                                            v185 = v1247;
                                            *(_DWORD *)v1019 = v1247;
                                            *((_DWORD *)v179 + 4) = v1247;
                                            v186 = GetProcessHeap();
                                            v187 = HeapAlloc(v186, 8u, *(SIZE_T *)v1019);
                                            if ( !v187 )
                                              goto LABEL_307;
                                            *((_DWORD *)v179 + 5) = v187;
                                            *(_DWORD *)v1019 = v185;
                                            memcpy(v187, Src, *(size_t *)v1019);
                                          }
                                          else
                                          {
                                            *((_DWORD *)v179 + 4) = 0;
                                            *((_DWORD *)v179 + 5) = 0;
                                          }
                                          v169 = v179;
                                          v179 = 0;
                                          v170 = 0;
LABEL_319:
                                          if ( v179 )
                                          {
                                            if ( *((_DWORD *)v179 + 1) )
                                            {
                                              v1032 = (void *)*((_DWORD *)v179 + 1);
                                              v188 = GetProcessHeap();
                                              HeapFree(v188, 0, v1032);
                                              *((_DWORD *)v179 + 1) = 0;
                                            }
                                            if ( *((_DWORD *)v179 + 3) )
                                            {
                                              v1033 = (void *)*((_DWORD *)v179 + 3);
                                              v189 = GetProcessHeap();
                                              HeapFree(v189, 0, v1033);
                                              *((_DWORD *)v179 + 3) = 0;
                                            }
                                            if ( *((_DWORD *)v179 + 5) )
                                            {
                                              v1034 = (void *)*((_DWORD *)v179 + 5);
                                              v190 = GetProcessHeap();
                                              HeapFree(v190, 0, v1034);
                                              *((_DWORD *)v179 + 5) = 0;
                                            }
                                            v191 = GetProcessHeap();
                                            HeapFree(v191, 0, v179);
                                          }
                                          goto LABEL_327;
                                        }
LABEL_285:
                                        v170 = -1073741762;
LABEL_338:
                                        v9 = v170 | 0x10000000;
                                        v196 = v1256;
                                        if ( v9 < 0 )
                                          goto LABEL_418;
                                        v197 = 0;
                                        v1260 = 0;
                                        v1239 = 0;
                                        if ( !v1256
                                          || (v198 = (void *)*((_DWORD *)v1256 + 1), (v1246 = (unsigned int)v198) == 0) )
                                        {
                                          v9 = -805306355;
                                          goto LABEL_418;
                                        }
                                        v199 = *(_DWORD *)v1256;
                                        if ( !*(_DWORD *)v1256 )
                                        {
                                          v9 = -805306355;
                                          goto LABEL_417;
                                        }
                                        v1242 = 0;
                                        v200 = v199 - 8;
                                        *(_DWORD *)v1019 = v200;
                                        v1249 = (unsigned __int8 *)v200;
                                        v201 = GetProcessHeap();
                                        v202 = (unsigned __int8 *)HeapAlloc(v201, 0, *(SIZE_T *)v1019);
                                        v1241 = v202;
                                        if ( !v202 )
                                          goto LABEL_376;
                                        v1253 = v198;
                                        Size_4 = -1419157410;
                                        v203 = 0;
                                        v1263 = v202;
                                        v1274 = 133239679;
                                        v204 = 0;
                                        *(_DWORD *)&psz[2] = 0;
                                        v205 = v200 & 7;
                                        if ( (v200 & 7) != 0 )
                                        {
                                          v1247 = 0;
                                          v1261 = 0;
                                          v206 = (unsigned __int8 *)v1253;
                                          v207 = 56;
                                          do
                                          {
                                            v208 = *v206++;
                                            if ( v203 >= 4 )
                                              v1261 = (LPVOID)((v208 << v207) | (unsigned int)v1261);
                                            else
                                              *(_DWORD *)&psz[2] |= v208 << (v207 - 32);
                                            v207 -= 8;
                                            v203 = (int)(v1247 + 1);
                                            v1247 = (unsigned __int8 *)v203;
                                          }
                                          while ( v203 < v205 );
                                          v209 = v206;
                                          v200 = (unsigned int)v1249;
                                          v1253 = v209;
                                          v210 = (unsigned int)v1261 ^ 0x699A899C;
                                          v211 = *(_DWORD *)&psz[2] ^ 0x92F65A5;
                                          v1266 = (unsigned int)v1261 ^ 0x699A899C;
                                          v212 = 0;
                                          Size = *(_DWORD *)&psz[2] ^ 0x92F65A5;
                                          *(_DWORD *)v1258 = *(_DWORD *)&psz[2] ^ 0x92F65A5;
                                          v1248 = (const void **)((unsigned int)v1261 ^ 0x699A899C);
                                          if ( v205 )
                                          {
                                            v213 = v1263;
                                            do
                                            {
                                              *(_DWORD *)psz = v213 + 1;
                                              if ( v212 >= 4 )
                                              {
                                                v1248 = (const void **)__ROL4__(v1248, 8);
                                                v214 = (unsigned __int8)v1248;
                                              }
                                              else
                                              {
                                                *(_DWORD *)v1258 = __ROL4__(*(_DWORD *)v1258, 8);
                                                v214 = v1258[0];
                                              }
                                              *v213 = v214;
                                              ++v212;
                                              v213 = *(unsigned __int8 **)psz;
                                            }
                                            while ( v212 < v205 );
                                            v210 = v1266;
                                            v200 = (unsigned int)v1249;
                                            v1263 = *(unsigned __int8 **)psz;
                                            v211 = Size;
                                          }
                                          if ( (unsigned int)v205 <= 4 )
                                          {
                                            v1266 = 0;
                                            if ( (unsigned int)v205 < 4 )
                                              v211 = v211 >> (8 * (4 - v205)) << (8 * (4 - v205));
                                          }
                                          else
                                          {
                                            v1266 = v210 >> (8 * (8 - v205)) << (8 * (8 - v205));
                                          }
                                        }
                                        else
                                        {
                                          v1261 = (LPVOID)-1;
                                          v211 = 0;
                                          v1266 = 0;
                                        }
                                        Src = (void *)(v200 >> 3);
                                        if ( v200 >> 3 )
                                        {
                                          v1252 = (LPVOID)HIWORD(v1274);
                                          LODWORD(v1278) = 4991;
                                          v215 = v1266;
                                          HIDWORD(dwBytes) = 24670;
                                          v1257 = HIWORD(Size_4);
                                          v216 = (unsigned __int8 *)v1253 + 2;
                                          v1247 = v1263 + 7;
                                          v1263 = (unsigned __int8 *)v1253 + 2;
                                          do
                                          {
                                            v217 = v216[1] | ((*v216 | ((*(v216 - 1) | (*(v216 - 2) << 8)) << 8)) << 8);
                                            v218 = v217 ^ v211;
                                            v219 = v1263;
                                            v220 = (v1263[4] | ((v1263[3] | (v216[2] << 8)) << 8)) << 8;
                                            v1263 += 8;
                                            v221 = v219[5] | v220;
                                            v1266 = v218 ^ v221 ^ v215 ^ 0xAB69605E ^ 0x7F1137F;
                                            v222 = (__ROL4__(v1266, 10) + v1278 * __ROL4__(v1266 + 1419157410, 5)) ^ v218;
                                            v1266 ^= v1257 * __ROR4__(v222 + 133239679, 9) - __ROL4__(v222, 2);
                                            v223 = (HIDWORD(dwBytes) * (v1266 - v1278) - (v1266 >> 13)) ^ v222;
                                            v224 = ((_DWORD)v1252 * __ROL4__(v1257 ^ v223, 6) - __ROL4__(v223, 2)) ^ v1266;
                                            v225 = (133239679 - (v224 ^ 0xAB69605E)) ^ v223;
                                            v1266 = (v1257 * (v225 ^ v1278)) ^ __ROR4__(v225, 6) ^ v224;
                                            v226 = (__ROL4__(v1266, 2)
                                                  + HIDWORD(dwBytes) * __ROR4__(v1266 + 133239679, 15)) ^ v225;
                                            v1266 ^= (_DWORD)v1252 * __ROR4__(v226 + 1419157410, 14) - __ROL4__(v226, 8);
                                            v227 = __ROR4__(v1266, 10) ^ (v1278 * __ROR4__(v1266 ^ 0xAB69605E, 12)) ^ v226;
                                            v1266 ^= (v227 >> 10) ^ (v1257 * ((unsigned int)v1252 ^ v227));
                                            v228 = ((_DWORD)v1252 * (HIDWORD(dwBytes) + __ROR4__(~v1266, 5))) ^ v227;
                                            v1266 ^= (v228 - (_DWORD)v1252) ^ 0xAB69605E;
                                            v229 = ((v1266 >> 2) + v1278 * __ROL4__(v1266 ^ (unsigned int)v1252, 2)) ^ v228;
                                            v1266 ^= __ROL4__(v229, 7) + v1257 * __ROR4__(v229 - 133239679, 6);
                                            v230 = (HIDWORD(dwBytes) * (v1266 ^ v1278) + __ROR4__(v1266, 9)) ^ v229;
                                            v1266 ^= __ROL4__(v230, 7) + (_DWORD)v1252 * __ROL4__(v230 ^ v1257, 5);
                                            v231 = v230 ^ v1266 ^ 0xAB69605E ^ 0x7F1137F;
                                            v1266 ^= v1278 * (__ROR4__(v231, 3) - v1257);
                                            v232 = (HIDWORD(dwBytes) * __ROR4__(v1266 - 133239679, 1)
                                                  - __ROR4__(v1266, 6)) ^ v231;
                                            v1266 ^= __ROL4__(v232, 14) + (_DWORD)v1252 * __ROL4__(v232 - 1419157410, 3);
                                            v233 = (v1278 * __ROL4__(v1266 - 1419157410, 15) - __ROR4__(v1266, 14)) ^ v232;
                                            v1266 ^= (v233 >> 3) ^ (v1257 * (HIDWORD(dwBytes) ^ v233));
                                            v234 = v1247;
                                            v235 = *(_DWORD *)&psz[2] ^ __ROL4__(v1266, 2) ^ (HIDWORD(dwBytes)
                                                                                            * __ROL4__(
                                                                                                v1266 ^ 0x7F1137F,
                                                                                                4)) ^ v233;
                                            *(_DWORD *)&psz[2] = v217;
                                            v236 = (unsigned int)v1261 ^ v1266;
                                            *(v1247 - 4) = v235;
                                            *v234 = v236;
                                            v237 = __ROR4__(v235, 8);
                                            *(v234 - 5) = v237;
                                            v238 = __ROR4__(v236, 8);
                                            *(v234 - 1) = v238;
                                            v239 = __ROR4__(v237, 8);
                                            *(v234 - 6) = v239;
                                            v240 = __ROR4__(v238, 8);
                                            *(v234 - 2) = v240;
                                            v241 = __ROR4__(v239, 8);
                                            v242 = __ROR4__(v240, 8);
                                            *(v234 - 7) = v241;
                                            *(v234 - 3) = v242;
                                            v211 = __ROR4__(v241, 8);
                                            v215 = __ROR4__(v242, 8);
                                            v116 = Src == (void *)1;
                                            Src = (char *)Src - 1;
                                            v1261 = (LPVOID)v221;
                                            v216 = v1263;
                                            v1247 = v234 + 8;
                                          }
                                          while ( !v116 );
                                          v200 = (unsigned int)v1249;
                                        }
                                        v243 = v1241;
                                        for ( mm = 0; mm < v200; ++mm )
                                          v204 ^= *((_BYTE *)v1241 + mm);
                                        if ( v204 == *(_QWORD *)(v200 + v1246) )
                                        {
                                          v245 = (int)v1242;
                                          v197 = (char *)v1241;
                                          v243 = 0;
                                        }
                                        else
                                        {
                                          v197 = v1239;
                                          v245 = -1073425151;
                                          v200 = (unsigned int)v1260;
                                        }
                                        if ( v243 )
                                        {
                                          v1038 = v243;
                                          v246 = GetProcessHeap();
                                          HeapFree(v246, 0, v1038);
                                        }
                                        if ( v245 >= 0 )
                                        {
                                          v1251 = v197;
                                          v9 = 0x10000000;
                                          v197 = 0;
                                          v1243 = v200;
                                        }
                                        else
                                        {
LABEL_376:
                                          v200 = v1243;
                                          v9 = -805306367;
                                        }
                                        if ( v197 )
                                        {
                                          v247 = GetProcessHeap();
                                          HeapFree(v247, 0, v197);
                                        }
                                        if ( v9 < 0 )
                                          goto LABEL_417;
                                        v1252 = 0;
                                        v248 = v1251;
                                        LODWORD(v1278) = v1251;
                                        if ( v200 < 4 )
                                          goto LABEL_415;
                                        v1242 = *(char **)v1251;
                                        v249 = RtlUIntAdd((unsigned int)v1251, 4, (int *)&v1278);
                                        if ( v249 < 0 )
                                          goto LABEL_416;
                                        v249 = RtlUIntAdd(0, 4, (int *)&v1252);
                                        if ( v249 < 0 )
                                          goto LABEL_416;
                                        if ( v200 - (unsigned int)v1252 < 4 )
                                          goto LABEL_415;
                                        v250 = *(_DWORD *)v1278;
                                        v249 = RtlUIntAdd(v1278, 4, (int *)&v1278);
                                        if ( v249 < 0 )
                                          goto LABEL_416;
                                        v249 = RtlUIntAdd((unsigned int)v1252, 4, (int *)&v1252);
                                        if ( v249 < 0 )
                                          goto LABEL_416;
                                        if ( v1243 - (unsigned int)v1252 < v250 )
                                          goto LABEL_415;
                                        v249 = RtlUIntAdd((unsigned int)v1252, v250, (int *)&v1252);
                                        if ( v249 < 0 )
                                        {
LABEL_416:
                                          v9 = v249 | 0x10000000;
                                          goto LABEL_417;
                                        }
                                        v251 = (unsigned int)&v248[v1243];
                                        v252 = (int *)v1278;
                                        if ( v251 < v250 + (unsigned int)v1278
                                          || (unsigned int)&v1251[v1243 - v250 - v1278] >= 8 )
                                        {
LABEL_415:
                                          v249 = -1073741762;
                                          goto LABEL_416;
                                        }
                                        v253 = 0;
                                        v249 = 0;
                                        v1243 = 0;
                                        *(_DWORD *)v1258 = 0;
                                        if ( (_DWORD)v1278 )
                                        {
                                          v249 = RtlUIntAdd(v1278, v250, (int *)&v1249);
                                          if ( v249 >= 0 )
                                          {
                                            v254 = (int *)v1249;
                                            while ( v252 < v254 )
                                            {
                                              v249 = RtlUIntAdd((unsigned int)v252, 4, (int *)psz);
                                              if ( v249 < 0 )
                                                goto LABEL_416;
                                              if ( *(_DWORD *)psz > (unsigned int)v1249 )
                                                goto LABEL_408;
                                              v249 = RtlUIntAdd(4u, *v252, (int *)&Size);
                                              if ( v249 < 0 )
                                              {
                                                v255 = v1177;
                                              }
                                              else
                                              {
                                                v255 = Size;
                                                v1177 = Size;
                                              }
                                              if ( v249 < 0 )
                                                goto LABEL_416;
                                              v249 = RtlUIntAdd((unsigned int)v252, v255, (int *)&v1246);
                                              if ( v249 < 0 )
                                                goto LABEL_416;
                                              v252 = (int *)v1246;
                                              v254 = (int *)v1249;
                                              if ( v1246 > (unsigned int)v1249 )
                                                goto LABEL_408;
                                              ++v1243;
                                            }
                                            if ( v252 == v254 )
                                            {
                                              v252 = (int *)v1278;
                                              v253 = *(void **)v1258;
                                              goto LABEL_405;
                                            }
LABEL_408:
                                            v249 = -1073741811;
                                          }
                                          goto LABEL_416;
                                        }
LABEL_405:
                                        if ( v250 )
                                        {
                                          *(_DWORD *)v1019 = v250;
                                          v256 = GetProcessHeap();
                                          v253 = HeapAlloc(v256, 8u, *(SIZE_T *)v1019);
                                          *(_DWORD *)v1258 = v253;
                                          if ( !v253 )
                                          {
                                            v249 = -1073741801;
                                            goto LABEL_413;
                                          }
                                          v249 = 0;
                                        }
                                        if ( v252 )
                                        {
                                          *(_DWORD *)v1019 = v250;
                                          memcpy(v253, v252, *(size_t *)v1019);
                                          v253 = *(void **)v1258;
                                        }
                                        v1233 = v253;
                                        v1231 = (char *)v1243;
LABEL_413:
                                        if ( v249 < 0 || v1242 == v1231 )
                                          goto LABEL_416;
                                        goto LABEL_415;
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                        v170 = -1073741675;
                        goto LABEL_338;
                      }
                      v151 = (v1222 + 7) & 0xFFFFFFF8;
                      if ( v151 >= v1222 )
                      {
                        v1224 = (v1222 + 7) & 0xFFFFFFF8;
                        v9 = RtlUIntAdd(v151, 8, (int *)&v1224);
                        v152 = (HMODULE)v1224;
                        if ( v9 >= 0 )
                          goto LABEL_234;
                      }
                      else
                      {
                        v9 = -1073741675;
                      }
                      v152 = phModule[1];
LABEL_234:
                      v1248 = (const void **)v152;
                      if ( v9 >= 0 )
                      {
                        if ( v1267 && v60 > 1 )
                        {
                          v157 = (_DWORD *)v1267;
                          v158 = 0;
                          v1252 = (LPVOID)v1267;
                          while ( 1 )
                          {
                            *(_DWORD *)psz = *v157;
                            v9 = RtlUIntAdd((unsigned int)v157, 4, (int *)&v1252);
                            if ( v9 < 0 )
                              break;
                            v9 = RtlUIntAdd((unsigned int)v1252, *(int *)psz, (int *)&v1252);
                            if ( v9 < 0 )
                              break;
                            v157 = v1252;
                            if ( ++v158 )
                            {
                              v159 = *(void **)v1252;
                              v9 = RtlUIntAdd((unsigned int)v1252, 4, (int *)&v1252);
                              if ( v9 < 0 )
                                goto LABEL_237;
                              v1241 = v159;
                              if ( v60 <= 2 )
                                goto LABEL_236;
                              v160 = (int *)v1267;
                              v161 = 0;
                              v1252 = (LPVOID)v1267;
                              while ( 1 )
                              {
                                v162 = *v160;
                                v9 = RtlUIntAdd((unsigned int)v160, 4, (int *)&v1252);
                                if ( v9 < 0 )
                                  break;
                                v9 = RtlUIntAdd((unsigned int)v1252, v162, (int *)&v1252);
                                if ( v9 < 0 )
                                  break;
                                v160 = (int *)v1252;
                                if ( (unsigned int)++v161 >= 2 )
                                {
                                  v163 = *(_DWORD *)v1252;
                                  v9 = RtlUIntAdd((unsigned int)v1252, 4, (int *)&v1252);
                                  if ( v9 >= 0 )
                                    goto LABEL_254;
                                  break;
                                }
                              }
                              v163 = *(_DWORD *)v1258;
LABEL_254:
                              if ( v9 < 0 )
                                goto LABEL_237;
                              HIDWORD(dwBytes) = 4;
                              v9 = RtlUIntAdd(4u, (int)v1248, (int *)&dwBytes + 1);
                              if ( v9 < 0 )
                                goto LABEL_237;
                              v9 = RtlUIntAdd(HIDWORD(dwBytes), 4, (int *)&dwBytes + 1);
                              if ( v9 < 0 )
                                goto LABEL_237;
                              v9 = RtlUIntAdd(HIDWORD(dwBytes), (int)v1241, (int *)&dwBytes + 1);
                              if ( v9 < 0 )
                                goto LABEL_237;
                              v9 = RtlUIntAdd(HIDWORD(dwBytes), 4, (int *)&dwBytes + 1);
                              if ( v9 < 0 )
                                goto LABEL_237;
                              v9 = RtlUIntAdd(HIDWORD(dwBytes), v163, (int *)&dwBytes + 1);
                              if ( v9 < 0 )
                                goto LABEL_237;
                              if ( HIDWORD(dwBytes) > 0x400000 )
                              {
                                v9 = -2147418113;
                                goto LABEL_417;
                              }
                              v153 = (unsigned __int8 *)HIDWORD(dwBytes);
                              v1263 = (unsigned __int8 *)HIDWORD(dwBytes);
                              goto LABEL_238;
                            }
                          }
                        }
                        else
                        {
LABEL_236:
                          v9 = -1073741811;
                        }
                      }
                      goto LABEL_237;
                    }
                  }
                }
              }
LABEL_45:
              v10 = (LPVOID)v1267;
              goto LABEL_46;
            }
          }
        }
      }
    }
LABEL_519:
    v10 = lpMem;
LABEL_520:
    if ( v9 >= 0 )
    {
      v6 = (char *)v1268[0];
      if ( v1262 )
        v9 = (int)v1262;
      goto LABEL_47;
    }
    goto LABEL_46;
  }
  return 0;
}
