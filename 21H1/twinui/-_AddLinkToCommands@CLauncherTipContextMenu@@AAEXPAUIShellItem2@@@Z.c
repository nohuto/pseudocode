/*
 * XREFs of ?_AddLinkToCommands@CLauncherTipContextMenu@@AAEXPAUIShellItem2@@@Z @ 0x102BB0C1
 * Callers:
 *     ?_AddFolderLinksToCommands@CLauncherTipContextMenu@@AAEJPAUIShellItem2@@@Z @ 0x102BB00E (-_AddFolderLinksToCommands@CLauncherTipContextMenu@@AAEJPAUIShellItem2@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x100AB0F6 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_IsEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABE_NXZ @ 0x100E3FF5 (-_IsEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABE_NXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __Init_thread_footer @ 0x10127A4C (__Init_thread_footer.c)
 *     __Init_thread_header @ 0x10127A9F (__Init_thread_header.c)
 *     _memcpy @ 0x10127BE2 (_memcpy.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEJPAUHINSTANCE__@@IG@Z @ 0x101AA15C (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEJPAUHINS.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEJPAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PBU_tagpropertykey@@I@Z @ 0x1020E81C (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEJPAUIUnknown@@W4GETPROPERTYSTOREF.c)
 *     ??$CreateRefCountedObj@ULauncherTipMenuCommand@CLauncherTipContextMenu@@$$V@@YG?AV?$ComPtr@V?$CRefCountedObject@ULauncherTipMenuCommand@CLauncherTipContextMenu@@@@@WRL@Microsoft@@XZ @ 0x102B8DD3 (--$CreateRefCountedObj@ULauncherTipMenuCommand@CLauncherTipContextMenu@@$$V@@YG-AV-$ComPtr@V-$CR.c)
 *     ??$GetAsString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@PAPAG@Z @ 0x102B8E7A (--$GetAsString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropert.c)
 *     ??$_Add@ABV?$ComPtr@V?$CRefCountedObject@ULauncherTipShutdownMenuCommand@CLauncherTipContextMenu@@@@@WRL@Microsoft@@@?$CTSimpleArray@V?$ComPtr@V?$CRefCountedObject@ULauncherTipShutdownMenuCommand@CLauncherTipContextMenu@@@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@V?$CRefCountedObject@ULauncherTipShutdownMenuCommand@CLauncherTipContextMenu@@@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@V?$CRefCountedObject@ULauncherTipShutdownMenuCommand@CLauncherTipContextMenu@@@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@V?$CRefCountedObject@ULauncherTipShutdownMenuCommand@CLauncherTipContextMenu@@@@@WRL@Microsoft@@@@@@QAEJABV?$ComPtr@V?$CRefCountedObject@ULauncherTipShutdownMenuCommand@CLauncherTipContextMenu@@@@@WRL@Microsoft@@PAI@Z @ 0x102B8F2C (--$_Add@ABV-$ComPtr@V-$CRefCountedObject@ULauncherTipShutdownMenuCommand@CLauncherTipContextMenu.c)
 *     ?IsMobilityCenterEnabledWithOverride@@YGHH@Z @ 0x102B9A07 (-IsMobilityCenterEnabledWithOverride@@YGHH@Z.c)
 *     ?_CheckLinkHash@CLauncherTipContextMenu@@AAEJABVCPropertyStoreHelper@@PAK@Z @ 0x102C05A9 (-_CheckLinkHash@CLauncherTipContextMenu@@AAEJABVCPropertyStoreHelper@@PAK@Z.c)
 *     ?_IsSkippedItem@CLauncherTipContextMenu@@AAE_NK@Z @ 0x102C1AAB (-_IsSkippedItem@CLauncherTipContextMenu@@AAE_NK@Z.c)
 *     ?s_FindItem@CLauncherTipContextMenu@@CGJKKPAULTCMITEM@1@@Z @ 0x102C1D45 (-s_FindItem@CLauncherTipContextMenu@@CGJKKPAULTCMITEM@1@@Z.c)
 *     _RtlUIntAdd@12 @ 0x103D7F74 (_RtlUIntAdd@12.c)
 *     _StringCchLengthW@12 @ 0x103D7F99 (_StringCchLengthW@12.c)
 */

void __thiscall CLauncherTipContextMenu::_AddLinkToCommands(CLauncherTipContextMenu *this, struct IShellItem2 *a2)
{
  int v2; // esi
  int v3; // eax
  int v4; // ecx
  WCHAR *v5; // eax
  CLauncherTipContextMenu *v6; // ecx
  int As; // edi
  int Item; // eax
  HKEY v9; // ecx
  int v10; // esi
  char v11; // al
  _DWORD *ThreadLocalStoragePointer; // eax
  LPVOID v13; // edx
  LPVOID v14; // eax
  unsigned int *v15; // ebx
  int v16; // edi
  int v17; // esi
  int v18; // edi
  int v19; // ecx
  HINSTANCE v20; // ebx
  int v21; // ecx
  int v22; // eax
  HLOCAL v23; // esi
  int v24; // ebx
  HMODULE v25; // edi
  unsigned int *v26; // eax
  HANDLE ProcessHeap; // eax
  void *v28; // eax
  void *v29; // edi
  HANDLE v30; // eax
  _DWORD *v31; // eax
  unsigned __int64 v32; // kr00_8
  int v33; // esi
  HANDLE v34; // eax
  unsigned int v35; // edi
  int v36; // eax
  char *v37; // ecx
  _DWORD *v38; // esi
  HANDLE v39; // eax
  HANDLE v40; // eax
  HANDLE v41; // eax
  HANDLE v42; // eax
  HANDLE v43; // eax
  void *v44; // eax
  HANDLE v45; // eax
  _DWORD *v46; // eax
  LPVOID v47; // edi
  unsigned __int64 v48; // kr08_8
  int v49; // esi
  HANDLE v50; // eax
  _DWORD *v51; // edi
  _DWORD *v52; // eax
  _DWORD *v53; // esi
  _DWORD *v54; // eax
  int v55; // eax
  void *v56; // edi
  _DWORD *v57; // esi
  _DWORD *v58; // edx
  unsigned int v59; // edi
  _DWORD *v60; // ecx
  _DWORD *v61; // esi
  _DWORD *v62; // eax
  unsigned int v63; // edi
  char *v64; // ecx
  _DWORD *v65; // esi
  _DWORD *v66; // esi
  _DWORD *v67; // eax
  _DWORD *v68; // esi
  _DWORD *v69; // eax
  void *v70; // eax
  unsigned int v71; // esi
  unsigned __int64 v72; // kr10_8
  int v73; // ebx
  HANDLE v74; // eax
  _DWORD *v75; // eax
  void *v76; // esi
  char *v77; // eax
  HANDLE v78; // eax
  int v79; // ebx
  HANDLE v80; // eax
  char *v81; // ebx
  unsigned __int8 v82; // cl
  unsigned int k; // edx
  int v84; // edx
  unsigned __int8 *v85; // esi
  int v86; // ebx
  int v87; // edi
  unsigned __int8 *v88; // eax
  int v89; // esi
  int v90; // esi
  int v91; // ebx
  int v92; // ebx
  int v93; // ebx
  unsigned int v94; // ebx
  unsigned int v95; // edx
  int v96; // ebx
  unsigned int v97; // ebx
  unsigned int v98; // ebx
  unsigned int v99; // ebx
  unsigned int v100; // ebx
  int v101; // ebx
  int v102; // ebx
  unsigned int v103; // ebx
  _BYTE *v104; // eax
  unsigned int v105; // edx
  unsigned int v106; // ebx
  int v107; // edx
  int v108; // ebx
  int v109; // edx
  int v110; // ebx
  int v111; // edx
  int v112; // ebx
  bool v113; // zf
  HANDLE v114; // eax
  _DWORD *v115; // eax
  _DWORD *v116; // esi
  unsigned int v117; // edi
  HANDLE v118; // eax
  void *v119; // eax
  HANDLE v120; // eax
  void *v121; // eax
  HANDLE v122; // eax
  _DWORD *v123; // eax
  HANDLE v124; // eax
  HANDLE v125; // eax
  HANDLE v126; // eax
  HANDLE v127; // eax
  _DWORD *v128; // esi
  HANDLE v129; // eax
  HANDLE v130; // eax
  HANDLE v131; // eax
  HANDLE v132; // eax
  HANDLE v133; // eax
  int v134; // ebx
  void *v135; // eax
  HANDLE v136; // eax
  _DWORD *v137; // eax
  _DWORD *v138; // esi
  HANDLE v139; // eax
  void *v140; // eax
  unsigned int v141; // esi
  HANDLE v142; // eax
  void *v143; // eax
  LPVOID v144; // ecx
  unsigned int *v145; // ecx
  int v146; // esi
  char *v147; // esi
  int v148; // esi
  signed int v149; // eax
  bool v150; // sf
  NTSTATUS (__cdecl *NtQuerySystemInformation)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG); // esi
  signed int v152; // eax
  _DWORD *v153; // edi
  int v154; // ebx
  unsigned int v155; // esi
  unsigned int v156; // esi
  unsigned int v157; // ebx
  HANDLE v158; // eax
  _DWORD *v159; // eax
  _DWORD *v160; // esi
  HANDLE v161; // eax
  void *v162; // eax
  int v163; // ebx
  HANDLE v164; // eax
  void *v165; // eax
  void *v166; // ebx
  HANDLE v167; // eax
  void *v168; // eax
  HANDLE v169; // eax
  HANDLE v170; // eax
  HANDLE v171; // eax
  HANDLE v172; // eax
  HANDLE v173; // eax
  HANDLE v174; // eax
  HANDLE v175; // eax
  HANDLE v176; // eax
  _DWORD *v177; // edi
  void *v178; // esi
  void *v179; // ebx
  int v180; // edi
  unsigned int v181; // edi
  HANDLE v182; // eax
  void *v183; // eax
  int v184; // ecx
  unsigned __int8 v185; // dl
  int v186; // esi
  unsigned __int8 *v187; // edi
  char v188; // bl
  int v189; // eax
  void *v190; // eax
  unsigned int v191; // eax
  unsigned int v192; // ebx
  int v193; // ecx
  _BYTE *v194; // edi
  char v195; // bl
  unsigned int v196; // ecx
  unsigned __int8 *v197; // esi
  int v198; // edi
  int v199; // ebx
  int v200; // eax
  int v201; // esi
  int v202; // esi
  int v203; // ebx
  unsigned int v204; // ebx
  unsigned int v205; // ebx
  int v206; // ebx
  unsigned int v207; // ebx
  int v208; // ebx
  unsigned int v209; // ebx
  unsigned int v210; // ebx
  unsigned int v211; // ebx
  int v212; // ebx
  unsigned int v213; // ebx
  _BYTE *v214; // eax
  int v215; // ebx
  unsigned int v216; // ecx
  int v217; // ebx
  int v218; // ecx
  int v219; // ebx
  int v220; // ecx
  int v221; // ebx
  int v222; // ecx
  LPVOID v223; // ecx
  unsigned int m; // eax
  int v225; // ebx
  HANDLE v226; // eax
  HANDLE v227; // eax
  char *v228; // esi
  int v229; // ebx
  unsigned int v230; // edi
  char *v231; // ecx
  const void *v232; // esi
  void *v233; // eax
  LPVOID v234; // eax
  HANDLE v235; // eax
  HANDLE v236; // eax
  _DWORD *v237; // esi
  HANDLE v238; // eax
  HANDLE v239; // eax
  HANDLE v240; // eax
  HANDLE v241; // eax
  HANDLE v242; // eax
  HANDLE v243; // eax
  HANDLE v244; // eax
  HANDLE v245; // eax
  HANDLE v246; // eax
  HANDLE v247; // eax
  HANDLE v248; // eax
  int v249; // eax
  int v250; // esi
  int *v251; // eax
  int v252; // esi
  void *v253; // esi
  int v254; // eax
  void *v255; // eax
  int v256; // esi
  void *v257; // esi
  void **v258; // eax
  int v259; // esi
  void *v260; // edi
  int v261; // esi
  const void **v262; // ecx
  int v263; // edi
  void *v264; // edi
  const void **v265; // eax
  const void *v266; // eax
  const void **v267; // ecx
  int v268; // edi
  void *v269; // edi
  const void **v270; // eax
  const void *v271; // ecx
  void *v272; // edi
  unsigned int v273; // edi
  _DWORD *v274; // esi
  char *v275; // edi
  _DWORD *v276; // edx
  _DWORD *v277; // ecx
  char *v278; // esi
  unsigned int v279; // edi
  _DWORD *v280; // esi
  unsigned int *v281; // eax
  unsigned int v282; // ecx
  unsigned int v283; // edi
  unsigned __int64 v284; // kr18_8
  int v285; // esi
  HANDLE v286; // eax
  _DWORD *v287; // edi
  unsigned int v288; // eax
  HANDLE v289; // eax
  int v290; // esi
  int v291; // esi
  HANDLE v292; // eax
  char *v293; // esi
  unsigned __int8 v294; // cl
  unsigned int i; // edx
  int v296; // ebx
  unsigned __int8 *v297; // esi
  int v298; // edx
  int v299; // edi
  int v300; // eax
  int v301; // esi
  int v302; // esi
  int v303; // ebx
  int v304; // ebx
  int v305; // ebx
  unsigned int v306; // ebx
  unsigned int v307; // edx
  int v308; // ebx
  unsigned int v309; // ebx
  unsigned int v310; // ebx
  unsigned int v311; // ebx
  unsigned int v312; // ebx
  int v313; // ebx
  int v314; // ebx
  unsigned int v315; // ebx
  _BYTE *v316; // eax
  unsigned int v317; // edx
  unsigned int v318; // ebx
  int v319; // edx
  int v320; // ebx
  int v321; // edx
  int v322; // ebx
  int v323; // edx
  int v324; // ebx
  HANDLE v325; // eax
  _DWORD *v326; // edi
  HANDLE v327; // eax
  void *v328; // eax
  HANDLE v329; // eax
  void *v330; // eax
  HANDLE v331; // eax
  _DWORD *v332; // eax
  HANDLE v333; // eax
  HANDLE v334; // eax
  HANDLE v335; // eax
  HANDLE v336; // eax
  _DWORD *v337; // edi
  HANDLE v338; // eax
  HANDLE v339; // eax
  HANDLE v340; // eax
  HANDLE v341; // eax
  HANDLE v342; // eax
  const void **v343; // edi
  int v344; // esi
  unsigned int v345; // eax
  HANDLE v346; // eax
  _DWORD *v347; // eax
  int v348; // eax
  HANDLE v349; // eax
  void *v350; // eax
  unsigned int v351; // edi
  HANDLE v352; // eax
  void *v353; // eax
  LPVOID v354; // ecx
  _DWORD *v355; // ecx
  int v356; // edi
  unsigned int v357; // edi
  _DWORD *v358; // ecx
  int v359; // edi
  signed int LastError; // eax
  bool v361; // sf
  NTSTATUS (__cdecl *ProcAddress)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG); // esi
  int v363; // esi
  unsigned int v364; // edi
  char *v365; // edi
  int v366; // esi
  HANDLE v367; // eax
  _DWORD *v368; // eax
  _DWORD *v369; // edi
  HANDLE v370; // eax
  void *v371; // eax
  const void *v372; // esi
  HANDLE v373; // eax
  void *v374; // eax
  char *v375; // esi
  HANDLE v376; // eax
  void *v377; // eax
  HANDLE v378; // eax
  HANDLE v379; // eax
  HANDLE v380; // eax
  HANDLE v381; // eax
  _DWORD *v382; // edi
  HANDLE v383; // eax
  HANDLE v384; // eax
  HANDLE v385; // eax
  HANDLE v386; // eax
  char *v387; // edi
  int v388; // esi
  unsigned int v389; // esi
  HANDLE v390; // eax
  char *v391; // eax
  unsigned __int8 v392; // dl
  int v393; // edi
  unsigned int v394; // ecx
  int v395; // eax
  int v396; // esi
  unsigned __int8 *v397; // ebx
  int v398; // eax
  unsigned int v399; // eax
  unsigned int v400; // esi
  int v401; // ecx
  _BYTE *v402; // ebx
  char v403; // al
  int v404; // ecx
  unsigned __int8 *v405; // esi
  int v406; // ebx
  int v407; // ecx
  int v408; // edi
  unsigned int v409; // esi
  unsigned int v410; // esi
  int v411; // esi
  unsigned int v412; // esi
  int v413; // esi
  unsigned int v414; // eax
  int v415; // esi
  unsigned int v416; // esi
  unsigned int v417; // esi
  unsigned int v418; // esi
  int v419; // esi
  unsigned int v420; // esi
  unsigned int v421; // eax
  unsigned int v422; // ecx
  _BYTE *v423; // esi
  int v424; // ecx
  int v425; // eax
  int v426; // ecx
  int v427; // eax
  int v428; // ecx
  int v429; // eax
  char *v430; // ecx
  unsigned int j; // eax
  int v432; // esi
  HANDLE v433; // eax
  HANDLE v434; // eax
  char *v435; // edi
  int v436; // esi
  char *v437; // edi
  void *v438; // ecx
  void *v439; // edi
  void *v440; // eax
  HANDLE v441; // eax
  HANDLE v442; // eax
  _DWORD *v443; // edi
  HANDLE v444; // eax
  HANDLE v445; // eax
  HANDLE v446; // eax
  HANDLE v447; // eax
  HANDLE v448; // eax
  HANDLE v449; // eax
  _DWORD *v450; // edi
  HANDLE v451; // eax
  HANDLE v452; // eax
  HANDLE v453; // eax
  HANDLE v454; // eax
  HANDLE v455; // eax
  unsigned int v456; // edi
  _DWORD *v457; // esi
  int v458; // edi
  HANDLE v459; // eax
  HANDLE v460; // eax
  HANDLE v461; // eax
  HANDLE v462; // eax
  unsigned int v463; // esi
  bool v464; // al
  int v465[5]; // [esp-18h] [ebp-26Ch] BYREF
  _BYTE v466[12]; // [esp-4h] [ebp-258h]
  size_t *v467; // [esp+8h] [ebp-24Ch]
  const void *v468; // [esp+10h] [ebp-244h]
  int v469; // [esp+14h] [ebp-240h]
  void *v470; // [esp+18h] [ebp-23Ch]
  int *v471; // [esp+1Ch] [ebp-238h]
  int v472; // [esp+20h] [ebp-234h]
  unsigned int v473; // [esp+34h] [ebp-220h]
  const void **v474; // [esp+38h] [ebp-21Ch]
  void *v475; // [esp+3Ch] [ebp-218h]
  void *v476; // [esp+40h] [ebp-214h]
  const void **v477; // [esp+44h] [ebp-210h]
  void *v478; // [esp+48h] [ebp-20Ch]
  int v479; // [esp+4Ch] [ebp-208h]
  void *v480; // [esp+50h] [ebp-204h]
  void **v481; // [esp+54h] [ebp-200h]
  void *v482; // [esp+58h] [ebp-1FCh]
  int v483; // [esp+5Ch] [ebp-1F8h]
  int v484; // [esp+60h] [ebp-1F4h]
  LPVOID v485; // [esp+64h] [ebp-1F0h]
  _DWORD v486[3]; // [esp+68h] [ebp-1ECh] BYREF
  unsigned int v487; // [esp+74h] [ebp-1E0h]
  int v488; // [esp+78h] [ebp-1DCh]
  _DWORD v489[3]; // [esp+7Ch] [ebp-1D8h] BYREF
  unsigned int v490; // [esp+88h] [ebp-1CCh]
  int v491; // [esp+8Ch] [ebp-1C8h]
  int v492; // [esp+90h] [ebp-1C4h]
  int v493; // [esp+94h] [ebp-1C0h]
  void *v494; // [esp+98h] [ebp-1BCh]
  void *v495; // [esp+9Ch] [ebp-1B8h]
  char *v496; // [esp+A0h] [ebp-1B4h]
  void *v497; // [esp+A4h] [ebp-1B0h]
  int v498; // [esp+A8h] [ebp-1ACh]
  int v499; // [esp+ACh] [ebp-1A8h]
  const void *v500; // [esp+B0h] [ebp-1A4h]
  int v501; // [esp+B4h] [ebp-1A0h]
  void *v502; // [esp+B8h] [ebp-19Ch]
  int v503; // [esp+BCh] [ebp-198h]
  void *v504; // [esp+C0h] [ebp-194h]
  _DWORD *v505; // [esp+C4h] [ebp-190h]
  int v506; // [esp+C8h] [ebp-18Ch]
  int v507; // [esp+CCh] [ebp-188h]
  HMODULE phModule; // [esp+D0h] [ebp-184h] BYREF
  unsigned int v509; // [esp+D4h] [ebp-180h]
  int v510; // [esp+D8h] [ebp-17Ch]
  LPVOID v511; // [esp+DCh] [ebp-178h]
  int v512; // [esp+E0h] [ebp-174h]
  unsigned int v513; // [esp+E4h] [ebp-170h] BYREF
  void *v514; // [esp+E8h] [ebp-16Ch]
  unsigned int v515; // [esp+ECh] [ebp-168h] BYREF
  unsigned int v516; // [esp+F0h] [ebp-164h] BYREF
  unsigned int v517; // [esp+F4h] [ebp-160h] BYREF
  unsigned int v518; // [esp+F8h] [ebp-15Ch] BYREF
  unsigned int v519; // [esp+FCh] [ebp-158h] BYREF
  LPVOID pv; // [esp+100h] [ebp-154h] BYREF
  HMODULE hModule; // [esp+104h] [ebp-150h] BYREF
  int v522; // [esp+108h] [ebp-14Ch] BYREF
  int v523; // [esp+10Ch] [ebp-148h] BYREF
  int v524; // [esp+110h] [ebp-144h]
  int v525; // [esp+114h] [ebp-140h] BYREF
  HMODULE v526; // [esp+118h] [ebp-13Ch]
  int v527; // [esp+11Ch] [ebp-138h]
  CLauncherTipContextMenu *v528; // [esp+120h] [ebp-134h]
  _DWORD **v529; // [esp+124h] [ebp-130h] BYREF
  int v530; // [esp+128h] [ebp-12Ch] BYREF
  LPVOID v531; // [esp+12Ch] [ebp-128h]
  int v532; // [esp+130h] [ebp-124h]
  LPVOID v533; // [esp+134h] [ebp-120h]
  HLOCAL hMem; // [esp+138h] [ebp-11Ch]
  unsigned int v535; // [esp+13Ch] [ebp-118h] BYREF
  int v536; // [esp+140h] [ebp-114h] BYREF
  LPVOID v537; // [esp+144h] [ebp-110h]
  char *v538; // [esp+148h] [ebp-10Ch]
  int v539; // [esp+14Ch] [ebp-108h]
  char *v540; // [esp+150h] [ebp-104h]
  LPVOID v541; // [esp+154h] [ebp-100h]
  int v542; // [esp+158h] [ebp-FCh]
  _DWORD *v543; // [esp+15Ch] [ebp-F8h] BYREF
  LPVOID v544; // [esp+160h] [ebp-F4h]
  LPVOID v545; // [esp+164h] [ebp-F0h]
  LPVOID v546; // [esp+168h] [ebp-ECh]
  LPVOID v547; // [esp+16Ch] [ebp-E8h] BYREF
  LPVOID v548; // [esp+170h] [ebp-E4h]
  LPVOID v549; // [esp+174h] [ebp-E0h]
  LPVOID v550; // [esp+178h] [ebp-DCh]
  LPVOID v551; // [esp+17Ch] [ebp-D8h]
  unsigned int Size; // [esp+180h] [ebp-D4h] BYREF
  unsigned int Size_4; // [esp+184h] [ebp-D0h] BYREF
  LPVOID v554; // [esp+188h] [ebp-CCh]
  int v555; // [esp+18Ch] [ebp-C8h]
  void *v556; // [esp+190h] [ebp-C4h]
  LPVOID v557; // [esp+194h] [ebp-C0h] BYREF
  int v558; // [esp+198h] [ebp-BCh]
  unsigned int v559; // [esp+19Ch] [ebp-B8h] BYREF
  int v560; // [esp+1A0h] [ebp-B4h] BYREF
  SIZE_T v561; // [esp+1A4h] [ebp-B0h] BYREF
  int psz; // [esp+1ACh] [ebp-A8h] BYREF
  wchar_t v563[2]; // [esp+1B0h] [ebp-A4h] BYREF
  void *v564; // [esp+1B4h] [ebp-A0h] BYREF
  LPVOID lpMem; // [esp+1B8h] [ebp-9Ch]
  unsigned int v566; // [esp+1BCh] [ebp-98h] BYREF
  int v567; // [esp+1C0h] [ebp-94h] BYREF
  void *v568; // [esp+1C4h] [ebp-90h] BYREF
  int dwBytes; // [esp+1C8h] [ebp-8Ch] BYREF
  unsigned int dwBytes_4; // [esp+1CCh] [ebp-88h] BYREF
  int v571; // [esp+1D0h] [ebp-84h]
  unsigned int v572; // [esp+1D4h] [ebp-80h] BYREF
  int v573; // [esp+1D8h] [ebp-7Ch]
  void *Src; // [esp+1DCh] [ebp-78h] BYREF
  unsigned int v575; // [esp+1E0h] [ebp-74h] BYREF
  int v576; // [esp+1E4h] [ebp-70h]
  SIZE_T v577; // [esp+1E8h] [ebp-6Ch] BYREF
  int v578; // [esp+1F0h] [ebp-64h]
  const void *v579[6]; // [esp+1F4h] [ebp-60h] BYREF
  _BYTE v580[20]; // [esp+20Ch] [ebp-48h] BYREF
  _BYTE v581[20]; // [esp+220h] [ebp-34h] BYREF
  _BYTE v582[20]; // [esp+234h] [ebp-20h] BYREF

  v528 = this;
  v542 = (int)a2;
  CreateRefCountedObj<CLauncherTipContextMenu::LauncherTipMenuCommand,>(&v522);
  v2 = v522;
  v527 = v522;
  if ( v522 )
  {
    v529 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v529);
    v3 = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem2 *, IBindCtx *, const GUID *const, const IID *const, void **), struct IShellItem2 *, _DWORD, const GUID *, GUID *, _DWORD ***))a2->lpVtbl->BindToHandler)(
           a2->lpVtbl->BindToHandler,
           a2,
           0,
           &BHID_SFUIObject,
           &_GUID_000214f9_0000_0000_c000_000000000046,
           &v529);
    v4 = 0;
    v530 = 0;
    if ( v3 >= 0 )
    {
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v530);
      v3 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**v529)(
             **v529,
             v529,
             &_GUID_45e2b4ae_b1c3_11d0_b92f_00a0c90312e1,
             &v530);
      v4 = v530;
    }
    v525 = 0;
    if ( v3 >= 0 )
    {
      v3 = (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v4 + 24))(*(_DWORD *)(*(_DWORD *)v4 + 24), v4, &v525);
      if ( v3 >= 0 )
      {
        v5 = (WCHAR *)L"runas";
        if ( (v525 & 0x2000) == 0 )
          v5 = (WCHAR *)L"open";
        v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               (_DWORD *)(v2 + 44),
               (unsigned __int16 *)v5,
               0xFFFFFFFF);
      }
    }
    v523 = 0;
    if ( v3 >= 0 )
    {
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v523);
      v3 = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem2 *, IBindCtx *, const GUID *const, const IID *const, void **), struct IShellItem2 *, _DWORD, const GUID *, GUID *, int *))a2->lpVtbl->BindToHandler)(
             a2->lpVtbl->BindToHandler,
             a2,
             0,
             &BHID_PropertyStore,
             &_GUID_bc110b6d_57e8_4148_a9c6_91015ab2f3a5,
             &v523);
    }
    v536 = 0;
    if ( v3 < 0 )
      goto LABEL_37;
    qmemcpy(&v579[1], &PKEY_Comment, 0x14u);
    qmemcpy(v580, &PKEY_Link_TargetParsingPath, sizeof(v580));
    qmemcpy(v581, &PKEY_Link_Arguments, sizeof(v581));
    qmemcpy(v582, PKEY_Winx_Hash, sizeof(v582));
    if ( CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(&v536, a2, 0, (int)&v579[1], 4) < 0 )
      goto LABEL_37;
    As = CLauncherTipContextMenu::_CheckLinkHash(v6, (const struct CPropertyStoreHelper *)&v536, &v535);
    if ( As >= 0 && CLauncherTipContextMenu::_IsSkippedItem(v528, v535) )
      As = -2147467260;
    pv = 0;
    if ( As < 0 )
      goto LABEL_33;
    CoTaskMemFree(0);
    qmemcpy(v465, &PKEY_Link_TargetParsingPath, sizeof(v465));
    As = CPropertyStoreHelperBase<IPropertyStore>::GetAsString<_tagpropertykey>(
           &v536,
           v465[0],
           v465[1],
           v465[2],
           v465[3],
           v465[4],
           (PWSTR *)&pv);
    v524 = As;
    if ( As < 0 )
      goto LABEL_33;
    v512 = 0;
    Item = CLauncherTipContextMenu::s_FindItem(
             (unsigned int)&v575,
             *(unsigned int *)&v466[4],
             *(struct CLauncherTipContextMenu::LTCMITEM **)&v466[8]);
    v10 = v527;
    if ( Item < 0 )
      goto LABEL_42;
    v512 = v577;
    v11 = v576;
    *(_DWORD *)(v527 + 56) = v576;
    if ( (v11 & 0x10) != 0 && !IsMobilityCenterEnabledWithOverride(v9) )
      v524 = -2147467260;
    ThreadLocalStoragePointer = NtCurrentTeb()->ThreadLocalStoragePointer;
    v535 = 0;
    if ( dword_10441A08 <= *(_DWORD *)(ThreadLocalStoragePointer[_tls_index] + 4)
      || (_Init_thread_header(&dword_10441A08), dword_10441A08 != -1) )
    {
LABEL_27:
      if ( !byte_10441A0C || (As = -2147467260, (*(_DWORD *)(v10 + 56) & 0x200) == 0) )
        As = v524;
      if ( (*(_BYTE *)(v10 + 56) & 0x40) != 0 && *((_BYTE *)v528 + 181) )
      {
        As = -2147467260;
        goto LABEL_33;
      }
      if ( *(char *)(v10 + 56) < 0 && !*((_BYTE *)v528 + 181) )
        As = -2147467260;
LABEL_42:
      if ( As >= 0 )
      {
        v20 = (HINSTANCE)(v10 + 8);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v10 + 8);
        *(_DWORD *)(v10 + 12) = -1;
        *(_DWORD *)(v10 + 16) = -1;
        qmemcpy(v465, &PKEY_Comment, sizeof(v465));
        As = CPropertyStoreHelperBase<IPropertyStore>::GetAsString<_tagpropertykey>(
               &v536,
               v465[0],
               v465[1],
               v465[2],
               v465[3],
               v465[4],
               (PWSTR *)(v10 + 8));
        if ( As < 0
          || Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsEmpty(v20) )
        {
          if ( !v512 )
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v20);
            *(_DWORD *)(v10 + 12) = -1;
            v22 = v542;
            *(_DWORD *)(v10 + 16) = -1;
            *(_DWORD *)v466 = v10 + 8;
            v15 = (unsigned int *)v542;
            As = (*(int (__thiscall **)(_DWORD, int, _DWORD, int))(*(_DWORD *)v22 + 20))(
                   *(_DWORD *)(*(_DWORD *)v22 + 20),
                   v542,
                   0,
                   v10 + 8);
            goto LABEL_34;
          }
          As = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                 v20,
                 (HMODULE)&_ImageBase,
                 v512,
                 v21);
        }
      }
LABEL_33:
      v15 = (unsigned int *)v542;
LABEL_34:
      CoTaskMemFree(pv);
      if ( As >= 0 )
      {
        v16 = v527;
        v17 = v527 + 20;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v527 + 20);
        *(_DWORD *)(v17 + 4) = -1;
        *(_DWORD *)(v17 + 8) = -1;
        if ( (*(int (__thiscall **)(_DWORD, unsigned int *, int, int))(*v15 + 20))(
               *(_DWORD *)(*v15 + 20),
               v15,
               -2147123200,
               v17) >= 0 )
        {
          v18 = v16 + 32;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v18);
          *(_DWORD *)(v18 + 4) = -1;
          *(_DWORD *)(v18 + 8) = -1;
          qmemcpy(v465, &PKEY_Link_Arguments, sizeof(v465));
          CPropertyStoreHelperBase<IPropertyStore>::GetAsString<_tagpropertykey>(
            &v536,
            v465[0],
            v465[1],
            v465[2],
            v465[3],
            v465[4],
            (PWSTR *)v18);
          CTSimpleArray<Microsoft::WRL::ComPtr<CRefCountedObject<CLauncherTipContextMenu::LauncherTipShutdownMenuCommand>>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<CRefCountedObject<CLauncherTipContextMenu::LauncherTipShutdownMenuCommand>>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CRefCountedObject<CLauncherTipContextMenu::LauncherTipShutdownMenuCommand>>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<CRefCountedObject<CLauncherTipContextMenu::LauncherTipShutdownMenuCommand>>>>::_Add<Microsoft::WRL::ComPtr<CRefCountedObject<CLauncherTipContextMenu::LauncherTipShutdownMenuCommand>> const &>(
            (unsigned int *)v528 + 22,
            v15,
            &v522,
            v19);
        }
      }
LABEL_37:
      CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v536);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v523);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v530);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v529);
      goto LABEL_38;
    }
    hMem = 0;
    v514 = 0;
    v526 = 0;
    Size_4 = 0;
    *(_DWORD *)v466 = 4;
    v23 = LocalAlloc(0x40u, *(SIZE_T *)v466);
    v556 = v23;
    if ( !v23 )
    {
      v24 = -2147024882;
LABEL_51:
      v25 = hModule;
      v26 = (unsigned int *)hMem;
      goto LABEL_52;
    }
    v568 = 0;
    v545 = 0;
    v492 = 0;
    LODWORD(v577) = 0;
    v560 = 0;
    v493 = 0;
    v494 = 0;
    v531 = 0;
    v532 = 0;
    v533 = 0;
    *(_DWORD *)v466 = 160;
    v465[4] = 8;
    ProcessHeap = GetProcessHeap();
    v28 = HeapAlloc(ProcessHeap, v465[4], *(SIZE_T *)v466);
    Src = v28;
    v539 = 56;
    if ( !v28 )
    {
      v13 = v494;
      v24 = -1073741801;
      dwBytes_4 = -1073741801;
LABEL_86:
      v29 = v568;
      goto LABEL_87;
    }
    qmemcpy(v28, &unk_1043B4E8, 0xA0u);
    v29 = v28;
    v568 = v28;
    *(_DWORD *)v466 = 8;
    v465[4] = 8;
    v30 = GetProcessHeap();
    v31 = HeapAlloc(v30, v465[4], *(SIZE_T *)v466);
    v548 = v31;
    if ( !v31 )
      goto LABEL_60;
    *v31 = dword_1043B588;
    v31[1] = dword_1043B58C;
    v545 = v31;
    v32 = __rdtsc();
    v540 = (char *)HIDWORD(v32);
    v538 = (char *)v32;
    dwBytes = 0;
    v24 = RtlUIntAdd(&psz);
    dwBytes_4 = v24;
    if ( v24 < 0 )
      goto LABEL_62;
    v24 = (unsigned int)&_ImageBase | RtlUIntAdd(&dwBytes);
    dwBytes_4 = v24;
    if ( v24 < 0 )
      goto LABEL_62;
    v24 = RtlUIntAdd(&psz);
    dwBytes_4 = v24;
    if ( v24 < 0 )
      goto LABEL_62;
    v24 = (unsigned int)&_ImageBase | RtlUIntAdd(&dwBytes);
    dwBytes_4 = v24;
    if ( v24 < 0 )
      goto LABEL_62;
    v24 = RtlUIntAdd(&psz);
    dwBytes_4 = v24;
    if ( v24 < 0 )
      goto LABEL_62;
    v24 = (unsigned int)&_ImageBase | RtlUIntAdd(&dwBytes);
    dwBytes_4 = v24;
    if ( v24 < 0 )
      goto LABEL_62;
    v24 = RtlUIntAdd(&psz);
    dwBytes_4 = v24;
    if ( v24 < 0 )
      goto LABEL_62;
    v24 = (unsigned int)&_ImageBase | RtlUIntAdd(&dwBytes);
    dwBytes_4 = v24;
    if ( v24 < 0 )
      goto LABEL_62;
    if ( StringCchLengthW((STRSAFE_PCNZWCH)&psz, *(size_t *)&v466[4], v467) < 0 )
    {
      v24 = -1073741762;
      goto LABEL_61;
    }
    v24 = RtlUIntAdd(&Size);
    dwBytes_4 = v24;
    if ( v24 < 0 )
      goto LABEL_62;
    v24 = (unsigned int)&_ImageBase | RtlUIntAdd(&dwBytes);
    dwBytes_4 = v24;
    if ( v24 < 0 )
      goto LABEL_62;
    v24 = RtlUIntAdd(&psz);
    dwBytes_4 = v24;
    if ( v24 < 0 )
      goto LABEL_62;
    v24 = (unsigned int)&_ImageBase | RtlUIntAdd(&dwBytes);
    dwBytes_4 = v24;
    if ( v24 < 0 )
      goto LABEL_62;
    v24 = RtlUIntAdd(&psz);
    dwBytes_4 = v24;
    if ( v24 < 0 )
      goto LABEL_62;
    v24 = (unsigned int)&_ImageBase | RtlUIntAdd(&dwBytes);
    dwBytes_4 = v24;
    if ( v24 < 0 )
      goto LABEL_62;
    v33 = dwBytes;
    *(_DWORD *)v466 = dwBytes;
    v465[4] = 8;
    v34 = GetProcessHeap();
    lpMem = HeapAlloc(v34, v465[4], *(SIZE_T *)v466);
    if ( !lpMem )
    {
LABEL_60:
      v24 = -1073741801;
LABEL_61:
      dwBytes_4 = v24;
LABEL_62:
      lpMem = v494;
      v23 = v556;
      v13 = v494;
LABEL_87:
      if ( v13 )
      {
        *(_DWORD *)v466 = v13;
        v465[4] = 0;
        v39 = GetProcessHeap();
        HeapFree(v39, v465[4], *(LPVOID *)v466);
      }
      if ( v533 )
      {
        *(_DWORD *)v466 = v533;
        v465[4] = 0;
        v40 = GetProcessHeap();
        HeapFree(v40, v465[4], *(LPVOID *)v466);
      }
      if ( v29 )
      {
        *(_DWORD *)v466 = v29;
        v465[4] = 0;
        v41 = GetProcessHeap();
        HeapFree(v41, v465[4], *(LPVOID *)v466);
      }
      if ( v545 )
      {
        *(_DWORD *)v466 = v545;
        v465[4] = 0;
        v42 = GetProcessHeap();
        HeapFree(v42, v465[4], *(LPVOID *)v466);
      }
      if ( v24 < 0 )
        goto LABEL_51;
      if ( !Size_4 )
      {
LABEL_865:
        v26 = (unsigned int *)v556;
        v23 = 0;
        v25 = v526;
        hMem = v556;
LABEL_52:
        if ( v23 )
        {
          LocalFree(v23);
          v26 = (unsigned int *)hMem;
        }
        if ( v24 >= 0 )
        {
          if ( v25 == (HMODULE)4 )
          {
            v463 = *v26;
            v24 = (int)v514;
            goto LABEL_876;
          }
        }
        else
        {
          switch ( v24 )
          {
            case -805306316:
              v24 = -1073418222;
LABEL_873:
              v463 = v535;
LABEL_876:
              if ( v26 )
              {
                LocalFree(v26);
                hMem = 0;
              }
              v464 = v24 >= 0 && v463;
              byte_10441A0C = v464;
              _Init_thread_footer(&dword_10441A08);
              v10 = v527;
              goto LABEL_27;
            case -805306139:
            case -1073425151:
              v24 = -1073418201;
              break;
            case -805306306:
              v24 = -1073418200;
              goto LABEL_873;
          }
          if ( v24 != -2147024774 )
            goto LABEL_873;
        }
        v24 = -1073418210;
        goto LABEL_873;
      }
      psz = 0;
      lpMem = 0;
      v483 = 0;
      v484 = 0;
      v485 = 0;
      v509 = 0;
      v510 = 0;
      v511 = 0;
      *(_DWORD *)v466 = 160;
      v465[4] = 8;
      v43 = GetProcessHeap();
      v44 = HeapAlloc(v43, v465[4], *(SIZE_T *)v466);
      v579[0] = v44;
      if ( !v44 )
        goto LABEL_26;
      psz = (int)v44;
      qmemcpy(v44, &unk_1043B4E8, 0xA0u);
      *(_DWORD *)v466 = 8;
      v465[4] = 8;
      v45 = GetProcessHeap();
      v46 = HeapAlloc(v45, v465[4], *(SIZE_T *)v466);
      v543 = v46;
      if ( !v46 )
        goto LABEL_26;
      v47 = v46;
      *v46 = dword_1043B588;
      v46[1] = dword_1043B58C;
      lpMem = v46;
      v48 = __rdtsc();
      Size_4 = HIDWORD(v48);
      v572 = v48;
      dwBytes = 0;
      if ( (int)RtlUIntAdd(&v577) < 0
        || (((unsigned int)&_ImageBase | RtlUIntAdd(&dwBytes)) & 0x80000000) != 0
        || (int)RtlUIntAdd(&v577) < 0
        || (((unsigned int)&_ImageBase | RtlUIntAdd(&dwBytes)) & 0x80000000) != 0
        || (int)RtlUIntAdd(&v577) < 0
        || (((unsigned int)&_ImageBase | RtlUIntAdd(&dwBytes)) & 0x80000000) != 0
        || (int)RtlUIntAdd(&v577) < 0
        || (((unsigned int)&_ImageBase | RtlUIntAdd(&dwBytes)) & 0x80000000) != 0 )
      {
        v14 = v485;
LABEL_857:
        if ( v14 )
        {
          *(_DWORD *)v466 = v14;
          v465[4] = 0;
          v459 = GetProcessHeap();
          HeapFree(v459, v465[4], *(LPVOID *)v466);
        }
        if ( v511 )
        {
          *(_DWORD *)v466 = v511;
          v465[4] = 0;
          v460 = GetProcessHeap();
          HeapFree(v460, v465[4], *(LPVOID *)v466);
        }
        if ( psz )
        {
          *(_DWORD *)v466 = psz;
          v465[4] = 0;
          v461 = GetProcessHeap();
          HeapFree(v461, v465[4], *(LPVOID *)v466);
        }
        if ( v47 )
        {
          *(_DWORD *)v466 = v47;
          v465[4] = 0;
          v462 = GetProcessHeap();
          HeapFree(v462, v465[4], *(LPVOID *)v466);
        }
        goto LABEL_865;
      }
      v49 = dwBytes;
      *(_DWORD *)v466 = dwBytes;
      v465[4] = 8;
      v50 = GetProcessHeap();
      v51 = HeapAlloc(v50, v465[4], *(SIZE_T *)v466);
      HIDWORD(v561) = v51;
      if ( v51 )
      {
        if ( (int)RtlUIntAdd(&v577) >= 0 && v51 + 2 <= (_DWORD *)((char *)v51 + v49) )
        {
          v52 = (_DWORD *)v577;
          *v51 = 4;
          *v52 = 4;
          v559 = (unsigned int)v51;
          if ( (int)RtlUIntAdd(&v577) >= 0 && (int)RtlUIntAdd(&v559) >= 0 )
          {
            v53 = (_DWORD *)v559;
            if ( (int)RtlUIntAdd(&v577) >= 0 && (unsigned int)(v53 + 41) <= dwBytes + HIDWORD(v561) )
            {
              v272 = (void *)v577;
              *v53 = 160;
              qmemcpy(v272, v579[0], 0xA0u);
              v273 = 0;
              v559 = HIDWORD(v561);
              do
              {
                if ( (int)RtlUIntAdd(&v577) < 0 || (int)RtlUIntAdd(&v559) < 0 )
                  goto LABEL_855;
                v274 = (_DWORD *)v559;
                ++v273;
              }
              while ( v273 < 2 );
              if ( (int)RtlUIntAdd(&v577) >= 0 )
              {
                v275 = (char *)HIDWORD(v561);
                if ( (unsigned int)(v274 + 3) <= HIDWORD(v561) + dwBytes )
                {
                  v276 = v543;
                  v277 = (_DWORD *)v577;
                  *v274 = 8;
                  *v277 = *v276;
                  v277[1] = v276[1];
                  v278 = v275;
                  v279 = 0;
                  v559 = (unsigned int)v278;
                  do
                  {
                    if ( (int)RtlUIntAdd(&v577) < 0 || (int)RtlUIntAdd(&v559) < 0 )
                      goto LABEL_855;
                    v280 = (_DWORD *)v559;
                    ++v279;
                  }
                  while ( v279 < 3 );
                  if ( (int)RtlUIntAdd(&v577) < 0 )
                    goto LABEL_855;
                  if ( (unsigned int)(v280 + 3) > dwBytes + HIDWORD(v561) )
                    goto LABEL_855;
                  v281 = (unsigned int *)v577;
                  v282 = v572;
                  *v280 = 8;
                  *v281 = v282;
                  v281[1] = Size_4;
                  if ( (int)RtlUIntAdd(&v577) < 0 )
                    goto LABEL_855;
                  Src = (void *)v577;
                  if ( (int)RtlUIntAdd(&v577) < 0 || (int)RtlUIntAdd(&Src) < 0 )
                    goto LABEL_855;
                  v283 = 0;
                  v551 = 0;
                  v541 = 0;
                  v537 = 0;
                  v548 = 0;
                  v546 = 0;
                  LODWORD(v561) = 0;
                  v554 = 0;
                  *(_DWORD *)v563 = 0;
                  v544 = 0;
                  v550 = 0;
                  v284 = __rdtsc();
                  v579[0] = (const void *)HIDWORD(v284);
                  LODWORD(v577) = v284;
                  v517 = 8;
                  v285 = RtlUIntAdd(&v517);
                  if ( v285 >= 0 )
                  {
                    Size_4 = (v517 + 7) & 0xFFFFFFF8;
                    if ( Size_4 >= v517 )
                    {
                      *(_DWORD *)v466 = (v517 + 7) & 0xFFFFFFF8;
                      v465[4] = 8;
                      v286 = GetProcessHeap();
                      v287 = HeapAlloc(v286, v465[4], *(SIZE_T *)v466);
                      if ( v287 )
                      {
                        *v287 = 4;
                        v547 = v287;
                        v285 = RtlUIntAdd(&v547);
                        if ( v285 >= 0 )
                        {
                          *(_DWORD *)v547 = dwBytes;
                          v285 = RtlUIntAdd(&v547);
                          if ( v285 >= 0 )
                          {
                            v288 = Size_4;
                            *(_DWORD *)v466 = dwBytes;
                            v465[4] = HIDWORD(v561);
                            *(_DWORD *)((char *)v287 + Size_4 - 8) = v577;
                            v465[3] = (int)v547;
                            *(_DWORD *)((char *)v287 + v288 - 4) = v579[0];
                            memcpy((void *)v465[3], (const void *)v465[4], *(size_t *)v466);
                            v551 = v287;
                            v287 = 0;
                            v550 = (LPVOID)Size_4;
                          }
                        }
                        if ( v287 )
                        {
                          *(_DWORD *)v466 = v287;
                          v465[4] = 0;
                          v289 = GetProcessHeap();
                          HeapFree(v289, v465[4], *(LPVOID *)v466);
                        }
                      }
                      else
                      {
                        v285 = -1073741801;
                      }
                      v283 = (unsigned int)v550;
                    }
                    else
                    {
                      v285 = -1073741675;
                    }
                  }
                  v290 = (unsigned int)&_ImageBase | v285;
                  if ( v290 < 0 )
                    goto LABEL_819;
                  v559 = 0;
                  if ( v551 )
                  {
                    if ( v283
                      && (*(_DWORD *)v466 = v283 + 8,
                          v465[4] = 0,
                          Size = v283 + 8,
                          v292 = GetProcessHeap(),
                          v293 = (char *)HeapAlloc(v292, v465[4], *(SIZE_T *)v466),
                          (v557 = v293) != 0) )
                    {
                      v294 = 0;
                      for ( i = 0; i < v283; ++i )
                        v294 ^= *((_BYTE *)v551 + i);
                      v575 = -1313519016;
                      v576 = -937506025;
                      v538 = (char *)(v283 >> 3);
                      if ( v283 >> 3 )
                      {
                        v296 = -1;
                        v567 = HIWORD(v576);
                        v566 = 19032;
                        v555 = 51991;
                        v558 = HIWORD(v575);
                        v297 = (unsigned __int8 *)v551 + 2;
                        v298 = 0;
                        v540 = (char *)v557 + 7;
                        Size_4 = 0;
                        v545 = 0;
                        v560 = (int)v551 + 2;
                        do
                        {
                          v299 = v297[1] | ((*v297 | ((*(v297 - 1) | (*(v297 - 2) << 8)) << 8)) << 8);
                          v300 = v560;
                          v301 = (*(unsigned __int8 *)(v560 + 4) | ((*(unsigned __int8 *)(v560 + 3) | (v297[2] << 8)) << 8)) << 8;
                          v560 += 8;
                          v302 = *(unsigned __int8 *)(v300 + 5) | v301;
                          v303 = v302 ^ v296;
                          v568 = (void *)(v299 ^ (v303 - v566) ^ 0xC81ECB17 ^ v298);
                          v304 = (__ROR4__(v568, 7) + v558 * __ROR4__((unsigned int)v568 ^ 0xC81ECB17, 15)) ^ v303;
                          v568 = (void *)((v555 * __ROR4__(v304 - 1313519016, 9) - __ROR4__(v304, 10)) ^ (unsigned int)v568);
                          v305 = (__ROL4__(v568, 5) + v567 * __ROL4__((unsigned int)v568 ^ v555, 4)) ^ v304;
                          v568 = (void *)((-937506025 - (v305 ^ 0xB1B54A58)) ^ (unsigned int)v568);
                          v306 = (v558 * ((int)v568 - v566) - ((unsigned int)v568 >> 6)) ^ v305;
                          v307 = (v566 * (v555 ^ __ROR4__(v306, 15))) ^ (unsigned int)v568;
                          v308 = (v555 * (v567 + __ROR4__(~v307, 3))) ^ v306;
                          v568 = (void *)((v308 + 937506025 - v566) ^ v307);
                          v309 = (v558 * ((unsigned int)v568 ^ v567)) ^ __ROR4__(v568, 10) ^ v308;
                          v568 = (void *)(__ROR4__(v309, 3) ^ (v555 * __ROL4__(v309 ^ v566, 6)) ^ (unsigned int)v568);
                          v310 = (v566 * (__ROR4__(v568, 15) - v567)) ^ v309;
                          v568 = (void *)((v310 >> 1) ^ (v566 * (v310 ^ v567)) ^ (unsigned int)v568);
                          v568 = (void *)((v310 >> 15) ^ (v566 * __ROL4__(v310 - v555, 3)) ^ (unsigned int)v568);
                          v311 = (v558 * ((int)v568 - v555) - ((unsigned int)v568 >> 13)) ^ v310;
                          v568 = (void *)(__ROR4__(v311, 11) ^ (v555 * __ROR4__(-1313519016 - v311, 9)) ^ (unsigned int)v568);
                          v312 = ((unsigned int)v568 - v567 + 1313519016) ^ v311;
                          v568 = (void *)((v566 * (v312 ^ v558) - __ROR4__(v312, 7)) ^ (unsigned int)v568);
                          v313 = (v558 * __ROL4__((unsigned int)v568 ^ v567, 4) - __ROR4__(v568, 16)) ^ v312;
                          v568 = (void *)((__ROR4__(v313, 4) + v555 * __ROR4__(-1313519016 - v313, 10)) ^ (unsigned int)v568);
                          v314 = __ROR4__(v568, 9) ^ (v567 * __ROR4__((char *)v568 + 1313519016, 4)) ^ v313;
                          v568 = (void *)((v566 * __ROL4__(v314 ^ 0xC81ECB17, 8) - __ROL4__(v314, 2)) ^ (unsigned int)v568);
                          v315 = (v558 * __ROR4__(-937506025 - (_DWORD)v568, 11) - __ROR4__(v568, 12)) ^ v314;
                          v568 = (void *)((v315 >> 8) ^ (v555 * (v558 ^ v315)) ^ (unsigned int)v568);
                          v316 = v540;
                          v317 = Size_4 ^ (unsigned int)v568;
                          v318 = (unsigned int)v545 ^ (unsigned int)v568 ^ v315 ^ 0x79AB814F;
                          v545 = (LPVOID)v302;
                          v297 = (unsigned __int8 *)v560;
                          *(v540 - 4) = Size_4 ^ (unsigned __int8)v568;
                          *v316 = v318;
                          v319 = __ROR4__(v317, 8);
                          *(v316 - 5) = v319;
                          v320 = __ROR4__(v318, 8);
                          *(v316 - 1) = v320;
                          v321 = __ROR4__(v319, 8);
                          *(v316 - 6) = v321;
                          v322 = __ROR4__(v320, 8);
                          *(v316 - 2) = v322;
                          v323 = __ROR4__(v321, 8);
                          v324 = __ROR4__(v322, 8);
                          *(v316 - 7) = v323;
                          *(v316 - 3) = v324;
                          v298 = __ROR4__(v323, 8);
                          v296 = __ROR4__(v324, 8);
                          v113 = v538-- == (char *)1;
                          Size_4 = v299;
                          v540 = v316 + 8;
                        }
                        while ( !v113 );
                        v24 = dwBytes_4;
                        v283 = (unsigned int)v550;
                        v293 = (char *)v557;
                      }
                      *(_QWORD *)&v293[v283] = v294;
                      *(_DWORD *)v466 = 24;
                      v465[4] = 8;
                      v325 = GetProcessHeap();
                      v326 = HeapAlloc(v325, v465[4], *(SIZE_T *)v466);
                      LODWORD(v577) = v326;
                      if ( v326 )
                      {
                        *(_DWORD *)v466 = Size;
                        v465[4] = 8;
                        *v326 = Size;
                        v327 = GetProcessHeap();
                        v328 = HeapAlloc(v327, v465[4], *(SIZE_T *)v466);
                        if ( !v328 )
                          goto LABEL_593;
                        v326[1] = v328;
                        *(_DWORD *)v466 = Size;
                        memcpy(v328, v293, *(size_t *)v466);
                        v326[2] = 160;
                        *(_DWORD *)v466 = 160;
                        v465[4] = 8;
                        v329 = GetProcessHeap();
                        v330 = HeapAlloc(v329, v465[4], *(SIZE_T *)v466);
                        if ( !v330 )
                          goto LABEL_593;
                        v326[3] = v330;
                        *(_DWORD *)v466 = 8;
                        qmemcpy(v330, &unk_1043B448, 0xA0u);
                        v326 = (_DWORD *)v577;
                        v465[4] = *(_DWORD *)v466;
                        *(_DWORD *)(v577 + 16) = *(_DWORD *)v466;
                        v331 = GetProcessHeap();
                        v332 = HeapAlloc(v331, v465[4], *(SIZE_T *)v466);
                        if ( v332 )
                        {
                          v326[5] = v332;
                          v291 = 0;
                          *v332 = dword_1043B440;
                          v559 = (unsigned int)v326;
                          v326 = 0;
                          v332[1] = dword_1043B444;
                        }
                        else
                        {
LABEL_593:
                          v291 = -1073741801;
                        }
                        if ( v326 )
                        {
                          if ( v326[1] )
                          {
                            *(_DWORD *)v466 = v326[1];
                            v465[4] = 0;
                            v333 = GetProcessHeap();
                            HeapFree(v333, v465[4], *(LPVOID *)v466);
                            v326[1] = 0;
                          }
                          if ( v326[3] )
                          {
                            *(_DWORD *)v466 = v326[3];
                            v465[4] = 0;
                            v334 = GetProcessHeap();
                            HeapFree(v334, v465[4], *(LPVOID *)v466);
                            v326[3] = 0;
                          }
                          if ( v326[5] )
                          {
                            *(_DWORD *)v466 = v326[5];
                            v465[4] = 0;
                            v335 = GetProcessHeap();
                            HeapFree(v335, v465[4], *(LPVOID *)v466);
                            v326[5] = 0;
                          }
                          *(_DWORD *)v466 = v326;
                          v465[4] = 0;
                          v336 = GetProcessHeap();
                          HeapFree(v336, v465[4], *(LPVOID *)v466);
                        }
                      }
                      else
                      {
                        v291 = -1073741801;
                      }
                      if ( v291 < 0 )
                      {
                        v337 = (_DWORD *)v559;
                      }
                      else
                      {
                        v337 = 0;
                        v541 = (LPVOID)v559;
                      }
                      *(_DWORD *)v466 = v557;
                      v465[4] = 0;
                      v338 = GetProcessHeap();
                      HeapFree(v338, v465[4], *(LPVOID *)v466);
                      if ( v337 )
                      {
                        if ( v337[1] )
                        {
                          *(_DWORD *)v466 = v337[1];
                          v465[4] = 0;
                          v339 = GetProcessHeap();
                          HeapFree(v339, v465[4], *(LPVOID *)v466);
                          v337[1] = 0;
                        }
                        if ( v337[3] )
                        {
                          *(_DWORD *)v466 = v337[3];
                          v465[4] = 0;
                          v340 = GetProcessHeap();
                          HeapFree(v340, v465[4], *(LPVOID *)v466);
                          v337[3] = 0;
                        }
                        if ( v337[5] )
                        {
                          *(_DWORD *)v466 = v337[5];
                          v465[4] = 0;
                          v341 = GetProcessHeap();
                          HeapFree(v341, v465[4], *(LPVOID *)v466);
                          v337[5] = 0;
                        }
                        *(_DWORD *)v466 = v337;
                        v465[4] = 0;
                        v342 = GetProcessHeap();
                        HeapFree(v342, v465[4], *(LPVOID *)v466);
                      }
                    }
                    else
                    {
                      v291 = -1073741823;
                    }
                  }
                  else
                  {
                    v291 = -1073741811;
                  }
                  v290 = (unsigned int)&_ImageBase | v291;
                  if ( v290 < 0 )
                    goto LABEL_819;
                  v343 = (const void **)v541;
                  v566 = 4;
                  v344 = RtlUIntAdd(&v566);
                  if ( v344 < 0
                    || (v344 = RtlUIntAdd(&v566), v344 < 0)
                    || (v344 = RtlUIntAdd(&v566), v344 < 0)
                    || (v344 = RtlUIntAdd(&v566), v344 < 0)
                    || (v344 = RtlUIntAdd(&v566), v345 = v566, v344 < 0) )
                  {
                    v345 = v473;
                  }
                  Size_4 = v345;
                  if ( v344 >= 0 )
                  {
                    *(_DWORD *)v466 = v345;
                    v465[4] = 8;
                    v346 = GetProcessHeap();
                    v347 = HeapAlloc(v346, v465[4], *(SIZE_T *)v466);
                    v567 = (int)v347;
                    if ( v347 )
                    {
                      *v347 = *v343;
                      dwBytes = (int)v347;
                      v344 = RtlUIntAdd(&dwBytes);
                      if ( v344 < 0 )
                        goto LABEL_634;
                      *(_DWORD *)v466 = *v343;
                      memcpy((void *)dwBytes, v343[1], *(size_t *)v466);
                      v344 = RtlUIntAdd(&dwBytes);
                      if ( v344 < 0 )
                        goto LABEL_634;
                      *(_DWORD *)dwBytes = v343[2];
                      v344 = RtlUIntAdd(&dwBytes);
                      if ( v344 < 0 )
                        goto LABEL_634;
                      *(_DWORD *)v466 = v343[2];
                      memcpy((void *)dwBytes, v343[3], *(size_t *)v466);
                      v344 = RtlUIntAdd(&dwBytes);
                      if ( v344 < 0
                        || (*(_DWORD *)dwBytes = v343[4], v344 = RtlUIntAdd(&dwBytes), v344 < 0)
                        || (*(_DWORD *)v466 = v343[4],
                            memcpy((void *)dwBytes, v343[5], *(size_t *)v466),
                            v344 = RtlUIntAdd(&dwBytes),
                            v344 < 0) )
                      {
LABEL_634:
                        v348 = v567;
                      }
                      else
                      {
                        v348 = 0;
                        v537 = (LPVOID)v567;
                        v548 = (LPVOID)Size_4;
                      }
                      if ( v348 )
                      {
                        *(_DWORD *)v466 = v348;
                        v465[4] = 0;
                        v349 = GetProcessHeap();
                        HeapFree(v349, v465[4], *(LPVOID *)v466);
                      }
                    }
                    else
                    {
                      v344 = -1073741801;
                    }
                  }
                  v290 = (unsigned int)&_ImageBase | v344;
                  if ( v290 < 0 )
                    goto LABEL_819;
                  Size_4 = 0;
                  v559 = 0;
                  v516 = 8;
                  v290 = (unsigned int)&_ImageBase | RtlUIntAdd(&v516);
                  if ( v290 < 0 )
                  {
LABEL_646:
                    v351 = v561;
LABEL_647:
                    if ( v290 < 0 )
                      goto LABEL_819;
                    *(_DWORD *)v466 = v351;
                    v465[4] = 8;
                    v352 = GetProcessHeap();
                    v353 = HeapAlloc(v352, v465[4], *(SIZE_T *)v466);
                    if ( v353 )
                    {
                      v354 = v353;
                      v546 = v353;
                      v290 = (int)&_ImageBase;
                    }
                    else
                    {
                      v354 = v546;
                      v290 = -805306345;
                    }
                    if ( v290 < 0 )
                      goto LABEL_819;
                    if ( v537 && v354 )
                    {
                      v488 = 0;
                      v486[0] = v537;
                      v486[2] = v548;
                      v486[1] = v354;
                      v487 = v351;
                      if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                        && (ProcAddress = (NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG))GetProcAddress(hModule, "NtQuerySystemInformation")) != 0 )
                      {
                        v290 = (unsigned int)&_ImageBase | ((int (__thiscall *)(NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG), int, _DWORD *, int, _DWORD))ProcAddress)(
                                                             ProcAddress,
                                                             134,
                                                             v486,
                                                             20,
                                                             0);
                        if ( v290 >= 0 )
                        {
                          v351 = v487;
                          LODWORD(v561) = v487;
                        }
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
                        if ( !v361 )
                          v290 = -2147467259;
                      }
                      if ( v290 == -805306333 )
                      {
                        v290 = -2147024774;
                        goto LABEL_819;
                      }
                      if ( v290 < 0 )
                        goto LABEL_819;
                      v557 = 0;
                      dwBytes = 0;
                      v568 = v546;
                      if ( v351 >= 4 )
                      {
                        v364 = *(_DWORD *)v546;
                        LODWORD(v577) = *(_DWORD *)v546;
                        v363 = RtlUIntAdd(&v568);
                        if ( v363 < 0 )
                          goto LABEL_741;
                        v363 = RtlUIntAdd(&dwBytes);
                        if ( v363 < 0 )
                          goto LABEL_741;
                        if ( (int)v561 - dwBytes >= v364 )
                        {
                          Size_4 = (unsigned int)v568;
                          v363 = RtlUIntAdd(&v568);
                          if ( v363 < 0 )
                            goto LABEL_741;
                          v363 = RtlUIntAdd(&dwBytes);
                          if ( v363 < 0 )
                            goto LABEL_741;
                          if ( (unsigned int)(v561 - dwBytes) >= 4 )
                          {
                            *(_DWORD *)v466 = &v568;
                            v365 = *(char **)v568;
                            v579[0] = *(const void **)v568;
                            v363 = RtlUIntAdd(&v568);
                            if ( v363 < 0 )
                              goto LABEL_741;
                            v363 = RtlUIntAdd(&dwBytes);
                            if ( v363 < 0 )
                              goto LABEL_741;
                            if ( (int)v561 - dwBytes >= (unsigned int)v365 )
                            {
                              v545 = v568;
                              v363 = RtlUIntAdd(&v568);
                              if ( v363 < 0 )
                                goto LABEL_741;
                              v363 = RtlUIntAdd(&dwBytes);
                              if ( v363 < 0 )
                                goto LABEL_741;
                              if ( (unsigned int)(v561 - dwBytes) >= 4 )
                              {
                                v559 = *(_DWORD *)v568;
                                v363 = RtlUIntAdd(&v568);
                                if ( v363 < 0 )
                                  goto LABEL_741;
                                v363 = RtlUIntAdd(&dwBytes);
                                if ( v363 < 0 )
                                  goto LABEL_741;
                                if ( (int)v561 - dwBytes >= v559 )
                                {
                                  v363 = RtlUIntAdd(&dwBytes);
                                  if ( v363 < 0 )
                                    goto LABEL_741;
                                  if ( (_DWORD)v561 == dwBytes )
                                  {
                                    v366 = v577;
                                    if ( &v365[(_DWORD)v577 + 12 + v559] == (char *)v561 )
                                    {
                                      *(_DWORD *)v466 = 24;
                                      v465[4] = 8;
                                      v367 = GetProcessHeap();
                                      v368 = HeapAlloc(v367, v465[4], *(SIZE_T *)v466);
                                      v369 = v368;
                                      if ( !v368 )
                                      {
                                        v363 = -1073741801;
LABEL_730:
                                        if ( v363 < 0 )
                                        {
                                          v382 = v557;
                                        }
                                        else
                                        {
                                          v382 = 0;
                                          v554 = v557;
                                        }
                                        if ( v382 )
                                        {
                                          if ( v382[1] )
                                          {
                                            *(_DWORD *)v466 = v382[1];
                                            v465[4] = 0;
                                            v383 = GetProcessHeap();
                                            HeapFree(v383, v465[4], *(LPVOID *)v466);
                                            v382[1] = 0;
                                          }
                                          if ( v382[3] )
                                          {
                                            *(_DWORD *)v466 = v382[3];
                                            v465[4] = 0;
                                            v384 = GetProcessHeap();
                                            HeapFree(v384, v465[4], *(LPVOID *)v466);
                                            v382[3] = 0;
                                          }
                                          if ( v382[5] )
                                          {
                                            *(_DWORD *)v466 = v382[5];
                                            v465[4] = 0;
                                            v385 = GetProcessHeap();
                                            HeapFree(v385, v465[4], *(LPVOID *)v466);
                                            v382[5] = 0;
                                          }
                                          *(_DWORD *)v466 = v382;
                                          v465[4] = 0;
                                          v386 = GetProcessHeap();
                                          HeapFree(v386, v465[4], *(LPVOID *)v466);
                                        }
                                        goto LABEL_741;
                                      }
                                      if ( Size_4 )
                                      {
                                        *(_DWORD *)v466 = v366;
                                        v465[4] = 8;
                                        *v368 = v366;
                                        v370 = GetProcessHeap();
                                        v371 = HeapAlloc(v370, v465[4], *(SIZE_T *)v466);
                                        if ( !v371 )
                                        {
LABEL_710:
                                          v363 = -1073741801;
                                          goto LABEL_722;
                                        }
                                        v369[1] = v371;
                                        *(_DWORD *)v466 = v366;
                                        memcpy(v371, (const void *)Size_4, *(size_t *)v466);
                                      }
                                      else
                                      {
                                        *v368 = 0;
                                        v368[1] = 0;
                                      }
                                      if ( v545 )
                                      {
                                        v372 = v579[0];
                                        *(const void **)v466 = v579[0];
                                        v465[4] = 8;
                                        v369[2] = v579[0];
                                        v373 = GetProcessHeap();
                                        v374 = HeapAlloc(v373, v465[4], *(SIZE_T *)v466);
                                        if ( !v374 )
                                          goto LABEL_710;
                                        v369[3] = v374;
                                        *(_DWORD *)v466 = v372;
                                        memcpy(v374, v545, *(size_t *)v466);
                                      }
                                      else
                                      {
                                        v369[2] = 0;
                                        v369[3] = 0;
                                      }
                                      if ( v568 )
                                      {
                                        v375 = (char *)v559;
                                        *(_DWORD *)v466 = v559;
                                        v465[4] = 8;
                                        v369[4] = v559;
                                        v376 = GetProcessHeap();
                                        v377 = HeapAlloc(v376, v465[4], *(SIZE_T *)v466);
                                        if ( !v377 )
                                          goto LABEL_710;
                                        v369[5] = v377;
                                        *(_DWORD *)v466 = v375;
                                        memcpy(v377, v568, *(size_t *)v466);
                                      }
                                      else
                                      {
                                        v369[4] = 0;
                                        v369[5] = 0;
                                      }
                                      v557 = v369;
                                      v369 = 0;
                                      v363 = 0;
LABEL_722:
                                      if ( v369 )
                                      {
                                        if ( v369[1] )
                                        {
                                          *(_DWORD *)v466 = v369[1];
                                          v465[4] = 0;
                                          v378 = GetProcessHeap();
                                          HeapFree(v378, v465[4], *(LPVOID *)v466);
                                          v369[1] = 0;
                                        }
                                        if ( v369[3] )
                                        {
                                          *(_DWORD *)v466 = v369[3];
                                          v465[4] = 0;
                                          v379 = GetProcessHeap();
                                          HeapFree(v379, v465[4], *(LPVOID *)v466);
                                          v369[3] = 0;
                                        }
                                        if ( v369[5] )
                                        {
                                          *(_DWORD *)v466 = v369[5];
                                          v465[4] = 0;
                                          v380 = GetProcessHeap();
                                          HeapFree(v380, v465[4], *(LPVOID *)v466);
                                          v369[5] = 0;
                                        }
                                        *(_DWORD *)v466 = v369;
                                        v465[4] = 0;
                                        v381 = GetProcessHeap();
                                        HeapFree(v381, v465[4], *(LPVOID *)v466);
                                      }
                                      goto LABEL_730;
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                      v363 = -1073741762;
LABEL_741:
                      v290 = (unsigned int)&_ImageBase | v363;
                      if ( v290 < 0 )
                        goto LABEL_819;
                      v387 = 0;
                      Size = 0;
                      v543 = 0;
                      if ( !v554 || (v538 = (char *)*((_DWORD *)v554 + 1)) == 0 || (v388 = *(_DWORD *)v554) == 0 )
                      {
                        v290 = -805306355;
                        goto LABEL_819;
                      }
                      v579[0] = 0;
                      v389 = v388 - 8;
                      *(_DWORD *)v466 = v389;
                      v465[4] = 0;
                      v547 = (LPVOID)v389;
                      v390 = GetProcessHeap();
                      v391 = (char *)HeapAlloc(v390, v465[4], *(SIZE_T *)v466);
                      v540 = v391;
                      if ( !v391 )
                        goto LABEL_781;
                      v550 = v391;
                      v571 = -1419157410;
                      v392 = 0;
                      v572 = 133239679;
                      v555 = (int)v538;
                      v393 = v389 & 7;
                      if ( (v389 & 7) != 0 )
                      {
                        v394 = 0;
                        v395 = 0;
                        v396 = 0;
                        v564 = 0;
                        v560 = 0;
                        if ( v393 )
                        {
                          v397 = (unsigned __int8 *)v555;
                          do
                          {
                            v398 = *v397++;
                            if ( v396 >= 4 )
                            {
                              v394 = (v398 << v539) | (unsigned int)v564;
                              v564 = (void *)v394;
                            }
                            else
                            {
                              v560 |= v398 << (v539 - 32);
                              v394 = (unsigned int)v564;
                            }
                            v539 -= 8;
                            ++v396;
                          }
                          while ( v396 < v393 );
                          v395 = v560;
                          v555 = (int)v397;
                          v24 = dwBytes_4;
                        }
                        v399 = v395 ^ 0x92F65A5;
                        v400 = v394 ^ 0x699A899C;
                        dwBytes = v399;
                        v401 = 0;
                        v568 = (void *)v400;
                        v559 = v399;
                        v557 = (LPVOID)v400;
                        if ( v393 )
                        {
                          v402 = v550;
                          do
                          {
                            LODWORD(v577) = v402 + 1;
                            if ( v401 >= 4 )
                            {
                              v557 = (LPVOID)__ROL4__(v557, 8);
                              v403 = (char)v557;
                            }
                            else
                            {
                              v559 = __ROL4__(v559, 8);
                              v403 = v559;
                            }
                            *v402 = v403;
                            ++v401;
                            v402 = (_BYTE *)v577;
                          }
                          while ( v401 < v393 );
                          v24 = dwBytes_4;
                          v400 = (unsigned int)v568;
                          v550 = (LPVOID)v577;
                          v399 = dwBytes;
                        }
                        if ( (unsigned int)v393 <= 4 )
                        {
                          v568 = 0;
                          if ( (unsigned int)v393 < 4 )
                            dwBytes = v399 >> (8 * (4 - v393)) << (8 * (4 - v393));
                        }
                        else
                        {
                          v568 = (void *)(v400 >> (8 * (8 - v393)) << (8 * (8 - v393)));
                        }
                        v389 = (unsigned int)v547;
                      }
                      else
                      {
                        v564 = (void *)-1;
                        v560 = 0;
                        v568 = 0;
                        dwBytes = 0;
                      }
                      v545 = (LPVOID)(v389 >> 3);
                      if ( v389 >> 3 )
                      {
                        v558 = HIWORD(v572);
                        v549 = (LPVOID)4991;
                        v404 = dwBytes;
                        v567 = 24670;
                        v566 = HIWORD(v571);
                        Size_4 = (unsigned int)v550 + 7;
                        v405 = (unsigned __int8 *)(v555 + 2);
                        do
                        {
                          v406 = v405[1] | ((*v405 | ((*(v405 - 1) | (*(v405 - 2) << 8)) << 8)) << 8);
                          v407 = v406 ^ v404;
                          v408 = v405[5] | ((v405[4] | ((v405[3] | (v405[2] << 8)) << 8)) << 8);
                          LODWORD(v577) = v405 + 8;
                          v409 = v407 ^ v408 ^ (unsigned int)v568 ^ 0xAC987321;
                          dwBytes = (__ROL4__(v409, 10) + (_DWORD)v549 * __ROL4__(v409 + 1419157410, 5)) ^ v407;
                          v410 = (v566 * __ROR4__(dwBytes + 133239679, 9) - __ROL4__(dwBytes, 2)) ^ v409;
                          dwBytes ^= v567 * (v410 - (_DWORD)v549) - (v410 >> 13);
                          v411 = (v558 * __ROL4__(v566 ^ dwBytes, 6) - __ROL4__(dwBytes, 2)) ^ v410;
                          dwBytes ^= 133239679 - (v411 ^ 0xAB69605E);
                          v412 = (v566 * (dwBytes ^ (unsigned int)v549)) ^ __ROR4__(dwBytes, 6) ^ v411;
                          dwBytes ^= __ROL4__(v412, 2) + v567 * __ROR4__(v412 + 133239679, 15);
                          v413 = (v558 * __ROR4__(dwBytes + 1419157410, 14) - __ROL4__(dwBytes, 8)) ^ v412;
                          v414 = __ROR4__(v413, 10) ^ ((_DWORD)v549 * __ROR4__(v413 ^ 0xAB69605E, 12)) ^ dwBytes;
                          v415 = (v414 >> 10) ^ (v566 * (v558 ^ v414)) ^ v413;
                          dwBytes = (v558 * (v567 + __ROR4__(~v415, 5))) ^ v414;
                          v568 = (void *)(v415 ^ (dwBytes - v558) ^ 0xAB69605E);
                          v416 = (((unsigned int)v568 >> 2) + (_DWORD)v549 * __ROL4__(v558 ^ (unsigned int)v568, 2)) ^ dwBytes;
                          v568 = (void *)((__ROL4__(v416, 7) + v566 * __ROR4__(v416 - 133239679, 6)) ^ (unsigned int)v568);
                          v417 = (v567 * ((unsigned int)v568 ^ (unsigned int)v549) + __ROR4__(v568, 9)) ^ v416;
                          v568 = (void *)((__ROL4__(v417, 7) + v558 * __ROL4__(v566 ^ v417, 5)) ^ (unsigned int)v568);
                          v418 = v417 ^ (unsigned int)v568 ^ 0xAC987321;
                          v568 = (void *)(((_DWORD)v549 * (__ROR4__(v418, 3) - v566)) ^ (unsigned int)v568);
                          v419 = (v567 * __ROR4__((char *)v568 - 133239679, 1) - __ROR4__(v568, 6)) ^ v418;
                          v568 = (void *)((__ROL4__(v419, 14) + v558 * __ROL4__(v419 - 1419157410, 3)) ^ (unsigned int)v568);
                          v420 = ((_DWORD)v549 * __ROL4__((char *)v568 - 1419157410, 15) - __ROR4__(v568, 14)) ^ v419;
                          v568 = (void *)((v420 >> 3) ^ (v566 * (v567 ^ v420)) ^ (unsigned int)v568);
                          v421 = (unsigned int)v564 ^ (unsigned int)v568;
                          v422 = v560 ^ __ROL4__(v568, 2) ^ (v567 * __ROL4__((unsigned int)v568 ^ 0x7F1137F, 4)) ^ v420;
                          dwBytes = v422;
                          v423 = (_BYTE *)Size_4;
                          v560 = v406;
                          v564 = (void *)v408;
                          *(_BYTE *)(Size_4 - 4) = v422;
                          *v423 = v421;
                          v424 = __ROR4__(v422, 8);
                          *(v423 - 5) = v424;
                          v425 = __ROR4__(v421, 8);
                          *(v423 - 1) = v425;
                          v426 = __ROR4__(v424, 8);
                          *(v423 - 6) = v426;
                          v427 = __ROR4__(v425, 8);
                          *(v423 - 2) = v427;
                          v428 = __ROR4__(v426, 8);
                          v429 = __ROR4__(v427, 8);
                          *(v423 - 7) = v428;
                          *(v423 - 3) = v429;
                          v404 = __ROR4__(v428, 8);
                          v113 = v545 == (LPVOID)1;
                          v545 = (char *)v545 - 1;
                          Size_4 = (unsigned int)(v423 + 8);
                          v405 = (unsigned __int8 *)v577;
                          v568 = (void *)__ROR4__(v429, 8);
                        }
                        while ( !v113 );
                        v24 = dwBytes_4;
                        v389 = (unsigned int)v547;
                      }
                      v430 = v540;
                      for ( j = 0; j < v389; ++j )
                        v392 ^= v540[j];
                      if ( v392 == *(_QWORD *)&v538[v389] )
                      {
                        v387 = v540;
                        Size = v389;
                        v432 = (int)v579[0];
                        v430 = 0;
                      }
                      else
                      {
                        v387 = (char *)v543;
                        v432 = -1073425151;
                      }
                      if ( v430 )
                      {
                        *(_DWORD *)v466 = v430;
                        v465[4] = 0;
                        v433 = GetProcessHeap();
                        HeapFree(v433, v465[4], *(LPVOID *)v466);
                      }
                      if ( v432 >= 0 )
                      {
                        v290 = (int)&_ImageBase;
                        *(_DWORD *)v563 = v387;
                        v387 = 0;
                        v544 = (LPVOID)Size;
                      }
                      else
                      {
LABEL_781:
                        v290 = -805306367;
                      }
                      if ( v387 )
                      {
                        *(_DWORD *)v466 = v387;
                        v465[4] = 0;
                        v434 = GetProcessHeap();
                        HeapFree(v434, v465[4], *(LPVOID *)v466);
                      }
                      if ( v290 < 0 )
                        goto LABEL_819;
                      v560 = 0;
                      v435 = (char *)v544;
                      v564 = *(void **)v563;
                      if ( (unsigned int)v544 < 4 )
                        goto LABEL_817;
                      v572 = **(_DWORD **)v563;
                      v436 = RtlUIntAdd(&v564);
                      if ( v436 < 0 )
                        goto LABEL_818;
                      v436 = RtlUIntAdd(&v560);
                      if ( v436 < 0 )
                        goto LABEL_818;
                      if ( (unsigned int)&v435[-v560] < 4 )
                        goto LABEL_817;
                      *(_DWORD *)v466 = &v564;
                      v437 = *(char **)v564;
                      Size_4 = *(_DWORD *)v564;
                      v436 = RtlUIntAdd(&v564);
                      if ( v436 < 0 )
                        goto LABEL_818;
                      v436 = RtlUIntAdd(&v560);
                      if ( v436 < 0 )
                        goto LABEL_818;
                      if ( (char *)v544 - v560 < v437 )
                        goto LABEL_817;
                      v436 = RtlUIntAdd(&v560);
                      if ( v436 < 0 )
                      {
LABEL_818:
                        v290 = (unsigned int)&_ImageBase | v436;
                        goto LABEL_819;
                      }
                      if ( (char *)((unsigned int)v544 + *(_DWORD *)v563) < (char *)v564 + (int)v437
                        || (unsigned int)(*(_DWORD *)v563 + (_BYTE *)v544 - (_BYTE *)v564 - (_DWORD)v437) >= 8 )
                      {
LABEL_817:
                        v436 = -1073741762;
                        goto LABEL_818;
                      }
                      v438 = 0;
                      v436 = 0;
                      v539 = 0;
                      v557 = 0;
                      if ( v564 )
                      {
                        v439 = v564;
                        v436 = RtlUIntAdd(&v559);
                        if ( v436 >= 0 )
                        {
                          v440 = (void *)v559;
                          while ( v439 < v440 )
                          {
                            v436 = RtlUIntAdd(&v577);
                            if ( v436 < 0 )
                              goto LABEL_818;
                            if ( (unsigned int)v577 > v559 )
                              goto LABEL_810;
                            v436 = RtlUIntAdd(v579);
                            if ( v436 < 0 )
                              goto LABEL_818;
                            v500 = v579[0];
                            v436 = RtlUIntAdd(&v543);
                            if ( v436 < 0 )
                              goto LABEL_818;
                            v439 = v543;
                            v440 = (void *)v559;
                            if ( (unsigned int)v543 > v559 )
                              goto LABEL_810;
                            ++v539;
                          }
                          if ( v439 == v440 )
                          {
                            v437 = (char *)Size_4;
                            v438 = v557;
                            goto LABEL_807;
                          }
LABEL_810:
                          v436 = -1073741811;
                        }
                        goto LABEL_818;
                      }
LABEL_807:
                      if ( v437 )
                      {
                        *(_DWORD *)v466 = v437;
                        v465[4] = 8;
                        v441 = GetProcessHeap();
                        v438 = HeapAlloc(v441, v465[4], *(SIZE_T *)v466);
                        v557 = v438;
                        if ( !v438 )
                        {
                          v436 = -1073741801;
                          goto LABEL_815;
                        }
                        v436 = 0;
                      }
                      if ( v564 )
                      {
                        *(_DWORD *)v466 = v437;
                        memcpy(v438, v564, *(size_t *)v466);
                        v438 = v557;
                      }
                      v511 = v438;
                      v509 = v539;
LABEL_815:
                      if ( v436 < 0 || v572 == v509 )
                        goto LABEL_818;
                      goto LABEL_817;
                    }
                    v290 = -2147024809;
LABEL_819:
                    if ( v551 )
                    {
                      *(_DWORD *)v466 = v551;
                      v465[4] = 0;
                      v442 = GetProcessHeap();
                      HeapFree(v442, v465[4], *(LPVOID *)v466);
                    }
                    v443 = v541;
                    if ( v541 )
                    {
                      if ( *((_DWORD *)v541 + 1) )
                      {
                        *(_DWORD *)v466 = *((_DWORD *)v541 + 1);
                        v465[4] = 0;
                        v444 = GetProcessHeap();
                        HeapFree(v444, v465[4], *(LPVOID *)v466);
                        v443[1] = 0;
                      }
                      if ( v443[3] )
                      {
                        *(_DWORD *)v466 = v443[3];
                        v465[4] = 0;
                        v445 = GetProcessHeap();
                        HeapFree(v445, v465[4], *(LPVOID *)v466);
                        v443[3] = 0;
                      }
                      if ( v443[5] )
                      {
                        *(_DWORD *)v466 = v443[5];
                        v465[4] = 0;
                        v446 = GetProcessHeap();
                        HeapFree(v446, v465[4], *(LPVOID *)v466);
                        v443[5] = 0;
                      }
                      *(_DWORD *)v466 = v443;
                      v465[4] = 0;
                      v447 = GetProcessHeap();
                      HeapFree(v447, v465[4], *(LPVOID *)v466);
                    }
                    if ( v537 )
                    {
                      *(_DWORD *)v466 = v537;
                      v465[4] = 0;
                      v448 = GetProcessHeap();
                      HeapFree(v448, v465[4], *(LPVOID *)v466);
                    }
                    if ( v546 )
                    {
                      *(_DWORD *)v466 = v546;
                      v465[4] = 0;
                      v449 = GetProcessHeap();
                      HeapFree(v449, v465[4], *(LPVOID *)v466);
                    }
                    v450 = v554;
                    if ( v554 )
                    {
                      if ( *((_DWORD *)v554 + 1) )
                      {
                        *(_DWORD *)v466 = *((_DWORD *)v554 + 1);
                        v465[4] = 0;
                        v451 = GetProcessHeap();
                        HeapFree(v451, v465[4], *(LPVOID *)v466);
                        v450[1] = 0;
                      }
                      if ( v450[3] )
                      {
                        *(_DWORD *)v466 = v450[3];
                        v465[4] = 0;
                        v452 = GetProcessHeap();
                        HeapFree(v452, v465[4], *(LPVOID *)v466);
                        v450[3] = 0;
                      }
                      if ( v450[5] )
                      {
                        *(_DWORD *)v466 = v450[5];
                        v465[4] = 0;
                        v453 = GetProcessHeap();
                        HeapFree(v453, v465[4], *(LPVOID *)v466);
                        v450[5] = 0;
                      }
                      *(_DWORD *)v466 = v450;
                      v465[4] = 0;
                      v454 = GetProcessHeap();
                      HeapFree(v454, v465[4], *(LPVOID *)v466);
                    }
                    if ( *(_DWORD *)v563 )
                    {
                      *(_DWORD *)v466 = *(_DWORD *)v563;
                      v465[4] = 0;
                      v455 = GetProcessHeap();
                      HeapFree(v455, v465[4], *(LPVOID *)v466);
                    }
                    if ( v290 >= 0 )
                    {
                      v456 = v509;
                      if ( v509 )
                      {
                        v457 = v511;
                        if ( v511 )
                        {
                          Size_4 = (unsigned int)v511;
                          if ( (int)RtlUIntAdd(&Size_4) >= 0
                            && *v457 == 4
                            && *(*v457 != 0 ? (int *)Size_4 : 0) >= 0
                            && v456 > 1 )
                          {
                            *(_DWORD *)v563 = v457;
                            v458 = 0;
                            do
                            {
                              if ( (int)RtlUIntAdd(v563) < 0 )
                                break;
                              if ( (int)RtlUIntAdd(v563) < 0 )
                                break;
                              ++v458;
                            }
                            while ( !v458 );
                            v24 = dwBytes_4;
                          }
                        }
                      }
                    }
                    goto LABEL_855;
                  }
                  if ( ((v516 + 7) & 0xFFFFFFF8) >= v516 )
                  {
                    v515 = (v516 + 7) & 0xFFFFFFF8;
                    v290 = RtlUIntAdd(&v515);
                    v350 = (void *)v515;
                    if ( v290 >= 0 )
                      goto LABEL_643;
                  }
                  else
                  {
                    v290 = -1073741675;
                  }
                  v350 = v502;
LABEL_643:
                  v557 = v350;
                  if ( v290 >= 0 )
                  {
                    if ( HIDWORD(v561) )
                    {
                      v355 = (_DWORD *)HIDWORD(v561);
                      v356 = 0;
                      v560 = HIDWORD(v561);
                      while ( 1 )
                      {
                        LODWORD(v577) = *v355;
                        v290 = RtlUIntAdd(&v560);
                        if ( v290 < 0 )
                          break;
                        v290 = RtlUIntAdd(&v560);
                        if ( v290 < 0 )
                          break;
                        v355 = (_DWORD *)v560;
                        if ( ++v356 )
                        {
                          v357 = *(_DWORD *)v560;
                          v290 = RtlUIntAdd(&v560);
                          if ( v290 >= 0 )
                          {
                            Size_4 = v357;
                            v358 = (_DWORD *)HIDWORD(v561);
                            v359 = 0;
                            v560 = HIDWORD(v561);
                            while ( 1 )
                            {
                              LODWORD(v577) = *v358;
                              v290 = RtlUIntAdd(&v560);
                              if ( v290 < 0 )
                                break;
                              v290 = RtlUIntAdd(&v560);
                              if ( v290 < 0 )
                                break;
                              v358 = (_DWORD *)v560;
                              if ( (unsigned int)++v359 >= 2 )
                              {
                                v290 = RtlUIntAdd(&v560);
                                if ( v290 < 0 )
                                  goto LABEL_646;
                                v566 = 4;
                                v290 = RtlUIntAdd(&v566);
                                if ( v290 < 0 )
                                  goto LABEL_646;
                                v290 = RtlUIntAdd(&v566);
                                if ( v290 < 0 )
                                  goto LABEL_646;
                                v290 = RtlUIntAdd(&v566);
                                if ( v290 < 0 )
                                  goto LABEL_646;
                                v290 = RtlUIntAdd(&v566);
                                if ( v290 < 0 )
                                  goto LABEL_646;
                                v290 = RtlUIntAdd(&v566);
                                if ( v290 < 0 )
                                  goto LABEL_646;
                                if ( v566 > 0x400000 )
                                {
                                  v290 = -2147418113;
                                  goto LABEL_819;
                                }
                                v351 = v566;
                                LODWORD(v561) = v566;
                                goto LABEL_647;
                              }
                            }
                          }
                          goto LABEL_646;
                        }
                      }
                    }
                    else
                    {
                      v290 = -1073741811;
                    }
                  }
                  goto LABEL_646;
                }
              }
            }
          }
        }
LABEL_855:
        v14 = (LPVOID)HIDWORD(v561);
      }
      else
      {
LABEL_26:
        v14 = v485;
      }
      v47 = lpMem;
      goto LABEL_857;
    }
    v35 = 0;
    v566 = 0;
    v24 = RtlUIntAdd(v579);
    v36 = 0;
    dwBytes_4 = v24;
    if ( v24 < 0 )
    {
      v38 = lpMem;
    }
    else
    {
      v37 = (char *)lpMem + v33;
      v38 = lpMem;
      if ( (char *)lpMem + 8 > v37 )
      {
LABEL_82:
        v24 = -1073741789;
LABEL_83:
        dwBytes_4 = v24;
        goto LABEL_84;
      }
      v54 = v579[0];
      *(_DWORD *)lpMem = 4;
      *v54 = 0;
      v36 = 1;
      v35 = 1;
      v566 = 1;
    }
    if ( v24 < 0 )
      goto LABEL_24;
    v554 = 0;
    *(_DWORD *)v563 = v38;
    if ( v36 )
    {
      while ( 1 )
      {
        v24 = RtlUIntAdd(&psz);
        dwBytes_4 = v24;
        if ( v24 < 0 )
          break;
        v498 = psz;
        v24 = RtlUIntAdd(v563);
        dwBytes_4 = v24;
        if ( v24 < 0 )
          break;
        v38 = *(_DWORD **)v563;
        v554 = (char *)v554 + 1;
        if ( (unsigned int)v554 >= v35 )
          goto LABEL_120;
      }
      v13 = lpMem;
    }
    else
    {
LABEL_120:
      v55 = RtlUIntAdd(v579);
      v13 = lpMem;
      v24 = v55;
      dwBytes_4 = v55;
      if ( v55 < 0 )
        goto LABEL_123;
      if ( v38 + 41 > (_DWORD *)((char *)lpMem + dwBytes) )
      {
        v24 = -1073741789;
        dwBytes_4 = -1073741789;
        goto LABEL_123;
      }
      v56 = (void *)v579[0];
      *v38 = 160;
      qmemcpy(v56, Src, 0xA0u);
      v35 = ++v566;
    }
    if ( v24 < 0 )
      goto LABEL_123;
    v554 = 0;
    v57 = lpMem;
    for ( *(_DWORD *)v563 = lpMem; (unsigned int)v554 < v35; v554 = (char *)v554 + 1 )
    {
      v24 = RtlUIntAdd(&psz);
      dwBytes_4 = v24;
      if ( v24 < 0 )
        goto LABEL_24;
      v507 = psz;
      v24 = RtlUIntAdd(v563);
      dwBytes_4 = v24;
      if ( v24 < 0 )
        goto LABEL_24;
      v57 = *(_DWORD **)v563;
    }
    v24 = RtlUIntAdd(v579);
    dwBytes_4 = v24;
    if ( v24 >= 0 )
    {
      if ( v57 + 3 > (_DWORD *)((char *)lpMem + dwBytes) )
        goto LABEL_82;
      v58 = v548;
      v59 = v35 + 1;
      v60 = v579[0];
      *v57 = 8;
      v566 = v59;
      *v60 = *v58;
      v60[1] = v58[1];
      v554 = 0;
      v61 = lpMem;
      for ( *(_DWORD *)v563 = lpMem; (unsigned int)v554 < v59; v554 = (char *)v554 + 1 )
      {
        v24 = RtlUIntAdd(&psz);
        dwBytes_4 = v24;
        if ( v24 < 0 )
          goto LABEL_24;
        v506 = psz;
        v24 = RtlUIntAdd(v563);
        dwBytes_4 = v24;
        if ( v24 < 0 )
          goto LABEL_24;
        v61 = *(_DWORD **)v563;
      }
      v24 = RtlUIntAdd(v579);
      dwBytes_4 = v24;
      if ( v24 < 0 )
        goto LABEL_24;
      if ( v61 + 3 > (_DWORD *)((char *)lpMem + dwBytes) )
        goto LABEL_82;
      v62 = v579[0];
      v63 = v59 + 1;
      v64 = v538;
      *v61 = 8;
      v566 = v63;
      *v62 = v64;
      v62[1] = v540;
      if ( StringCchLengthW(v563, *(size_t *)&v466[4], v467) < 0 )
      {
        v24 = -1073741762;
        goto LABEL_83;
      }
      v24 = RtlUIntAdd(v563);
      dwBytes_4 = v24;
      if ( v24 < 0 )
        goto LABEL_24;
      Size = 2 * *(_DWORD *)v563;
      if ( !(2 * *(_DWORD *)v563) )
      {
        v24 = -1073741811;
        goto LABEL_152;
      }
      v554 = 0;
      v65 = lpMem;
      for ( *(_DWORD *)v563 = lpMem; (unsigned int)v554 < v63; v554 = (char *)v554 + 1 )
      {
        v24 = RtlUIntAdd(&psz);
        dwBytes_4 = v24;
        if ( v24 < 0 )
          goto LABEL_24;
        v503 = psz;
        v24 = RtlUIntAdd(v563);
        dwBytes_4 = v24;
        if ( v24 < 0 )
          goto LABEL_24;
        v65 = *(_DWORD **)v563;
      }
      v24 = RtlUIntAdd(v579);
      dwBytes_4 = v24;
      if ( v24 >= 0 )
      {
        if ( (char *)v65 + Size + 4 <= (char *)lpMem + dwBytes )
        {
          *(_DWORD *)v466 = Size;
          v465[4] = (int)L"Microsoft-Reserved-24C26ACC-DE62-4303-88AD-6CD4F1447F18";
          v465[3] = (int)v579[0];
          *v65 = Size;
          memcpy((void *)v465[3], (const void *)v465[4], *(size_t *)v466);
          v566 = ++v63;
LABEL_153:
          if ( v24 < 0 )
            goto LABEL_24;
          v554 = 0;
          v66 = lpMem;
          *(_DWORD *)v563 = lpMem;
          if ( v63 )
          {
            while ( 1 )
            {
              v24 = RtlUIntAdd(&psz);
              dwBytes_4 = v24;
              if ( v24 < 0 )
                break;
              v501 = psz;
              v24 = RtlUIntAdd(v563);
              dwBytes_4 = v24;
              if ( v24 < 0 )
                break;
              v66 = *(_DWORD **)v563;
              v554 = (char *)v554 + 1;
              if ( (unsigned int)v554 >= v63 )
                goto LABEL_158;
            }
          }
          else
          {
LABEL_158:
            v24 = RtlUIntAdd(v579);
            dwBytes_4 = v24;
            if ( v24 >= 0 )
            {
              if ( v66 + 2 > (_DWORD *)((char *)lpMem + dwBytes) )
                goto LABEL_82;
              v67 = v579[0];
              *v66 = 4;
              *v67 = 0;
              v566 = ++v63;
            }
          }
          if ( v24 < 0 )
            goto LABEL_24;
          v554 = 0;
          v68 = lpMem;
          *(_DWORD *)v563 = lpMem;
          if ( v63 )
          {
            while ( 1 )
            {
              v24 = RtlUIntAdd(&psz);
              dwBytes_4 = v24;
              if ( v24 < 0 )
                break;
              v499 = psz;
              v24 = RtlUIntAdd(v563);
              dwBytes_4 = v24;
              if ( v24 < 0 )
                break;
              v68 = *(_DWORD **)v563;
              v554 = (char *)v554 + 1;
              if ( (unsigned int)v554 >= v63 )
                goto LABEL_166;
            }
          }
          else
          {
LABEL_166:
            v24 = RtlUIntAdd(v579);
            dwBytes_4 = v24;
            if ( v24 >= 0 )
            {
              if ( v68 + 2 > (_DWORD *)((char *)lpMem + dwBytes) )
                goto LABEL_82;
              v69 = v579[0];
              ++v63;
              *v68 = 4;
              *v69 = 4;
              v566 = v63;
            }
          }
          if ( v24 < 0 )
            goto LABEL_24;
          v24 = RtlUIntAdd(&psz);
          dwBytes_4 = v24;
          if ( v24 < 0 )
            goto LABEL_181;
          LODWORD(v561) = psz;
          v24 = RtlUIntAdd(&psz);
          dwBytes_4 = v24;
          if ( v24 < 0 )
            goto LABEL_181;
          v24 = RtlUIntAdd(&v561);
          dwBytes_4 = v24;
          if ( v24 < 0 )
            goto LABEL_181;
          v24 = RtlUIntAdd(&psz);
          dwBytes_4 = v24;
          if ( v24 < 0 )
            goto LABEL_181;
          v24 = RtlUIntAdd(&v561);
          dwBytes_4 = v24;
          if ( v24 < 0 )
            goto LABEL_181;
          v24 = RtlUIntAdd(&psz);
          dwBytes_4 = v24;
          if ( v24 < 0 )
            goto LABEL_181;
          v24 = RtlUIntAdd(&v561);
          dwBytes_4 = v24;
          if ( v24 < 0 )
            goto LABEL_181;
          v24 = RtlUIntAdd(&psz);
          dwBytes_4 = v24;
          if ( v24 < 0
            || (v24 = RtlUIntAdd(&v561), dwBytes_4 = v24, v24 < 0)
            || (v24 = RtlUIntAdd(&psz), dwBytes_4 = v24, v24 < 0)
            || (v24 = RtlUIntAdd(&v561), v70 = (void *)v561, dwBytes_4 = v24, v24 < 0) )
          {
LABEL_181:
            v70 = v514;
          }
          Src = v70;
          if ( v24 < 0 )
            goto LABEL_24;
          v71 = 0;
          v550 = 0;
          v551 = 0;
          v549 = 0;
          v559 = 0;
          Size = 0;
          v544 = 0;
          v561 = 0LL;
          v547 = 0;
          v546 = 0;
          v72 = __rdtsc();
          v548 = (LPVOID)HIDWORD(v72);
          psz = v72;
          v513 = 8;
          v73 = RtlUIntAdd(&v513);
          if ( v73 >= 0 )
          {
            v554 = (LPVOID)((v513 + 7) & 0xFFFFFFF8);
            if ( (unsigned int)v554 >= v513 )
            {
              *(_DWORD *)v466 = (v513 + 7) & 0xFFFFFFF8;
              v465[4] = 8;
              v74 = GetProcessHeap();
              v75 = HeapAlloc(v74, v465[4], *(SIZE_T *)v466);
              v76 = v75;
              if ( v75 )
              {
                v564 = v75;
                *(_DWORD *)v466 = &v564;
                *v75 = v63;
                v73 = RtlUIntAdd(*(_DWORD *)v466);
                if ( v73 >= 0 )
                {
                  *(_DWORD *)v564 = dwBytes;
                  v73 = RtlUIntAdd(&v564);
                  if ( v73 >= 0 )
                  {
                    v77 = (char *)v554;
                    *(_DWORD *)v466 = dwBytes;
                    v465[4] = (int)lpMem;
                    *(_DWORD *)((char *)v554 + (_DWORD)v76 - 8) = psz;
                    v465[3] = (int)v564;
                    *(_DWORD *)&v77[(_DWORD)v76 - 4] = v548;
                    memcpy((void *)v465[3], (const void *)v465[4], *(size_t *)v466);
                    v550 = v76;
                    v76 = 0;
                    v551 = v554;
                  }
                }
                if ( v76 )
                {
                  *(_DWORD *)v466 = v76;
                  v465[4] = 0;
                  v78 = GetProcessHeap();
                  HeapFree(v78, v465[4], *(LPVOID *)v466);
                }
              }
              else
              {
                v73 = -1073741801;
              }
              v71 = (unsigned int)v551;
            }
            else
            {
              v73 = -1073741675;
            }
          }
          v24 = (unsigned int)&_ImageBase | v73;
          dwBytes_4 = v24;
          if ( v24 < 0 )
            goto LABEL_438;
          *(_DWORD *)v563 = 0;
          if ( v550 )
          {
            if ( v71
              && (*(_DWORD *)v466 = v71 + 8,
                  v465[4] = 0,
                  v572 = v71 + 8,
                  v80 = GetProcessHeap(),
                  v81 = (char *)HeapAlloc(v80, v465[4], *(SIZE_T *)v466),
                  (v548 = v81) != 0) )
            {
              v82 = 0;
              for ( k = 0; k < v71; ++k )
                v82 ^= *((_BYTE *)v550 + k);
              v578 = -1313519016;
              v579[0] = (const void *)-937506025;
              v557 = (LPVOID)(v71 >> 3);
              if ( v71 >> 3 )
              {
                v567 = HIWORD(v579[0]);
                dwBytes = 19032;
                v558 = HIWORD(v578);
                v84 = 0;
                v555 = 51991;
                v554 = 0;
                v85 = (unsigned __int8 *)v550 + 2;
                v541 = v81 + 7;
                v86 = -1;
                v537 = 0;
                psz = 2041282895;
                v564 = (char *)v550 + 2;
                do
                {
                  v87 = v85[1] | ((*v85 | ((*(v85 - 1) | (*(v85 - 2) << 8)) << 8)) << 8);
                  v88 = (unsigned __int8 *)v564;
                  v89 = (*((unsigned __int8 *)v564 + 4) | ((*((unsigned __int8 *)v564 + 3) | (v85[2] << 8)) << 8)) << 8;
                  v564 = (char *)v564 + 8;
                  v90 = v88[5] | v89;
                  v91 = v90 ^ v86;
                  dwBytes_4 = v84 ^ v87 ^ (v91 - dwBytes) ^ 0xC81ECB17;
                  v92 = (__ROR4__(dwBytes_4, 7) + v558 * __ROR4__(v84 ^ v87 ^ (v91 - dwBytes), 15)) ^ v91;
                  dwBytes_4 ^= v555 * __ROR4__(v92 - 1313519016, 9) - __ROR4__(v92, 10);
                  v93 = (__ROL4__(dwBytes_4, 5) + v567 * __ROL4__(dwBytes_4 ^ v555, 4)) ^ v92;
                  dwBytes_4 ^= -937506025 - (v93 ^ 0xB1B54A58);
                  v94 = (v558 * (dwBytes_4 - dwBytes) - (dwBytes_4 >> 6)) ^ v93;
                  v95 = (dwBytes * (v555 ^ __ROR4__(v94, 15))) ^ dwBytes_4;
                  v96 = (v555 * (v567 + __ROR4__(~v95, 3))) ^ v94;
                  dwBytes_4 = (v96 - dwBytes + 937506025) ^ v95;
                  v97 = (v558 * (dwBytes_4 ^ v567)) ^ __ROR4__(dwBytes_4, 10) ^ v96;
                  dwBytes_4 ^= __ROR4__(v97, 3) ^ (v555 * __ROL4__(v97 ^ dwBytes, 6));
                  v98 = (dwBytes * (__ROR4__(dwBytes_4, 15) - v567)) ^ v97;
                  dwBytes_4 ^= (v98 >> 1) ^ (dwBytes * (v98 ^ v567));
                  dwBytes_4 ^= (v98 >> 15) ^ (dwBytes * __ROL4__(v98 - v555, 3));
                  v99 = (v558 * (dwBytes_4 - v555) - (dwBytes_4 >> 13)) ^ v98;
                  dwBytes_4 ^= __ROR4__(v99, 11) ^ (v555 * __ROR4__(-1313519016 - v99, 9));
                  v100 = (dwBytes_4 - v567 + 1313519016) ^ v99;
                  dwBytes_4 ^= dwBytes * (v100 ^ v558) - __ROR4__(v100, 7);
                  v101 = (v558 * __ROL4__(dwBytes_4 ^ v567, 4) - __ROR4__(dwBytes_4, 16)) ^ v100;
                  dwBytes_4 ^= __ROR4__(v101, 4) + v555 * __ROR4__(-1313519016 - v101, 10);
                  v102 = __ROR4__(dwBytes_4, 9) ^ (v567 * __ROR4__(dwBytes_4 + 1313519016, 4)) ^ v101;
                  dwBytes_4 ^= dwBytes * __ROL4__(v102 ^ 0xC81ECB17, 8) - __ROL4__(v102, 2);
                  v103 = (v558 * __ROR4__(-937506025 - dwBytes_4, 11) - __ROR4__(dwBytes_4, 12)) ^ v102;
                  v104 = v541;
                  dwBytes_4 ^= (v103 >> 8) ^ (v555 * (v558 ^ v103));
                  v105 = (unsigned int)v554 ^ dwBytes_4;
                  v106 = (unsigned int)v537 ^ dwBytes_4 ^ psz ^ v103;
                  *((char *)v541 - 4) = (unsigned __int8)v554 ^ dwBytes_4;
                  *v104 = v106;
                  v107 = __ROR4__(v105, 8);
                  *(v104 - 5) = v107;
                  v108 = __ROR4__(v106, 8);
                  *(v104 - 1) = v108;
                  v109 = __ROR4__(v107, 8);
                  *(v104 - 6) = v109;
                  v110 = __ROR4__(v108, 8);
                  *(v104 - 2) = v110;
                  v111 = __ROR4__(v109, 8);
                  v112 = __ROR4__(v110, 8);
                  *(v104 - 7) = v111;
                  *(v104 - 3) = v112;
                  v84 = __ROR4__(v111, 8);
                  v86 = __ROR4__(v112, 8);
                  v113 = v557 == (LPVOID)1;
                  v557 = (char *)v557 - 1;
                  v537 = (LPVOID)v90;
                  v85 = (unsigned __int8 *)v564;
                  v554 = (LPVOID)v87;
                  v541 = v104 + 8;
                }
                while ( !v113 );
                v71 = (unsigned int)v551;
                v81 = (char *)v548;
              }
              *(_QWORD *)&v81[v71] = v82;
              *(_DWORD *)v466 = 24;
              v465[4] = 8;
              v114 = GetProcessHeap();
              v115 = HeapAlloc(v114, v465[4], *(SIZE_T *)v466);
              v116 = v115;
              psz = (int)v115;
              if ( v115 )
              {
                v117 = v572;
                *(_DWORD *)v466 = v572;
                v465[4] = 8;
                *v115 = v572;
                v118 = GetProcessHeap();
                v119 = HeapAlloc(v118, v465[4], *(SIZE_T *)v466);
                if ( !v119 )
                  goto LABEL_208;
                v116[1] = v119;
                *(_DWORD *)v466 = v117;
                memcpy(v119, v81, *(size_t *)v466);
                v116[2] = 160;
                *(_DWORD *)v466 = 160;
                v465[4] = 8;
                v120 = GetProcessHeap();
                v121 = HeapAlloc(v120, v465[4], *(SIZE_T *)v466);
                if ( !v121 )
                  goto LABEL_208;
                v116[3] = v121;
                qmemcpy(v121, &unk_1043B448, 0xA0u);
                v116 = (_DWORD *)psz;
                *(_DWORD *)v466 = 8;
                v465[4] = 8;
                *(_DWORD *)(psz + 16) = 8;
                v122 = GetProcessHeap();
                v123 = HeapAlloc(v122, v465[4], *(SIZE_T *)v466);
                if ( v123 )
                {
                  v116[5] = v123;
                  v79 = 0;
                  *v123 = dword_1043B440;
                  *(_DWORD *)v563 = v116;
                  v116 = 0;
                  v123[1] = dword_1043B444;
                }
                else
                {
LABEL_208:
                  v79 = -1073741801;
                }
                if ( v116 )
                {
                  if ( v116[1] )
                  {
                    *(_DWORD *)v466 = v116[1];
                    v465[4] = 0;
                    v124 = GetProcessHeap();
                    HeapFree(v124, v465[4], *(LPVOID *)v466);
                    v116[1] = 0;
                  }
                  if ( v116[3] )
                  {
                    *(_DWORD *)v466 = v116[3];
                    v465[4] = 0;
                    v125 = GetProcessHeap();
                    HeapFree(v125, v465[4], *(LPVOID *)v466);
                    v116[3] = 0;
                  }
                  if ( v116[5] )
                  {
                    *(_DWORD *)v466 = v116[5];
                    v465[4] = 0;
                    v126 = GetProcessHeap();
                    HeapFree(v126, v465[4], *(LPVOID *)v466);
                    v116[5] = 0;
                  }
                  *(_DWORD *)v466 = v116;
                  v465[4] = 0;
                  v127 = GetProcessHeap();
                  HeapFree(v127, v465[4], *(LPVOID *)v466);
                }
              }
              else
              {
                v79 = -1073741801;
              }
              if ( v79 < 0 )
              {
                v128 = *(_DWORD **)v563;
              }
              else
              {
                v128 = 0;
                v549 = *(LPVOID *)v563;
              }
              *(_DWORD *)v466 = v548;
              v465[4] = 0;
              v129 = GetProcessHeap();
              HeapFree(v129, v465[4], *(LPVOID *)v466);
              if ( v128 )
              {
                if ( v128[1] )
                {
                  *(_DWORD *)v466 = v128[1];
                  v465[4] = 0;
                  v130 = GetProcessHeap();
                  HeapFree(v130, v465[4], *(LPVOID *)v466);
                  v128[1] = 0;
                }
                if ( v128[3] )
                {
                  *(_DWORD *)v466 = v128[3];
                  v465[4] = 0;
                  v131 = GetProcessHeap();
                  HeapFree(v131, v465[4], *(LPVOID *)v466);
                  v128[3] = 0;
                }
                if ( v128[5] )
                {
                  *(_DWORD *)v466 = v128[5];
                  v465[4] = 0;
                  v132 = GetProcessHeap();
                  HeapFree(v132, v465[4], *(LPVOID *)v466);
                  v128[5] = 0;
                }
                *(_DWORD *)v466 = v128;
                v465[4] = 0;
                v133 = GetProcessHeap();
                HeapFree(v133, v465[4], *(LPVOID *)v466);
              }
              v63 = v566;
            }
            else
            {
              v79 = -1073741823;
            }
          }
          else
          {
            v79 = -1073741811;
          }
          v24 = (unsigned int)&_ImageBase | v79;
          dwBytes_4 = v24;
          if ( v24 < 0 )
            goto LABEL_438;
          v566 = 4;
          v134 = RtlUIntAdd(&v566);
          if ( v134 < 0
            || (v134 = RtlUIntAdd(&v566), v134 < 0)
            || (v134 = RtlUIntAdd(&v566), v134 < 0)
            || (v134 = RtlUIntAdd(&v566), v134 < 0)
            || (v134 = RtlUIntAdd(&v566), v135 = (void *)v566, v134 < 0) )
          {
            v135 = v476;
          }
          v548 = v135;
          if ( v134 >= 0 )
          {
            *(_DWORD *)v466 = v135;
            v465[4] = 8;
            v136 = GetProcessHeap();
            v137 = HeapAlloc(v136, v465[4], *(SIZE_T *)v466);
            v138 = v137;
            if ( v137 )
            {
              dwBytes = (int)v137;
              *v137 = *(_DWORD *)v549;
              v134 = RtlUIntAdd(&dwBytes);
              if ( v134 >= 0 )
              {
                *(_DWORD *)v466 = *(_DWORD *)v549;
                memcpy((void *)dwBytes, *((const void **)v549 + 1), *(size_t *)v466);
                v134 = RtlUIntAdd(&dwBytes);
                if ( v134 >= 0 )
                {
                  *(_DWORD *)dwBytes = *((_DWORD *)v549 + 2);
                  v134 = RtlUIntAdd(&dwBytes);
                  if ( v134 >= 0 )
                  {
                    *(_DWORD *)v466 = *((_DWORD *)v549 + 2);
                    memcpy((void *)dwBytes, *((const void **)v549 + 3), *(size_t *)v466);
                    v134 = RtlUIntAdd(&dwBytes);
                    if ( v134 >= 0 )
                    {
                      *(_DWORD *)dwBytes = *((_DWORD *)v549 + 4);
                      v134 = RtlUIntAdd(&dwBytes);
                      if ( v134 >= 0 )
                      {
                        *(_DWORD *)v466 = *((_DWORD *)v549 + 4);
                        memcpy((void *)dwBytes, *((const void **)v549 + 5), *(size_t *)v466);
                        v134 = RtlUIntAdd(&dwBytes);
                        if ( v134 >= 0 )
                        {
                          v559 = (unsigned int)v138;
                          v138 = 0;
                          Size = (unsigned int)v548;
                        }
                      }
                    }
                  }
                }
              }
              if ( v138 )
              {
                *(_DWORD *)v466 = v138;
                v465[4] = 0;
                v139 = GetProcessHeap();
                HeapFree(v139, v465[4], *(LPVOID *)v466);
              }
            }
            else
            {
              v134 = -1073741801;
            }
          }
          v24 = (unsigned int)&_ImageBase | v134;
          dwBytes_4 = v24;
          if ( v24 < 0 )
            goto LABEL_438;
          v548 = 0;
          *(_DWORD *)v563 = 0;
          v519 = 8;
          v24 = (unsigned int)&_ImageBase | RtlUIntAdd(&v519);
          dwBytes_4 = v24;
          if ( v24 < 0 )
          {
LABEL_261:
            v141 = HIDWORD(v561);
LABEL_262:
            if ( v24 < 0 )
              goto LABEL_438;
            *(_DWORD *)v466 = v141;
            v465[4] = 8;
            v142 = GetProcessHeap();
            v143 = HeapAlloc(v142, v465[4], *(SIZE_T *)v466);
            if ( v143 )
            {
              v144 = v143;
              v544 = v143;
              v24 = (int)&_ImageBase;
            }
            else
            {
              v144 = v544;
              v24 = -805306345;
            }
            dwBytes_4 = v24;
            if ( v24 < 0 )
              goto LABEL_438;
            if ( !v559 || !v144 )
            {
              v24 = -2147024809;
LABEL_437:
              dwBytes_4 = v24;
              goto LABEL_438;
            }
            v491 = 0;
            v489[0] = v559;
            v489[2] = Size;
            v489[1] = v144;
            v490 = v141;
            if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule) )
            {
              NtQuerySystemInformation = (NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG))GetProcAddress(phModule, "NtQuerySystemInformation");
              if ( NtQuerySystemInformation )
              {
                v24 = (unsigned int)&_ImageBase | ((int (__thiscall *)(NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG), int, _DWORD *, int, _DWORD))NtQuerySystemInformation)(
                                                    NtQuerySystemInformation,
                                                    134,
                                                    v489,
                                                    20,
                                                    0);
                dwBytes_4 = v24;
                if ( v24 < 0 )
                {
                  v141 = HIDWORD(v561);
                }
                else
                {
                  v141 = v490;
                  HIDWORD(v561) = v490;
                }
LABEL_304:
                if ( v24 == -805306333 )
                {
                  v24 = -2147024774;
                  goto LABEL_437;
                }
                if ( v24 < 0 )
                {
LABEL_438:
                  v177 = (_DWORD *)v561;
LABEL_439:
                  if ( v550 )
                  {
                    *(_DWORD *)v466 = v550;
                    v465[4] = 0;
                    v236 = GetProcessHeap();
                    HeapFree(v236, v465[4], *(LPVOID *)v466);
                  }
                  v237 = v549;
                  if ( v549 )
                  {
                    if ( *((_DWORD *)v549 + 1) )
                    {
                      *(_DWORD *)v466 = *((_DWORD *)v549 + 1);
                      v465[4] = 0;
                      v238 = GetProcessHeap();
                      HeapFree(v238, v465[4], *(LPVOID *)v466);
                      v237[1] = 0;
                    }
                    if ( v237[3] )
                    {
                      *(_DWORD *)v466 = v237[3];
                      v465[4] = 0;
                      v239 = GetProcessHeap();
                      HeapFree(v239, v465[4], *(LPVOID *)v466);
                      v237[3] = 0;
                    }
                    if ( v237[5] )
                    {
                      *(_DWORD *)v466 = v237[5];
                      v465[4] = 0;
                      v240 = GetProcessHeap();
                      HeapFree(v240, v465[4], *(LPVOID *)v466);
                      v237[5] = 0;
                    }
                    *(_DWORD *)v466 = v237;
                    v465[4] = 0;
                    v241 = GetProcessHeap();
                    HeapFree(v241, v465[4], *(LPVOID *)v466);
                  }
                  if ( v559 )
                  {
                    *(_DWORD *)v466 = v559;
                    v465[4] = 0;
                    v242 = GetProcessHeap();
                    HeapFree(v242, v465[4], *(LPVOID *)v466);
                  }
                  if ( v544 )
                  {
                    *(_DWORD *)v466 = v544;
                    v465[4] = 0;
                    v243 = GetProcessHeap();
                    HeapFree(v243, v465[4], *(LPVOID *)v466);
                  }
                  if ( v177 )
                  {
                    if ( v177[1] )
                    {
                      *(_DWORD *)v466 = v177[1];
                      v465[4] = 0;
                      v244 = GetProcessHeap();
                      HeapFree(v244, v465[4], *(LPVOID *)v466);
                      v177[1] = 0;
                    }
                    if ( v177[3] )
                    {
                      *(_DWORD *)v466 = v177[3];
                      v465[4] = 0;
                      v245 = GetProcessHeap();
                      HeapFree(v245, v465[4], *(LPVOID *)v466);
                      v177[3] = 0;
                    }
                    if ( v177[5] )
                    {
                      *(_DWORD *)v466 = v177[5];
                      v465[4] = 0;
                      v246 = GetProcessHeap();
                      HeapFree(v246, v465[4], *(LPVOID *)v466);
                      v177[5] = 0;
                    }
                    *(_DWORD *)v466 = v177;
                    v465[4] = 0;
                    v247 = GetProcessHeap();
                    HeapFree(v247, v465[4], *(LPVOID *)v466);
                  }
                  if ( v547 )
                  {
                    *(_DWORD *)v466 = v547;
                    v465[4] = 0;
                    v248 = GetProcessHeap();
                    HeapFree(v248, v465[4], *(LPVOID *)v466);
                  }
                  if ( v24 < 0 )
                    goto LABEL_84;
                  if ( !v531 )
                    goto LABEL_465;
                  if ( v533 )
                  {
                    *(_DWORD *)v466 = &Size;
                    v250 = *(_DWORD *)v533;
                    Size = (unsigned int)v533;
                    v24 = RtlUIntAdd(&Size);
                    dwBytes_4 = v24;
                    if ( v24 < 0 )
                    {
                      v250 = v472;
                      v251 = v471;
                    }
                    else
                    {
                      v251 = v250 != 0 ? (int *)Size : 0;
                    }
                    if ( v24 >= 0 )
                    {
                      if ( v250 != 4 )
                        goto LABEL_82;
                      v249 = *v251;
                      v560 = v249;
LABEL_469:
                      if ( v24 < 0 )
                        goto LABEL_84;
                      if ( v249 == -805306333 )
                      {
                        v249 = -2147024774;
                        v560 = -2147024774;
                      }
                      if ( v249 != -2147024774 )
                      {
                        v24 = v249;
                        dwBytes_4 = v249;
                        if ( v249 < 0 )
                          goto LABEL_84;
                      }
                      if ( v531 != (LPVOID)6 )
                        goto LABEL_465;
                      if ( v533 )
                      {
                        v252 = 0;
                        v567 = (int)v533;
                        while ( 1 )
                        {
                          v24 = RtlUIntAdd(&v567);
                          dwBytes_4 = v24;
                          if ( v24 < 0 )
                            break;
                          v24 = RtlUIntAdd(&v567);
                          dwBytes_4 = v24;
                          if ( v24 < 0 )
                            break;
                          if ( ++v252 )
                          {
                            v253 = *(void **)v567;
                            v24 = RtlUIntAdd(&v567);
                            dwBytes_4 = v24;
                            if ( v24 >= 0 )
                            {
                              v254 = v253 != 0 ? v567 : 0;
                              goto LABEL_490;
                            }
                            break;
                          }
                        }
                        v253 = v470;
                        v254 = v469;
LABEL_490:
                        if ( v24 < 0 )
                        {
                          v557 = v497;
                          v559 = (unsigned int)v496;
                        }
                        else
                        {
                          if ( v253 != (void *)8 )
                            goto LABEL_82;
                          v559 = *(_DWORD *)v254;
                          v557 = *(LPVOID *)(v254 + 4);
                        }
                      }
                      else
                      {
                        v24 = -1073741811;
                        dwBytes_4 = -1073741811;
                        v557 = v497;
                        v559 = (unsigned int)v496;
                      }
                      if ( v24 < 0 )
                        goto LABEL_84;
                      if ( v533 )
                      {
                        v256 = 0;
                        v567 = (int)v533;
                        while ( 1 )
                        {
                          v24 = RtlUIntAdd(&v567);
                          dwBytes_4 = v24;
                          if ( v24 < 0 )
                            break;
                          v24 = RtlUIntAdd(&v567);
                          dwBytes_4 = v24;
                          if ( v24 < 0 )
                            break;
                          if ( (unsigned int)++v256 >= 2 )
                          {
                            v257 = *(void **)v567;
                            v24 = RtlUIntAdd(&v567);
                            dwBytes_4 = v24;
                            if ( v24 >= 0 )
                            {
                              v258 = v257 != 0 ? (void **)v567 : 0;
                              goto LABEL_508;
                            }
                            break;
                          }
                        }
                        v257 = v482;
                        v258 = v481;
LABEL_508:
                        if ( v24 >= 0 )
                        {
                          if ( v257 != (void *)4 )
                            goto LABEL_82;
                          v255 = *v258;
                          goto LABEL_498;
                        }
                      }
                      else
                      {
                        v24 = -1073741811;
                        dwBytes_4 = -1073741811;
                      }
                      v255 = v504;
LABEL_498:
                      v550 = v255;
                      if ( v24 < 0 )
                        goto LABEL_84;
                      if ( !v533 )
                      {
                        v24 = -1073741811;
                        goto LABEL_83;
                      }
                      v259 = 0;
                      v567 = (int)v533;
                      while ( 1 )
                      {
                        v24 = RtlUIntAdd(&v567);
                        dwBytes_4 = v24;
                        if ( v24 < 0 )
                          break;
                        v24 = RtlUIntAdd(&v567);
                        dwBytes_4 = v24;
                        if ( v24 < 0 )
                          break;
                        if ( (unsigned int)++v259 >= 3 )
                        {
                          v260 = *(void **)v567;
                          Src = *(void **)v567;
                          v24 = RtlUIntAdd(&v567);
                          dwBytes_4 = v24;
                          if ( v24 >= 0 )
                          {
                            v261 = v260 != 0 ? v567 : 0;
                            goto LABEL_518;
                          }
                          break;
                        }
                      }
                      v261 = v479;
                      Src = v480;
LABEL_518:
                      if ( v24 < 0 )
                        goto LABEL_84;
                      v262 = (const void **)v533;
                      v263 = 0;
                      v567 = (int)v533;
                      while ( 1 )
                      {
                        v579[0] = *v262;
                        v24 = RtlUIntAdd(&v567);
                        dwBytes_4 = v24;
                        if ( v24 < 0 )
                          break;
                        v24 = RtlUIntAdd(&v567);
                        dwBytes_4 = v24;
                        if ( v24 < 0 )
                          break;
                        v262 = (const void **)v567;
                        if ( (unsigned int)++v263 >= 4 )
                        {
                          v264 = *(void **)v567;
                          v24 = RtlUIntAdd(&v567);
                          dwBytes_4 = v24;
                          if ( v24 >= 0 )
                          {
                            v265 = v264 != 0 ? (const void **)v567 : 0;
                            goto LABEL_526;
                          }
                          break;
                        }
                      }
                      v264 = v478;
                      v265 = v477;
LABEL_526:
                      if ( v24 < 0 )
                      {
                        v266 = v468;
                      }
                      else
                      {
                        if ( v264 != (void *)4 )
                          goto LABEL_82;
                        v266 = *v265;
                      }
                      Size = (unsigned int)v266;
                      if ( v24 < 0 )
                        goto LABEL_84;
                      v267 = (const void **)v533;
                      v268 = 0;
                      v567 = (int)v533;
                      while ( 1 )
                      {
                        v579[0] = *v267;
                        v24 = RtlUIntAdd(&v567);
                        dwBytes_4 = v24;
                        if ( v24 < 0 )
                          break;
                        v24 = RtlUIntAdd(&v567);
                        dwBytes_4 = v24;
                        if ( v24 < 0 )
                          break;
                        v267 = (const void **)v567;
                        if ( (unsigned int)++v268 >= 5 )
                        {
                          v269 = *(void **)v567;
                          v24 = RtlUIntAdd(&v567);
                          dwBytes_4 = v24;
                          if ( v24 >= 0 )
                          {
                            v270 = v269 != 0 ? (const void **)v567 : 0;
                            goto LABEL_538;
                          }
                          break;
                        }
                      }
                      v269 = v475;
                      v270 = v474;
LABEL_538:
                      if ( v24 < 0 )
                      {
                        v271 = (const void *)v577;
                      }
                      else
                      {
                        if ( v269 != (void *)4 )
                          goto LABEL_82;
                        v271 = *v270;
                      }
                      if ( v24 < 0 )
                        goto LABEL_84;
                      if ( v538 == (char *)v559 && v540 == v557 )
                      {
                        Size_4 = (unsigned int)v271;
                        if ( Size <= 4 )
                        {
                          if ( (unsigned int)Src <= 4 )
                          {
                            *(_DWORD *)v466 = Src;
                            v465[4] = v261;
                            v23 = v556;
                            memcpy(v556, (const void *)v465[4], *(size_t *)v466);
                            v526 = (HMODULE)v550;
                            if ( v560 )
                            {
                              v24 = v560;
                              dwBytes_4 = v560;
                            }
                            goto LABEL_85;
                          }
                          v24 = -2147024774;
                          dwBytes_4 = -2147024774;
                          v526 = (HMODULE)v550;
                        }
                        else
                        {
                          v24 = -2147024774;
                          dwBytes_4 = -2147024774;
                          v526 = (HMODULE)v550;
                        }
LABEL_84:
                        v23 = v556;
LABEL_85:
                        v13 = lpMem;
                        goto LABEL_86;
                      }
LABEL_465:
                      v24 = -1073425151;
                      goto LABEL_83;
                    }
                  }
                  else
                  {
                    v24 = -1073741811;
                    dwBytes_4 = -1073741811;
                  }
                  v249 = v560;
                  goto LABEL_469;
                }
                v153 = 0;
                dwBytes = 0;
                dwBytes_4 = (unsigned int)v544;
                if ( v141 >= 4 )
                {
                  v155 = *(_DWORD *)v544;
                  v572 = *(_DWORD *)v544;
                  v154 = RtlUIntAdd(&dwBytes_4);
                  if ( v154 < 0 )
                    goto LABEL_361;
                  v154 = RtlUIntAdd(&dwBytes);
                  if ( v154 < 0 )
                    goto LABEL_361;
                  if ( HIDWORD(v561) - dwBytes >= v155 )
                  {
                    Size = dwBytes_4;
                    v154 = RtlUIntAdd(&dwBytes_4);
                    if ( v154 < 0 )
                      goto LABEL_361;
                    v154 = RtlUIntAdd(&dwBytes);
                    if ( v154 < 0 )
                      goto LABEL_361;
                    if ( (unsigned int)(HIDWORD(v561) - dwBytes) >= 4 )
                    {
                      *(_DWORD *)v466 = &dwBytes_4;
                      v156 = *(_DWORD *)dwBytes_4;
                      psz = *(_DWORD *)dwBytes_4;
                      v154 = RtlUIntAdd(&dwBytes_4);
                      if ( v154 < 0 )
                        goto LABEL_361;
                      v154 = RtlUIntAdd(&dwBytes);
                      if ( v154 < 0 )
                        goto LABEL_361;
                      if ( HIDWORD(v561) - dwBytes >= v156 )
                      {
                        Src = (void *)dwBytes_4;
                        v154 = RtlUIntAdd(&dwBytes_4);
                        if ( v154 < 0 )
                          goto LABEL_361;
                        v154 = RtlUIntAdd(&dwBytes);
                        if ( v154 < 0 )
                          goto LABEL_361;
                        if ( (unsigned int)(HIDWORD(v561) - dwBytes) >= 4 )
                        {
                          *(_DWORD *)v563 = *(_DWORD *)dwBytes_4;
                          v154 = RtlUIntAdd(&dwBytes_4);
                          if ( v154 < 0 )
                            goto LABEL_361;
                          v154 = RtlUIntAdd(&dwBytes);
                          if ( v154 < 0 )
                            goto LABEL_361;
                          if ( (unsigned int)(HIDWORD(v561) - dwBytes) >= *(_DWORD *)v563 )
                          {
                            v154 = RtlUIntAdd(&dwBytes);
                            if ( v154 < 0 )
                              goto LABEL_361;
                            if ( HIDWORD(v561) == dwBytes )
                            {
                              v157 = v572;
                              if ( *(_DWORD *)v563 + 12 + v156 + v572 == HIDWORD(v561) )
                              {
                                *(_DWORD *)v466 = 24;
                                v465[4] = 8;
                                v158 = GetProcessHeap();
                                v159 = HeapAlloc(v158, v465[4], *(SIZE_T *)v466);
                                v160 = v159;
                                if ( !v159 )
                                {
                                  v154 = -1073741801;
LABEL_351:
                                  if ( v154 >= 0 )
                                  {
                                    LODWORD(v561) = v153;
                                    v153 = 0;
                                  }
                                  if ( v153 )
                                  {
                                    if ( v153[1] )
                                    {
                                      *(_DWORD *)v466 = v153[1];
                                      v465[4] = 0;
                                      v173 = GetProcessHeap();
                                      HeapFree(v173, v465[4], *(LPVOID *)v466);
                                      v153[1] = 0;
                                    }
                                    if ( v153[3] )
                                    {
                                      *(_DWORD *)v466 = v153[3];
                                      v465[4] = 0;
                                      v174 = GetProcessHeap();
                                      HeapFree(v174, v465[4], *(LPVOID *)v466);
                                      v153[3] = 0;
                                    }
                                    if ( v153[5] )
                                    {
                                      *(_DWORD *)v466 = v153[5];
                                      v465[4] = 0;
                                      v175 = GetProcessHeap();
                                      HeapFree(v175, v465[4], *(LPVOID *)v466);
                                      v153[5] = 0;
                                    }
                                    *(_DWORD *)v466 = v153;
                                    v465[4] = 0;
                                    v176 = GetProcessHeap();
                                    HeapFree(v176, v465[4], *(LPVOID *)v466);
                                  }
                                  goto LABEL_361;
                                }
                                if ( Size )
                                {
                                  *(_DWORD *)v466 = v157;
                                  v465[4] = 8;
                                  *v159 = v157;
                                  v161 = GetProcessHeap();
                                  v162 = HeapAlloc(v161, v465[4], *(SIZE_T *)v466);
                                  if ( !v162 )
                                  {
LABEL_331:
                                    v154 = -1073741801;
                                    goto LABEL_343;
                                  }
                                  v160[1] = v162;
                                  *(_DWORD *)v466 = v157;
                                  memcpy(v162, (const void *)Size, *(size_t *)v466);
                                }
                                else
                                {
                                  *v159 = 0;
                                  v159[1] = 0;
                                }
                                if ( Src )
                                {
                                  v163 = psz;
                                  *(_DWORD *)v466 = psz;
                                  v465[4] = 8;
                                  v160[2] = psz;
                                  v164 = GetProcessHeap();
                                  v165 = HeapAlloc(v164, v465[4], *(SIZE_T *)v466);
                                  if ( !v165 )
                                    goto LABEL_331;
                                  v160[3] = v165;
                                  *(_DWORD *)v466 = v163;
                                  memcpy(v165, Src, *(size_t *)v466);
                                }
                                else
                                {
                                  v160[2] = 0;
                                  v160[3] = 0;
                                }
                                if ( dwBytes_4 )
                                {
                                  v166 = *(void **)v563;
                                  *(_DWORD *)v466 = *(_DWORD *)v563;
                                  v465[4] = 8;
                                  v160[4] = *(_DWORD *)v563;
                                  v167 = GetProcessHeap();
                                  v168 = HeapAlloc(v167, v465[4], *(SIZE_T *)v466);
                                  if ( !v168 )
                                    goto LABEL_331;
                                  v160[5] = v168;
                                  *(_DWORD *)v466 = v166;
                                  memcpy(v168, (const void *)dwBytes_4, *(size_t *)v466);
                                }
                                else
                                {
                                  v160[4] = 0;
                                  v160[5] = 0;
                                }
                                v153 = v160;
                                v160 = 0;
                                v154 = 0;
LABEL_343:
                                if ( v160 )
                                {
                                  if ( v160[1] )
                                  {
                                    *(_DWORD *)v466 = v160[1];
                                    v465[4] = 0;
                                    v169 = GetProcessHeap();
                                    HeapFree(v169, v465[4], *(LPVOID *)v466);
                                    v160[1] = 0;
                                  }
                                  if ( v160[3] )
                                  {
                                    *(_DWORD *)v466 = v160[3];
                                    v465[4] = 0;
                                    v170 = GetProcessHeap();
                                    HeapFree(v170, v465[4], *(LPVOID *)v466);
                                    v160[3] = 0;
                                  }
                                  if ( v160[5] )
                                  {
                                    *(_DWORD *)v466 = v160[5];
                                    v465[4] = 0;
                                    v171 = GetProcessHeap();
                                    HeapFree(v171, v465[4], *(LPVOID *)v466);
                                    v160[5] = 0;
                                  }
                                  *(_DWORD *)v466 = v160;
                                  v465[4] = 0;
                                  v172 = GetProcessHeap();
                                  HeapFree(v172, v465[4], *(LPVOID *)v466);
                                }
                                goto LABEL_351;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
                v154 = -1073741762;
LABEL_361:
                v177 = (_DWORD *)v561;
                v24 = (unsigned int)&_ImageBase | v154;
                dwBytes_4 = v24;
                if ( v24 < 0 )
                  goto LABEL_439;
                v178 = 0;
                v579[0] = 0;
                v543 = 0;
                if ( !(_DWORD)v561 || (v179 = *(void **)(v561 + 4), (v537 = v179) == 0) )
                {
                  v24 = -805306355;
                  dwBytes_4 = -805306355;
                  goto LABEL_439;
                }
                v180 = *(_DWORD *)v561;
                if ( !*(_DWORD *)v561 )
                {
                  v24 = -805306355;
                  goto LABEL_437;
                }
                v541 = 0;
                v181 = v180 - 8;
                *(_DWORD *)v466 = v181;
                v465[4] = 0;
                v557 = (LPVOID)v181;
                v182 = GetProcessHeap();
                v183 = HeapAlloc(v182, v465[4], *(SIZE_T *)v466);
                v554 = v183;
                if ( !v183 )
                  goto LABEL_399;
                v551 = v179;
                v573 = -1419157410;
                v184 = 0;
                dwBytes = (int)v183;
                Src = (void *)133239679;
                v185 = 0;
                v555 = 0;
                v186 = v181 & 7;
                if ( (v181 & 7) != 0 )
                {
                  Size = 0;
                  HIDWORD(v561) = 0;
                  v187 = (unsigned __int8 *)v551;
                  v188 = 56;
                  do
                  {
                    v189 = *v187++;
                    if ( v184 >= 4 )
                      HIDWORD(v561) |= v189 << v188;
                    else
                      v555 |= v189 << (v188 - 32);
                    v188 -= 8;
                    v184 = Size + 1;
                    Size = v184;
                  }
                  while ( v184 < v186 );
                  v190 = v187;
                  v181 = (unsigned int)v557;
                  v551 = v190;
                  v191 = HIDWORD(v561) ^ 0x699A899C;
                  v192 = v555 ^ 0x92F65A5;
                  v564 = (void *)(HIDWORD(v561) ^ 0x699A899C);
                  v193 = 0;
                  psz = v555 ^ 0x92F65A5;
                  *(_DWORD *)v563 = v555 ^ 0x92F65A5;
                  if ( v186 )
                  {
                    v194 = (_BYTE *)dwBytes;
                    do
                    {
                      v572 = (unsigned int)(v194 + 1);
                      if ( v193 >= 4 )
                      {
                        v564 = (void *)__ROL4__(v564, 8);
                        v195 = (char)v564;
                      }
                      else
                      {
                        *(_DWORD *)v563 = __ROL4__(*(_DWORD *)v563, 8);
                        v195 = v563[0];
                      }
                      *v194 = v195;
                      ++v193;
                      v194 = (_BYTE *)v572;
                    }
                    while ( v193 < v186 );
                    v181 = (unsigned int)v557;
                    dwBytes = v572;
                    v192 = psz;
                  }
                  if ( (unsigned int)v186 <= 4 )
                  {
                    dwBytes_4 = 0;
                    if ( (unsigned int)v186 < 4 )
                      v192 = v192 >> (8 * (4 - v186)) << (8 * (4 - v186));
                  }
                  else
                  {
                    dwBytes_4 = v191 >> (8 * (8 - v186)) << (8 * (8 - v186));
                  }
                }
                else
                {
                  HIDWORD(v561) = -1;
                  v192 = 0;
                  dwBytes_4 = 0;
                }
                v548 = (LPVOID)(v181 >> 3);
                if ( v181 >> 3 )
                {
                  v564 = (void *)HIWORD(Src);
                  v558 = 4991;
                  v196 = dwBytes_4;
                  v567 = 24670;
                  v566 = HIWORD(v573);
                  v197 = (unsigned __int8 *)v551 + 2;
                  Size = -1399295199;
                  Src = (void *)(dwBytes + 7);
                  dwBytes = (int)v551 + 2;
                  do
                  {
                    v198 = v197[1] | ((*v197 | ((*(v197 - 1) | (*(v197 - 2) << 8)) << 8)) << 8);
                    v199 = v198 ^ v192;
                    v200 = dwBytes;
                    v201 = (*(unsigned __int8 *)(dwBytes + 4) | ((*(unsigned __int8 *)(dwBytes + 3) | (v197[2] << 8)) << 8)) << 8;
                    dwBytes += 8;
                    v202 = *(unsigned __int8 *)(v200 + 5) | v201;
                    dwBytes_4 = v199 ^ v202 ^ v196 ^ Size;
                    v203 = (__ROL4__(dwBytes_4, 10) + v558 * __ROL4__(dwBytes_4 + 1419157410, 5)) ^ v199;
                    dwBytes_4 ^= v566 * __ROR4__(v203 + 133239679, 9) - __ROL4__(v203, 2);
                    v204 = (v567 * (dwBytes_4 - v558) - (dwBytes_4 >> 13)) ^ v203;
                    dwBytes_4 ^= (_DWORD)v564 * __ROL4__(v566 ^ v204, 6) - __ROL4__(v204, 2);
                    v205 = (133239679 - (dwBytes_4 ^ 0xAB69605E)) ^ v204;
                    dwBytes_4 ^= (v566 * (v558 ^ v205)) ^ __ROR4__(v205, 6);
                    v206 = (__ROL4__(dwBytes_4, 2) + v567 * __ROR4__(dwBytes_4 + 133239679, 15)) ^ v205;
                    dwBytes_4 ^= (_DWORD)v564 * __ROR4__(v206 + 1419157410, 14) - __ROL4__(v206, 8);
                    v207 = __ROR4__(dwBytes_4, 10) ^ (v558 * __ROR4__(dwBytes_4 ^ 0xAB69605E, 12)) ^ v206;
                    dwBytes_4 ^= (v207 >> 10) ^ (v566 * ((unsigned int)v564 ^ v207));
                    v208 = ((_DWORD)v564 * (v567 + __ROR4__(~dwBytes_4, 5))) ^ v207;
                    dwBytes_4 ^= (v208 - (_DWORD)v564) ^ 0xAB69605E;
                    v209 = ((dwBytes_4 >> 2) + v558 * __ROL4__(dwBytes_4 ^ (unsigned int)v564, 2)) ^ v208;
                    dwBytes_4 ^= __ROL4__(v209, 7) + v566 * __ROR4__(v209 - 133239679, 6);
                    v210 = (v567 * (v558 ^ dwBytes_4) + __ROR4__(dwBytes_4, 9)) ^ v209;
                    dwBytes_4 ^= __ROL4__(v210, 7) + (_DWORD)v564 * __ROL4__(v210 ^ v566, 5);
                    v211 = Size ^ dwBytes_4 ^ v210;
                    dwBytes_4 ^= v558 * (__ROR4__(v211, 3) - v566);
                    v212 = (v567 * __ROR4__(dwBytes_4 - 133239679, 1) - __ROR4__(dwBytes_4, 6)) ^ v211;
                    dwBytes_4 ^= __ROL4__(v212, 14) + (_DWORD)v564 * __ROL4__(v212 - 1419157410, 3);
                    v213 = (v558 * __ROL4__(dwBytes_4 - 1419157410, 15) - __ROR4__(dwBytes_4, 14)) ^ v212;
                    dwBytes_4 ^= (v213 >> 3) ^ (v566 * (v567 ^ v213));
                    v214 = Src;
                    v215 = v555 ^ __ROL4__(dwBytes_4, 2) ^ (v567 * __ROL4__(dwBytes_4 ^ 0x7F1137F, 4)) ^ v213;
                    v555 = v198;
                    v216 = HIDWORD(v561) ^ dwBytes_4;
                    *((char *)Src - 4) = v215;
                    *v214 = v216;
                    v217 = __ROR4__(v215, 8);
                    *(v214 - 5) = v217;
                    v218 = __ROR4__(v216, 8);
                    *(v214 - 1) = v218;
                    v219 = __ROR4__(v217, 8);
                    *(v214 - 6) = v219;
                    v220 = __ROR4__(v218, 8);
                    *(v214 - 2) = v220;
                    v221 = __ROR4__(v219, 8);
                    v222 = __ROR4__(v220, 8);
                    *(v214 - 7) = v221;
                    *(v214 - 3) = v222;
                    v192 = __ROR4__(v221, 8);
                    v196 = __ROR4__(v222, 8);
                    v113 = v548 == (LPVOID)1;
                    v548 = (char *)v548 - 1;
                    HIDWORD(v561) = v202;
                    v197 = (unsigned __int8 *)dwBytes;
                    Src = v214 + 8;
                  }
                  while ( !v113 );
                  v181 = (unsigned int)v557;
                }
                v223 = v554;
                for ( m = 0; m < v181; ++m )
                  v185 ^= *((_BYTE *)v554 + m);
                if ( v185 == *(_QWORD *)((char *)v537 + v181) )
                {
                  v225 = (int)v541;
                  v178 = v554;
                  v223 = 0;
                }
                else
                {
                  v178 = v543;
                  v225 = -1073425151;
                  v181 = (unsigned int)v579[0];
                }
                if ( v223 )
                {
                  *(_DWORD *)v466 = v223;
                  v465[4] = 0;
                  v226 = GetProcessHeap();
                  HeapFree(v226, v465[4], *(LPVOID *)v466);
                }
                if ( v225 >= 0 )
                {
                  v547 = v178;
                  v24 = (int)&_ImageBase;
                  v178 = 0;
                  v546 = (LPVOID)v181;
                }
                else
                {
LABEL_399:
                  v181 = (unsigned int)v546;
                  v24 = -805306367;
                }
                dwBytes_4 = v24;
                if ( v178 )
                {
                  *(_DWORD *)v466 = v178;
                  v465[4] = 0;
                  v227 = GetProcessHeap();
                  HeapFree(v227, v465[4], *(LPVOID *)v466);
                }
                if ( v24 < 0 )
                  goto LABEL_438;
                v564 = 0;
                v228 = (char *)v547;
                v567 = (int)v547;
                if ( v181 < 4 )
                  goto LABEL_435;
                psz = *(_DWORD *)v547;
                v229 = RtlUIntAdd(&v567);
                if ( v229 < 0 )
                  goto LABEL_436;
                v229 = RtlUIntAdd(&v564);
                if ( v229 < 0 )
                  goto LABEL_436;
                if ( v181 - (unsigned int)v564 < 4 )
                  goto LABEL_435;
                *(_DWORD *)v466 = &v567;
                v230 = *(_DWORD *)v567;
                v229 = RtlUIntAdd(&v567);
                if ( v229 < 0 )
                  goto LABEL_436;
                v229 = RtlUIntAdd(&v564);
                if ( v229 < 0 )
                  goto LABEL_436;
                if ( (_BYTE *)v546 - (_BYTE *)v564 < v230 )
                  goto LABEL_435;
                v229 = RtlUIntAdd(&v564);
                if ( v229 < 0 )
                {
LABEL_436:
                  v24 = (unsigned int)&_ImageBase | v229;
                  goto LABEL_437;
                }
                v231 = &v228[(_DWORD)v546];
                v232 = (const void *)v567;
                if ( (unsigned int)v231 < v230 + v567 || (unsigned int)v546 + (_DWORD)v547 - v567 - v230 >= 8 )
                {
LABEL_435:
                  v229 = -1073741762;
                  goto LABEL_436;
                }
                v233 = 0;
                v229 = 0;
                v546 = 0;
                *(_DWORD *)v563 = 0;
                if ( v567 )
                {
                  v229 = RtlUIntAdd(&v557);
                  if ( v229 >= 0 )
                  {
                    v234 = v557;
                    while ( v232 < v234 )
                    {
                      v229 = RtlUIntAdd(v579);
                      if ( v229 < 0 )
                        goto LABEL_436;
                      if ( v579[0] > v557 )
                        goto LABEL_428;
                      v229 = RtlUIntAdd(&v543);
                      if ( v229 < 0 )
                        goto LABEL_436;
                      v505 = v543;
                      v229 = RtlUIntAdd(&v572);
                      if ( v229 < 0 )
                        goto LABEL_436;
                      v232 = (const void *)v572;
                      v234 = v557;
                      if ( v572 > (unsigned int)v557 )
                        goto LABEL_428;
                      v546 = (char *)v546 + 1;
                    }
                    if ( v232 == v234 )
                    {
                      v232 = (const void *)v567;
                      v233 = *(void **)v563;
                      goto LABEL_425;
                    }
LABEL_428:
                    v229 = -1073741811;
                  }
                  goto LABEL_436;
                }
LABEL_425:
                if ( v230 )
                {
                  *(_DWORD *)v466 = v230;
                  v465[4] = 8;
                  v235 = GetProcessHeap();
                  v233 = HeapAlloc(v235, v465[4], *(SIZE_T *)v466);
                  *(_DWORD *)v563 = v233;
                  if ( !v233 )
                  {
                    v229 = -1073741801;
                    goto LABEL_433;
                  }
                  v229 = 0;
                }
                if ( v232 )
                {
                  *(_DWORD *)v466 = v230;
                  memcpy(v233, v232, *(size_t *)v466);
                  v233 = *(void **)v563;
                }
                v533 = v233;
                v531 = v546;
LABEL_433:
                if ( v229 < 0 || (LPVOID)psz == v531 )
                  goto LABEL_436;
                goto LABEL_435;
              }
              v152 = GetLastError();
              v24 = v152;
              dwBytes_4 = v152;
              v150 = v152 < 0;
              if ( v152 > 0 )
              {
                v24 = (unsigned __int16)v152 | 0x80070000;
                dwBytes_4 = v24;
                v150 = 1;
              }
              v141 = HIDWORD(v561);
            }
            else
            {
              v149 = GetLastError();
              v24 = v149;
              dwBytes_4 = v149;
              v150 = v149 < 0;
              if ( v149 > 0 )
              {
                v24 = (unsigned __int16)v149 | 0x80070000;
                dwBytes_4 = v24;
                v150 = 1;
              }
            }
            if ( !v150 )
            {
              v24 = -2147467259;
              dwBytes_4 = -2147467259;
            }
            goto LABEL_304;
          }
          if ( ((v519 + 7) & 0xFFFFFFF8) >= v519 )
          {
            v518 = (v519 + 7) & 0xFFFFFFF8;
            v24 = RtlUIntAdd(&v518);
            v140 = (void *)v518;
            dwBytes_4 = v24;
            if ( v24 >= 0 )
              goto LABEL_258;
          }
          else
          {
            v24 = -1073741675;
            dwBytes_4 = -1073741675;
          }
          v140 = v495;
LABEL_258:
          v551 = v140;
          if ( v24 >= 0 )
          {
            if ( lpMem && v63 > 1 )
            {
              v145 = (unsigned int *)lpMem;
              v146 = 0;
              v564 = lpMem;
              while ( 1 )
              {
                v572 = *v145;
                v24 = RtlUIntAdd(&v564);
                dwBytes_4 = v24;
                if ( v24 < 0 )
                  break;
                v24 = RtlUIntAdd(&v564);
                dwBytes_4 = v24;
                if ( v24 < 0 )
                  break;
                v145 = (unsigned int *)v564;
                if ( ++v146 )
                {
                  v147 = *(char **)v564;
                  v24 = RtlUIntAdd(&v564);
                  dwBytes_4 = v24;
                  if ( v24 < 0 )
                    goto LABEL_261;
                  v548 = v147;
                  if ( v63 <= 2 )
                    goto LABEL_260;
                  v148 = 0;
                  v564 = lpMem;
                  while ( 1 )
                  {
                    v24 = RtlUIntAdd(&v564);
                    dwBytes_4 = v24;
                    if ( v24 < 0 )
                      break;
                    v24 = RtlUIntAdd(&v564);
                    dwBytes_4 = v24;
                    if ( v24 < 0 )
                      break;
                    if ( (unsigned int)++v148 >= 2 )
                    {
                      v24 = RtlUIntAdd(&v564);
                      dwBytes_4 = v24;
                      break;
                    }
                  }
                  if ( v24 < 0 )
                    goto LABEL_261;
                  v566 = 4;
                  v24 = RtlUIntAdd(&v566);
                  dwBytes_4 = v24;
                  if ( v24 < 0 )
                    goto LABEL_261;
                  v24 = RtlUIntAdd(&v566);
                  dwBytes_4 = v24;
                  if ( v24 < 0 )
                    goto LABEL_261;
                  v24 = RtlUIntAdd(&v566);
                  dwBytes_4 = v24;
                  if ( v24 < 0 )
                    goto LABEL_261;
                  v24 = RtlUIntAdd(&v566);
                  dwBytes_4 = v24;
                  if ( v24 < 0 )
                    goto LABEL_261;
                  v24 = RtlUIntAdd(&v566);
                  dwBytes_4 = v24;
                  if ( v24 < 0 )
                    goto LABEL_261;
                  if ( v566 > 0x400000 )
                  {
                    v24 = -2147418113;
                    goto LABEL_437;
                  }
                  v141 = v566;
                  HIDWORD(v561) = v566;
                  goto LABEL_262;
                }
              }
            }
            else
            {
LABEL_260:
              v24 = -1073741811;
              dwBytes_4 = -1073741811;
            }
          }
          goto LABEL_261;
        }
        v24 = -1073741789;
LABEL_152:
        dwBytes_4 = v24;
        goto LABEL_153;
      }
    }
LABEL_24:
    v13 = lpMem;
LABEL_123:
    v23 = v556;
    goto LABEL_86;
  }
LABEL_38:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v522);
}
