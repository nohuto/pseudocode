/*
 * XREFs of ?_EnumSnappedWindows@CSnappedWindowModel@@AAEJW4SnappedWindowOcclusionModel@@@Z @ 0x100D96A0
 * Callers:
 *     ?GetAdjacentHalfSnappedView@CShellSnapComponent@@UAGJPAUIApplicationView@@PAPAU2@@Z @ 0x100D9280 (-GetAdjacentHalfSnappedView@CShellSnapComponent@@UAGJPAUIApplicationView@@PAPAU2@@Z.c)
 *     ?RuntimeClassInitialize@CSnappedWindowModel@@QAEJPAUIApplicationView@@PAUIApplicationViewCollection@@PAUIImmersiveMonitorManager@@W4SnappedWindowOcclusionModel@@@Z @ 0x1038D348 (-RuntimeClassInitialize@CSnappedWindowModel@@QAEJPAUIApplicationView@@PAUIApplicationViewCollect.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x100A3800 (-Stop@-$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProvider.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ @ 0x100A4130 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?Instance@WindowManagementLogging@@KGPAV1@XZ @ 0x100ADCD4 (-Instance@WindowManagementLogging@@KGPAV1@XZ.c)
 *     ?GetWindowForView@ApplicationViewHelpers@@YGPAUHWND__@@PAUIApplicationView@@@Z @ 0x100BA006 (-GetWindowForView@ApplicationViewHelpers@@YGPAUHWND__@@PAUIApplicationView@@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDF0B (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAUIUnknown@@@@V?$CSimpleArrayStandardCompareHelper@PAUIUnknown@@@@V?$CSimpleArrayStandardMergeHelper@PAUIUnknown@@@@@@QAEJII@Z @ 0x100D5AC3 (-_EnsureCapacity@-$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAUIUnknown@@@@V-$.c)
 *     ?Stop@ProcessView@CSnapComponentTelemetry@@QAEXPAUIApplicationView@@PAUIImmersiveMonitor@@_NW4SnappedWindowOcclusionModel@@2@Z @ 0x100DB120 (-Stop@ProcessView@CSnapComponentTelemetry@@QAEXPAUIApplicationView@@PAUIImmersiveMonitor@@_NW4Sn.c)
 *     ?end@?$ObjectArrayAdapterImpl@UIApplicationView@@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@details@@QAE?AVIterator@12@XZ @ 0x100DC5D8 (-end@-$ObjectArrayAdapterImpl@UIApplicationView@@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@@d.c)
 *     ?begin@?$ObjectArrayAdapterImpl@UIApplicationView@@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@details@@QAE?AVIterator@12@XZ @ 0x100DC62C (-begin@-$ObjectArrayAdapterImpl@UIApplicationView@@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@.c)
 *     ??0?$ObjectArrayAdapterImpl@UIApplicationView@@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@details@@QAE@PAUIObjectArray@@@Z @ 0x100DC6AB (--0-$ObjectArrayAdapterImpl@UIApplicationView@@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@@det.c)
 *     ?s_CreateInstance@CSnappedWindow@@SGJPAUIImmersiveMonitor@@PAUIApplicationView@@ABU_GUID@@PAPAX@Z @ 0x100DC709 (-s_CreateInstance@CSnappedWindow@@SGJPAUIImmersiveMonitor@@PAUIApplicationView@@ABU_GUID@@PAPAX@.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SGJHABU_GUID@@PAPAX@Z @ 0x100E3B05 (-CreateInstance@CEnumerableObjectCollection@@SGJHABU_GUID@@PAPAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?LockExclusive@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AAE?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAU_RTL_SRWLOCK@@P6GXPAU1@@Z$1?ReleaseSRWLockExclusive@@YGX0@ZU?$integral_constant@I$00@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x100E9C3B (-LockExclusive@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsPro.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _memset @ 0x10127BEE (_memset.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?ProcessHeapAlloc@details@wil@@YGPAXKI@Z @ 0x1012AB6C (-ProcessHeapAlloc@details@wil@@YGPAXKI@Z.c)
 *     ?ReportStopActivity@?$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AAEXJ@Z @ 0x1012AFA2 (-ReportStopActivity@-$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgR.c)
 *     ??$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x1019D752 (--$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YGJPAXIPBDJ@Z @ 0x1019E3D0 (-Log_Hr@in1diag3@details@wil@@YGJPAXIPBDJ@Z.c)
 *     ?_tlgGuidIsZero@@YG_NABU_GUID@@@Z @ 0x1019EB7F (-_tlgGuidIsZero@@YG_NABU_GUID@@@Z.c)
 *     ?SetUnhandledException@?$ActivityData@VModalExperienceManagerTelemetry@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEJXZ @ 0x1019FD42 (-SetUnhandledException@-$ActivityData@VModalExperienceManagerTelemetry@@U_TlgReflectorTag_Param0.c)
 *     ??$_Add@ABV?$ComPtr@V?$CRefCountedObject@ULauncherTipShutdownMenuCommand@CLauncherTipContextMenu@@@@@WRL@Microsoft@@@?$CTSimpleArray@V?$ComPtr@V?$CRefCountedObject@ULauncherTipShutdownMenuCommand@CLauncherTipContextMenu@@@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@V?$CRefCountedObject@ULauncherTipShutdownMenuCommand@CLauncherTipContextMenu@@@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@V?$CRefCountedObject@ULauncherTipShutdownMenuCommand@CLauncherTipContextMenu@@@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@V?$CRefCountedObject@ULauncherTipShutdownMenuCommand@CLauncherTipContextMenu@@@@@WRL@Microsoft@@@@@@QAEJABV?$ComPtr@V?$CRefCountedObject@ULauncherTipShutdownMenuCommand@CLauncherTipContextMenu@@@@@WRL@Microsoft@@PAI@Z @ 0x102B8F2C (--$_Add@ABV-$ComPtr@V-$CRefCountedObject@ULauncherTipShutdownMenuCommand@CLauncherTipContextMenu.c)
 *     ??1?$_TlgActivityBase@V?$ActivityData@VWindowManagementLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0A@$04@@IAE@XZ @ 0x10349684 (--1-$_TlgActivityBase@V-$ActivityData@VWindowManagementLogging@@U_TlgReflectorTag_Param0IsProvid.c)
 *     ?Destroy@?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x103499D9 (-Destroy@-$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ?reset@?$shared_object@V?$ActivityData@VWindowManagementLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x10349E58 (-reset@-$shared_object@V-$ActivityData@VWindowManagementLogging@@U_TlgReflectorTag_P_ea_10349E58.c)
 *     ?DetermineSnapRegionForView@SnapLayoutHelpers@@YG?AW4SnapRegion@@PAUIApplicationView@@@Z @ 0x1038BA20 (-DetermineSnapRegionForView@SnapLayoutHelpers@@YG-AW4SnapRegion@@PAUIApplicationView@@@Z.c)
 *     ?IsUnoccluded@SnapLayoutHelpers@@YGJPAUIApplicationView@@PAUIObjectArray@@0PA_N@Z @ 0x1038C66C (-IsUnoccluded@SnapLayoutHelpers@@YGJPAUIApplicationView@@PAUIObjectArray@@0PA_N@Z.c)
 *     ?IsValidSnapRegion@SnapLayoutHelpers@@YG_NW4SnapRegion@@@Z @ 0x1038C852 (-IsValidSnapRegion@SnapLayoutHelpers@@YG_NW4SnapRegion@@@Z.c)
 *     ??$InvalidAppInEnumeration@AAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PAUIApplicationViewPosition@@@CSnapComponentTelemetry@@SGXAAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$$QAPAUIApplicationViewPosition@@@Z @ 0x1038CC86 (--$InvalidAppInEnumeration@AAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Wi.c)
 */

int __thiscall CSnappedWindowModel::_EnumSnappedWindows(_DWORD *this, int a2)
{
  int *v3; // esi
  int v4; // esi
  DWORD CurrentThreadId; // eax
  int *v6; // edx
  const GUID *v7; // edi
  int v8; // eax
  void *v9; // eax
  int v10; // ebx
  void *Instance; // eax
  unsigned int v12; // eax
  _DWORD **v13; // edi
  _DWORD *v14; // ecx
  _DWORD **v15; // ebx
  int (__thiscall *v16)(_DWORD, _DWORD **, GUID *, int *); // ecx
  int v17; // ebx
  int (__thiscall *v18)(_DWORD, _DWORD **, GUID *, unsigned int *); // ecx
  void *v19; // eax
  int (__thiscall *v20)(_DWORD, _DWORD **, GUID *, int *); // ecx
  void *v21; // eax
  void *v22; // eax
  void *v23; // eax
  int v24; // edi
  int v25; // ecx
  int v26; // ecx
  int v27; // ecx
  unsigned int v28; // ecx
  HWND v29; // edi
  int (__thiscall ***v30)(_DWORD, _DWORD, GUID *, int *); // esi
  _DWORD *v31; // edi
  void *v32; // eax
  int (__thiscall *v33)(_DWORD, _DWORD, GUID *, int *); // ecx
  void *v34; // eax
  void *v35; // eax
  void *v36; // eax
  int v37; // edi
  int v38; // ecx
  int v39; // ecx
  int v40; // ecx
  unsigned int v41; // ecx
  HWND v42; // edi
  void *v43; // eax
  int v44; // ebx
  void *v45; // eax
  unsigned int v46; // eax
  int *v47; // esi
  int v48; // edi
  DWORD v49; // eax
  int *v50; // esi
  const GUID *v51; // edx
  int v52; // esi
  DWORD v53; // edi
  _DWORD *v54; // eax
  volatile signed __int32 *v55; // ebx
  DWORD *v56; // eax
  int *v57; // edi
  signed __int32 v58; // edx
  int v59; // esi
  int (__stdcall *v60)(CImmersiveMonitor *, LPRECT); // ebx
  tagRECT *v61; // esi
  int v62; // esi
  _DWORD *v63; // eax
  bool v64; // bl
  int (__thiscall *v65)(_DWORD, _DWORD **, int *); // ecx
  int v66; // ecx
  int WindowForView; // eax
  int v68; // eax
  int v69; // ecx
  void *IsUnoccluded; // eax
  struct WindowManagementLogging *v71; // eax
  struct IImmersiveMonitor *v72; // ecx
  void *v73; // eax
  int v74; // ecx
  struct WindowManagementLogging *v75; // eax
  void *v76; // eax
  int (__stdcall *v77)(CEnumerableObjectCollection *, struct IUnknown *); // esi
  int v78; // ecx
  HWND v79; // esi
  unsigned int v80; // eax
  int v81; // eax
  unsigned int v82; // kr00_4
  unsigned int v83; // ecx
  int v84; // edx
  HWND v85; // edx
  unsigned int v86; // eax
  int v87; // eax
  unsigned int v88; // kr08_4
  unsigned int v89; // ebx
  int v90; // eax
  _DWORD *v91; // eax
  int v92; // ecx
  char v93; // bl
  int v94; // ecx
  volatile signed __int32 *v95; // ebx
  HANDLE ProcessHeap; // eax
  HANDLE v97; // eax
  struct WindowManagementLogging *v98; // eax
  struct WindowManagementLogging *v99; // eax
  int v100; // ecx
  int v101; // ecx
  CEnumerableObjectCollection *v102; // ecx
  int v103; // ecx
  int v104; // ecx
  int v105; // ecx
  volatile signed __int32 *v106; // edi
  HANDLE v107; // eax
  HANDLE v108; // eax
  struct WindowManagementLogging *v109; // eax
  size_t v111; // [esp-4h] [ebp-338h]
  size_t v112; // [esp-4h] [ebp-338h]
  void *v113; // [esp-4h] [ebp-338h]
  void *v114; // [esp-4h] [ebp-338h]
  void *v115; // [esp-4h] [ebp-338h]
  void *v116; // [esp-4h] [ebp-338h]
  const struct _GUID *v117; // [esp+0h] [ebp-334h]
  char *v118; // [esp+4h] [ebp-330h]
  char *v119; // [esp+4h] [ebp-330h]
  bool *v120; // [esp+8h] [ebp-32Ch]
  int v121; // [esp+14h] [ebp-320h]
  EVENT_DESCRIPTOR v122; // [esp+18h] [ebp-31Ch] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [esp+28h] [ebp-30Ch] BYREF
  int v124; // [esp+38h] [ebp-2FCh]
  DWORD v125; // [esp+3Ch] [ebp-2F8h] BYREF
  void (__stdcall *v126)(PSRWLOCK); // [esp+40h] [ebp-2F4h] BYREF
  int v127; // [esp+44h] [ebp-2F0h] BYREF
  void (__stdcall *v128)(PSRWLOCK); // [esp+48h] [ebp-2ECh] BYREF
  int v129; // [esp+4Ch] [ebp-2E8h] BYREF
  int v130[2]; // [esp+50h] [ebp-2E4h] BYREF
  int v131; // [esp+58h] [ebp-2DCh] BYREF
  int v132; // [esp+5Ch] [ebp-2D8h] BYREF
  DWORD v133; // [esp+60h] [ebp-2D4h] BYREF
  int v134; // [esp+64h] [ebp-2D0h] BYREF
  void (__stdcall *v135)(PSRWLOCK); // [esp+68h] [ebp-2CCh] BYREF
  int v136; // [esp+6Ch] [ebp-2C8h] BYREF
  int v137; // [esp+70h] [ebp-2C4h] BYREF
  int v138; // [esp+74h] [ebp-2C0h] BYREF
  void (__stdcall *v139)(PSRWLOCK); // [esp+78h] [ebp-2BCh] BYREF
  int v140; // [esp+7Ch] [ebp-2B8h] BYREF
  int v141; // [esp+80h] [ebp-2B4h] BYREF
  int v142; // [esp+84h] [ebp-2B0h] BYREF
  int v143; // [esp+88h] [ebp-2ACh] BYREF
  LPMALLOC ppMalloc; // [esp+8Ch] [ebp-2A8h] BYREF
  int v145; // [esp+90h] [ebp-2A4h] BYREF
  int v146; // [esp+94h] [ebp-2A0h]
  int v147; // [esp+98h] [ebp-29Ch]
  CEnumerableObjectCollection *v148; // [esp+9Ch] [ebp-298h] BYREF
  _DWORD *v149; // [esp+A4h] [ebp-290h]
  unsigned int v150; // [esp+A8h] [ebp-28Ch]
  int v151; // [esp+ACh] [ebp-288h] BYREF
  int v152; // [esp+B0h] [ebp-284h] BYREF
  int v153; // [esp+B4h] [ebp-280h]
  int v154; // [esp+B8h] [ebp-27Ch] BYREF
  int v155; // [esp+BCh] [ebp-278h] BYREF
  int v156; // [esp+C0h] [ebp-274h] BYREF
  int v157; // [esp+C4h] [ebp-270h] BYREF
  int v158; // [esp+C8h] [ebp-26Ch] BYREF
  int v159; // [esp+CCh] [ebp-268h] BYREF
  int v160; // [esp+D0h] [ebp-264h] BYREF
  int v161; // [esp+D4h] [ebp-260h] BYREF
  HWND hWnd; // [esp+D8h] [ebp-25Ch] BYREF
  unsigned int v163; // [esp+DCh] [ebp-258h] BYREF
  int v164; // [esp+E0h] [ebp-254h] BYREF
  int v165; // [esp+E4h] [ebp-250h] BYREF
  int v166; // [esp+E8h] [ebp-24Ch] BYREF
  int v167; // [esp+ECh] [ebp-248h] BYREF
  unsigned int v168; // [esp+F0h] [ebp-244h] BYREF
  _DWORD **v169; // [esp+F4h] [ebp-240h] BYREF
  _DWORD *v170; // [esp+F8h] [ebp-23Ch]
  HWND v171; // [esp+FCh] [ebp-238h] BYREF
  unsigned int v172; // [esp+100h] [ebp-234h] BYREF
  _DWORD **v173; // [esp+104h] [ebp-230h] BYREF
  int v174; // [esp+108h] [ebp-22Ch] BYREF
  char v175; // [esp+10Fh] [ebp-225h]
  void **v176; // [esp+110h] [ebp-224h] BYREF
  _DWORD v177[3]; // [esp+114h] [ebp-220h] BYREF
  int v178; // [esp+120h] [ebp-214h]
  _DWORD *v179; // [esp+124h] [ebp-210h]
  int *v180; // [esp+128h] [ebp-20Ch]
  int v181; // [esp+12Ch] [ebp-208h] BYREF
  char v182; // [esp+130h] [ebp-204h]
  GUID v183; // [esp+134h] [ebp-200h] BYREF
  _DWORD v184[2]; // [esp+154h] [ebp-1E0h] BYREF
  LPVOID v185; // [esp+15Ch] [ebp-1D8h]
  char v186; // [esp+160h] [ebp-1D4h]
  int v187; // [esp+164h] [ebp-1D0h]
  int v188; // [esp+168h] [ebp-1CCh]
  _BYTE v189[80]; // [esp+16Ch] [ebp-1C8h] BYREF
  LPVOID v190; // [esp+1BCh] [ebp-178h]
  int v191; // [esp+1C0h] [ebp-174h]
  int v192; // [esp+1C4h] [ebp-170h]
  volatile signed __int32 **v193; // [esp+1C8h] [ebp-16Ch] BYREF
  void **v194; // [esp+1D0h] [ebp-164h] BYREF
  _DWORD v195[2]; // [esp+1D4h] [ebp-160h] BYREF
  int v196; // [esp+1DCh] [ebp-158h]
  DWORD v197; // [esp+1E0h] [ebp-154h]
  _DWORD *v198; // [esp+1E4h] [ebp-150h]
  int *v199; // [esp+1E8h] [ebp-14Ch]
  int v200; // [esp+1ECh] [ebp-148h] BYREF
  char v201; // [esp+1F0h] [ebp-144h]
  GUID ActivityId; // [esp+1F4h] [ebp-140h] BYREF
  _DWORD v203[2]; // [esp+214h] [ebp-120h] BYREF
  LPVOID v204; // [esp+21Ch] [ebp-118h]
  char v205; // [esp+220h] [ebp-114h]
  int v206; // [esp+224h] [ebp-110h]
  int v207; // [esp+228h] [ebp-10Ch]
  _BYTE v208[80]; // [esp+22Ch] [ebp-108h] BYREF
  LPVOID lpMem; // [esp+27Ch] [ebp-B8h] BYREF
  int v210; // [esp+280h] [ebp-B4h]
  int v211; // [esp+284h] [ebp-B0h]
  volatile signed __int32 *v212[2]; // [esp+288h] [ebp-ACh] BYREF
  tagRECT rc; // [esp+290h] [ebp-A4h] BYREF
  _DWORD v214[16]; // [esp+2A0h] [ebp-94h] BYREF
  _DWORD v215[16]; // [esp+2E0h] [ebp-54h] BYREF
  int v216; // [esp+330h] [ebp-4h]

  v149 = this;
  v150 = 0;
  v177[1] = &v176;
  v179 = v184;
  LODWORD(v111) = 80;
  v180 = &v181;
  v177[0] = 0;
  v177[2] = 0;
  v178 = 0;
  v181 = 0;
  v182 = 0;
  v186 = 0;
  v184[0] = 0;
  v184[1] = "EnumSnappedWindows";
  v185 = 0;
  v187 = 1;
  v188 = 0;
  v190 = 0;
  memset(v189, 0, v111);
  v176 = &CSnapComponentTelemetry::EnumSnappedWindows::`vftable';
  v191 = 0;
  v192 = 0;
  v193 = 0;
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(&v132);
  v3 = v180;
  if ( **((_DWORD **)WindowManagementLogging::Instance() + 1) <= 5u )
  {
    v3[2] = 0;
    v3[3] = 0;
    v3[4] = 0;
    v3[5] = 0;
  }
  else
  {
    EventActivityIdControl(3u, (LPGUID)(v3 + 2));
  }
  *v3 = 1;
  v216 = 0;
  if ( v132 )
  {
    v134 = v132;
    v128 = ReleaseSRWLockExclusive;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v128, &v134);
  }
  v216 = -1;
  v4 = *((_DWORD *)WindowManagementLogging::Instance() + 1);
  if ( *(_DWORD *)v4 > 5u )
  {
    CurrentThreadId = GetCurrentThreadId();
    v6 = v180;
    v133 = CurrentThreadId;
    if ( !*((_BYTE *)v180 + 4) || (v7 = (const GUID *)(v180 + 6), _tlgGuidIsZero(v117)) )
      v7 = 0;
    v215[13] = 0;
    v215[12] = &v133;
    *(_DWORD *)&EventDescriptor.Level = 261;
    v215[0] = *(_DWORD *)(v4 + 4);
    v215[14] = 4;
    v215[15] = 0;
    v215[8] = `CSnapComponentTelemetry::EnumSnappedWindows::StartActivity'::`4'::_tlgActivityPrivacyTag;
    v215[9] = 0;
    v215[10] = 8;
    v215[11] = 0;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 0LL;
    v215[1] = 0;
    v215[2] = *(unsigned __int16 *)v215[0];
    v215[3] = 2;
    v215[4] = &byte_1006F4E3;
    v215[5] = 0;
    v215[6] = 62;
    v215[7] = 1;
    v153 = &_TraceLoggingMetadataEnd - (const UINT8 *)&_TraceLoggingMetadata;
    EventWriteTransfer(*(_QWORD *)(v4 + 24), &EventDescriptor, (LPCGUID)(v6 + 2), v7, 4u, (PEVENT_DATA_DESCRIPTOR)v215);
  }
  if ( !v178 )
    wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)v177);
  v8 = this[4];
  v154 = 0;
  v9 = (void *)(*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v8 + 16))(
                 *(_DWORD *)(*(_DWORD *)v8 + 16),
                 v8,
                 &v154);
  v10 = (int)v9;
  if ( (int)v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\twinui\\snapcomponent\\lib\\snappedwindowmodel.cpp",
      v9,
      (unsigned int)v117,
      v118,
      (int)v120);
    goto LABEL_231;
  }
  v159 = 0;
  Instance = (void *)CEnumerableObjectCollection::CreateInstance((int)&v159, v117, (void **)v118);
  v10 = (int)Instance;
  if ( (int)Instance < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\twinui\\snapcomponent\\lib\\snappedwindowmodel.cpp",
      Instance,
      HIDWORD(v112),
      v119,
      (int)v120);
    goto LABEL_229;
  }
  details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>(v154);
  details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::begin(&v168);
  details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::end(&v129);
LABEL_18:
  v12 = v168;
  v13 = v169;
  v14 = v170;
  while ( v12 != v129 || v14 != (_DWORD *)v130[1] )
  {
    v173 = v13;
    if ( v13 )
      ((void (__thiscall *)(_DWORD, _DWORD **))(*v13)[1])((*v13)[1], v13);
    v15 = (_DWORD **)v149[5];
    if ( v13 && v15 )
    {
      if ( v13 == v15 )
        goto LABEL_78;
      v16 = (int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**v13;
      v152 = 0;
      v151 = 0;
      if ( v16(v16, v13, &_GUID_00000000_0000_0000_c000_000000000046, &v152) >= 0 )
      {
        v17 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**v15)(
                **v15,
                v15,
                &_GUID_00000000_0000_0000_c000_000000000046,
                &v151);
        if ( v17 >= 0 )
          (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v151 + 8))(*(_DWORD *)(*(_DWORD *)v151 + 8), v151);
        (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v152 + 8))(*(_DWORD *)(*(_DWORD *)v152 + 8), v152);
        if ( v17 >= 0 && v152 == v151 )
          goto LABEL_78;
      }
    }
    v18 = (int (__thiscall *)(_DWORD, _DWORD **, GUID *, unsigned int *))**v13;
    hWnd = 0;
    v163 = 0;
    if ( v18(v18, v13, &_GUID_f3527610_c76d_4316_ac8e_28651acf3df3, &v163) < 0 )
    {
      v20 = (int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**v13;
      v158 = 0;
      v21 = (void *)v20(v20, v13, &_GUID_d8b456d0_bec6_4f57_bb1d_50559a14384b, &v158);
      if ( (int)v21 >= 0 )
      {
        v161 = 0;
        v22 = (void *)(*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v158 + 12))(
                        *(_DWORD *)(*(_DWORD *)v158 + 12),
                        v158,
                        &v161);
        if ( (int)v22 >= 0 )
        {
          v167 = 0;
          v23 = (void *)(*(int (__thiscall **)(_DWORD, int, int, GUID *, int *))(*(_DWORD *)v161 + 12))(
                          *(_DWORD *)(*(_DWORD *)v161 + 12),
                          v161,
                          5,
                          &_GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891,
                          &v167);
          if ( v23 == (void *)-2147023728 )
          {
            v24 = v161;
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v167);
            v23 = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD, GUID *, int *))(*(_DWORD *)v24 + 12))(
                            *(_DWORD *)(*(_DWORD *)v24 + 12),
                            v24,
                            0,
                            &_GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891,
                            &v167);
          }
          if ( (int)v23 < 0
            || (v23 = (void *)(*(int (__thiscall **)(_DWORD, int, HWND *))(*(_DWORD *)v167 + 16))(
                                *(_DWORD *)(*(_DWORD *)v167 + 16),
                                v167,
                                &hWnd),
                (int)v23 < 0) )
          {
            wil::details::in1diag3::_Log_Hr(
              (wil::details::in1diag3 *)"shell\\twinui\\applicationviewhelper\\applicationviewhelpers.cpp",
              v23,
              HIDWORD(v112),
              v119,
              (int)v120);
          }
          v25 = v167;
          if ( v167 )
          {
            v167 = 0;
            (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v25 + 8))(*(_DWORD *)(*(_DWORD *)v25 + 8), v25);
          }
        }
        else
        {
          wil::details::in1diag3::_Log_Hr(
            (wil::details::in1diag3 *)"shell\\twinui\\applicationviewhelper\\applicationviewhelpers.cpp",
            v22,
            HIDWORD(v112),
            v119,
            (int)v120);
        }
        v26 = v161;
        if ( v161 )
        {
          v161 = 0;
          (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v26 + 8))(*(_DWORD *)(*(_DWORD *)v26 + 8), v26);
        }
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          (wil::details::in1diag3 *)"shell\\twinui\\applicationviewhelper\\applicationviewhelpers.cpp",
          v21,
          HIDWORD(v112),
          v119,
          (int)v120);
      }
      v27 = v158;
      if ( v158 )
      {
        v158 = 0;
        (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v27 + 8))(*(_DWORD *)(*(_DWORD *)v27 + 8), v27);
      }
    }
    else
    {
      v19 = (void *)(*(int (__thiscall **)(_DWORD, unsigned int, HWND *))(*(_DWORD *)v163 + 12))(
                      *(_DWORD *)(*(_DWORD *)v163 + 12),
                      v163,
                      &hWnd);
      if ( (int)v19 < 0 )
        wil::details::in1diag3::_Log_Hr(
          (wil::details::in1diag3 *)"shell\\twinui\\applicationviewhelper\\applicationviewhelpers.cpp",
          v19,
          HIDWORD(v112),
          v119,
          (int)v120);
    }
    v28 = v163;
    v29 = hWnd;
    if ( v163 )
    {
      v163 = 0;
      (*(void (__thiscall **)(_DWORD, unsigned int))(*(_DWORD *)v28 + 8))(*(_DWORD *)(*(_DWORD *)v28 + 8), v28);
    }
    if ( !v29 || (GetWindowLongW(v29, -16) & 0x10000) == 0 )
      goto LABEL_77;
    v30 = (int (__thiscall ***)(_DWORD, _DWORD, GUID *, int *))v173;
    v31 = *v173;
    v171 = 0;
    v172 = 0;
    if ( ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, unsigned int *))*v31)(
           *v31,
           v173,
           &_GUID_f3527610_c76d_4316_ac8e_28651acf3df3,
           &v172) < 0 )
    {
      v33 = **v30;
      v157 = 0;
      v34 = (void *)v33(v33, v30, &_GUID_d8b456d0_bec6_4f57_bb1d_50559a14384b, &v157);
      if ( (int)v34 >= 0 )
      {
        v160 = 0;
        v35 = (void *)(*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v157 + 12))(
                        *(_DWORD *)(*(_DWORD *)v157 + 12),
                        v157,
                        &v160);
        if ( (int)v35 >= 0 )
        {
          v166 = 0;
          v36 = (void *)(*(int (__thiscall **)(_DWORD, int, int, GUID *, int *))(*(_DWORD *)v160 + 12))(
                          *(_DWORD *)(*(_DWORD *)v160 + 12),
                          v160,
                          5,
                          &_GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891,
                          &v166);
          if ( v36 == (void *)-2147023728 )
          {
            v37 = v160;
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v166);
            v36 = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD, GUID *, int *))(*(_DWORD *)v37 + 12))(
                            *(_DWORD *)(*(_DWORD *)v37 + 12),
                            v37,
                            0,
                            &_GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891,
                            &v166);
          }
          if ( (int)v36 < 0
            || (v36 = (void *)(*(int (__thiscall **)(_DWORD, int, HWND *))(*(_DWORD *)v166 + 16))(
                                *(_DWORD *)(*(_DWORD *)v166 + 16),
                                v166,
                                &v171),
                (int)v36 < 0) )
          {
            wil::details::in1diag3::_Log_Hr(
              (wil::details::in1diag3 *)"shell\\twinui\\applicationviewhelper\\applicationviewhelpers.cpp",
              v36,
              HIDWORD(v112),
              v119,
              (int)v120);
          }
          v38 = v166;
          if ( v166 )
          {
            v166 = 0;
            (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v38 + 8))(*(_DWORD *)(*(_DWORD *)v38 + 8), v38);
          }
        }
        else
        {
          wil::details::in1diag3::_Log_Hr(
            (wil::details::in1diag3 *)"shell\\twinui\\applicationviewhelper\\applicationviewhelpers.cpp",
            v35,
            HIDWORD(v112),
            v119,
            (int)v120);
        }
        v39 = v160;
        if ( v160 )
        {
          v160 = 0;
          (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v39 + 8))(*(_DWORD *)(*(_DWORD *)v39 + 8), v39);
        }
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          (wil::details::in1diag3 *)"shell\\twinui\\applicationviewhelper\\applicationviewhelpers.cpp",
          v34,
          HIDWORD(v112),
          v119,
          (int)v120);
      }
      v40 = v157;
      if ( v157 )
      {
        v157 = 0;
        (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v40 + 8))(*(_DWORD *)(*(_DWORD *)v40 + 8), v40);
      }
    }
    else
    {
      v32 = (void *)(*(int (__thiscall **)(_DWORD, unsigned int, HWND *))(*(_DWORD *)v172 + 12))(
                      *(_DWORD *)(*(_DWORD *)v172 + 12),
                      v172,
                      &v171);
      if ( (int)v32 < 0 )
        wil::details::in1diag3::_Log_Hr(
          (wil::details::in1diag3 *)"shell\\twinui\\applicationviewhelper\\applicationviewhelpers.cpp",
          v32,
          HIDWORD(v112),
          v119,
          (int)v120);
    }
    v41 = v172;
    v42 = v171;
    if ( v172 )
    {
      v172 = 0;
      (*(void (__thiscall **)(_DWORD, unsigned int))(*(_DWORD *)v41 + 8))(*(_DWORD *)(*(_DWORD *)v41 + 8), v41);
    }
    if ( v42 && (GetWindowLongW(v42, -20) & 8) != 0 )
      goto LABEL_77;
    v43 = (void *)((int (__thiscall *)(_DWORD, _DWORD **, int *))(*v173)[27])((*v173)[27], v173, &v131);
    if ( (int)v43 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        (wil::details::in1diag3 *)"shell\\twinui\\snapcomponent\\lib\\snappedwindowmodel.cpp",
        v43,
        HIDWORD(v112),
        v119,
        (int)v120);
LABEL_77:
      v13 = v173;
LABEL_78:
      ((void (__thiscall *)(_DWORD, _DWORD **))(*v13)[2])((*v13)[2], v13);
      goto LABEL_79;
    }
    if ( !v131 )
      goto LABEL_77;
    v195[0] = 0;
    v195[1] = &v194;
    v198 = v203;
    LODWORD(v112) = 80;
    v199 = &v200;
    v196 = 0;
    v197 = 0;
    v200 = 0;
    v201 = 0;
    v205 = 0;
    v203[0] = 0;
    v203[1] = "ProcessView";
    v204 = 0;
    v206 = 1;
    v207 = 0;
    lpMem = 0;
    memset(v208, 0, v112);
    v194 = &CSnapComponentTelemetry::ProcessView::`vftable';
    v210 = 0;
    v211 = 0;
    v212[0] = 0;
    v124 = 0;
    v46 = v150 & 0xFFFFFFFD;
    v150 = v46;
    v216 = -1;
    if ( (v46 & 1) != 0 )
    {
      v150 = v46 & 0xFFFFFFFE;
      v216 = 2;
      if ( v121 )
      {
        v127 = v121;
        v126 = ReleaseSRWLockExclusive;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v126, &v127);
      }
      v216 = -1;
    }
    v47 = v199;
    if ( **((_DWORD **)WindowManagementLogging::Instance() + 1) <= 5u )
    {
      v47[2] = 0;
      v47[3] = 0;
      v47[4] = 0;
      v47[5] = 0;
    }
    else
    {
      EventActivityIdControl(3u, (LPGUID)(v47 + 2));
    }
    *v47 = 1;
    v216 = -1;
    v48 = *((_DWORD *)WindowManagementLogging::Instance() + 1);
    if ( *(_DWORD *)v48 > 5u )
    {
      v49 = GetCurrentThreadId();
      v50 = v199;
      v125 = v49;
      if ( !*((_BYTE *)v199 + 4) || _tlgGuidIsZero((const struct _GUID *)HIDWORD(v112)) )
        v51 = 0;
      v214[13] = 0;
      v214[12] = &v125;
      *(_DWORD *)&v122.Level = 261;
      v214[0] = *(_DWORD *)(v48 + 4);
      v214[14] = 4;
      v214[15] = 0;
      v214[8] = `CSnapComponentTelemetry::EnumSnappedWindows::StartActivity'::`4'::_tlgActivityPrivacyTag;
      v214[9] = 0;
      v214[10] = 8;
      v214[11] = 0;
      *(_DWORD *)&v122.Id = 184549376;
      v122.Keyword = 0LL;
      v214[1] = 0;
      v214[2] = *(unsigned __int16 *)v214[0];
      v214[3] = 2;
      v214[4] = dword_1006F4A0;
      v214[5] = 0;
      v214[6] = 55;
      v214[7] = 1;
      v124 = &_TraceLoggingMetadataEnd - (const UINT8 *)&_TraceLoggingMetadata;
      EventWriteTransfer(*(_QWORD *)(v48 + 24), &v122, (LPCGUID)(v50 + 2), v51, 4u, (PEVENT_DATA_DESCRIPTOR)v214);
    }
    if ( !v197 )
    {
      v52 = wil::details::g_pThreadFailureCallbacks;
      if ( !wil::details::g_pThreadFailureCallbacks )
        goto LABEL_110;
      v53 = GetCurrentThreadId();
      v54 = *(_DWORD **)(v52 + 4 * (v53 % 0xA));
      v55 = (volatile signed __int32 *)(v52 + 4 * (v53 % 0xA));
      if ( v54 )
      {
        while ( *v54 != v53 )
        {
          v54 = (_DWORD *)v54[1];
          if ( !v54 )
            goto LABEL_105;
        }
        v57 = v54 + 2;
        goto LABEL_111;
      }
LABEL_105:
      v56 = (DWORD *)wil::details::ProcessHeapAlloc(
                       (wil::details *)HIDWORD(v112),
                       (unsigned int)v119,
                       (unsigned int)v120);
      if ( v56 )
      {
        *v56 = v53;
        v57 = (int *)(v56 + 2);
        v56[1] = 0;
        v56[2] = 0;
        do
        {
          v58 = *v55;
          v56[1] = *v55;
        }
        while ( _InterlockedCompareExchange(v55, (signed __int32)v56, v58) != v58 );
      }
      else
      {
LABEL_110:
        v57 = 0;
      }
LABEL_111:
      v195[0] = v57;
      if ( v57 )
      {
        v196 = *v57;
        *v57 = (int)v195;
        v197 = GetCurrentThreadId();
      }
    }
    v13 = v173;
    v174 = 0;
    memset(&rc, 0, sizeof(rc));
    if ( ((int (__thiscall *)(_DWORD, _DWORD **, int *))(*v173)[10])((*v173)[10], v173, &v174) < 0 )
      goto LABEL_210;
    v59 = v174;
    v60 = *(int (__stdcall **)(CImmersiveMonitor *, LPRECT))(*(_DWORD *)v174 + 44);
    if ( v60 == CImmersiveMonitor::GetWorkArea )
    {
      AcquireSRWLockShared(&SRWLock);
      SetRectEmpty(&rc);
      v61 = *(tagRECT **)(v59 + 40);
      if ( v61 )
        rc = v61[3];
      ReleaseSRWLockShared(&SRWLock);
      v62 = v61 != 0 ? 0 : -2147023435;
    }
    else
    {
      v62 = ((int (__thiscall *)(_DWORD, int, tagRECT *))v60)(*(_DWORD *)(*(_DWORD *)v174 + 44), v174, &rc);
    }
    if ( v62 < 0 )
    {
LABEL_210:
      v155 = 0;
      v145 = 0;
      v146 = 0;
      v147 = 0;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v145);
      v146 = -1;
      v147 = -1;
      if ( ((int (__thiscall *)(_DWORD, _DWORD **, int *))(*v13)[17])((*v13)[17], v13, &v145) >= 0 )
      {
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v155);
        if ( ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))(*v13)[13])(
               (*v13)[13],
               v13,
               &_GUID_f9b8d4b3_64da_447c_b1ba_68861510eed6,
               &v155) >= 0 )
        {
          v138 = v155;
          CSnapComponentTelemetry::InvalidAppInEnumeration<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,IApplicationViewPosition *>(
            &v145,
            &v138);
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v145);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v155);
      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v174);
      v194 = &CSnapComponentTelemetry::ProcessView::`vftable';
      wil::ActivityBase<WindowManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v194);
      v216 = 4;
      wil::details::shared_object<wil::ActivityBase<WindowManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(v212);
      LOBYTE(v216) = 6;
      wil::details::shared_buffer::reset((volatile signed __int32 **)&lpMem);
      LOBYTE(v216) = 5;
      wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v203);
      if ( v200 == 1 )
      {
        v200 = 2;
        v99 = WindowManagementLogging::Instance();
        _tlgWriteActivityAutoStop<0,5>(*((_DWORD *)v99 + 1), &ActivityId);
      }
      v200 = 3;
      LOBYTE(v216) = 4;
      goto LABEL_216;
    }
    v63 = *v13;
    v64 = 0;
    v165 = 0;
    v65 = (int (__thiscall *)(_DWORD, _DWORD **, int *))v63[11];
    LOBYTE(v153) = 0;
    if ( v65(v65, v13, &v143) >= 0 && v143 )
    {
      v66 = v165;
      if ( v165 )
      {
        v165 = 0;
        (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v66 + 8))(*(_DWORD *)(*(_DWORD *)v66 + 8), v66);
      }
      if ( ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))(*v13)[13])(
             (*v13)[13],
             v13,
             &_GUID_3fc0257d_21c2_4ad3_8fb0_fd481cd204e2,
             &v165) >= 0
        && (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v165 + 16))(
             *(_DWORD *)(*(_DWORD *)v165 + 16),
             v165,
             &v142) >= 0
        && (v142 == 2 || v142 == 4) )
      {
        WindowForView = ApplicationViewHelpers::GetWindowForView(v13);
        v64 = 0;
        if ( IsWindowArranged(WindowForView) )
        {
          v68 = SnapLayoutHelpers::DetermineSnapRegionForView(v13);
          if ( (unsigned __int8)SnapLayoutHelpers::IsValidSnapRegion(v68) )
            v64 = 1;
        }
        LOBYTE(v153) = v64;
      }
    }
    v69 = v165;
    if ( v165 )
    {
      v165 = 0;
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v69 + 8))(*(_DWORD *)(*(_DWORD *)v69 + 8), v69);
    }
    LOBYTE(v156) = 0;
    if ( !v64 )
      goto LABEL_151;
    if ( a2 == 1 )
    {
      IsUnoccluded = (void *)SnapLayoutHelpers::IsUnoccluded(
                               (SnapLayoutHelpers *)v149[5],
                               (struct IApplicationView *)&v156,
                               (struct IObjectArray *)HIDWORD(v112),
                               (struct IApplicationView *)v119,
                               v120);
      if ( (int)IsUnoccluded < 0 )
      {
        wil::details::in1diag3::Log_Hr(
          (wil::details::in1diag3 *)"shell\\twinui\\snapcomponent\\lib\\snappedwindowmodel.cpp",
          IsUnoccluded,
          HIDWORD(v112),
          v119,
          (int)v120);
        Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v174);
        v194 = &CSnapComponentTelemetry::ProcessView::`vftable';
        wil::ActivityBase<WindowManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v194);
        v216 = 7;
        wil::details::shared_object<wil::ActivityBase<WindowManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(v212);
        LOBYTE(v216) = 9;
        wil::details::shared_buffer::reset((volatile signed __int32 **)&lpMem);
        LOBYTE(v216) = 8;
        wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v203);
        if ( v200 == 1 )
        {
          v200 = 2;
          v71 = WindowManagementLogging::Instance();
          _tlgWriteActivityAutoStop<0,5>(*((_DWORD *)v71 + 1), &ActivityId);
        }
        v200 = 3;
        LOBYTE(v216) = 7;
        goto LABEL_216;
      }
      if ( !(_BYTE)v156 )
        goto LABEL_151;
    }
    else
    {
      LOBYTE(v156) = 1;
    }
    v164 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v164);
    v73 = (void *)CSnappedWindow::s_CreateInstance(
                    v72,
                    (struct IApplicationView *)&v164,
                    (const struct _GUID *)HIDWORD(v112),
                    (void **)v119);
    if ( (int)v73 >= 0 )
    {
      v76 = (void *)CTSimpleArray<Microsoft::WRL::ComPtr<CRefCountedObject<CLauncherTipContextMenu::LauncherTipShutdownMenuCommand>>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<CRefCountedObject<CLauncherTipContextMenu::LauncherTipShutdownMenuCommand>>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CRefCountedObject<CLauncherTipContextMenu::LauncherTipShutdownMenuCommand>>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<CRefCountedObject<CLauncherTipContextMenu::LauncherTipShutdownMenuCommand>>>>::_Add<Microsoft::WRL::ComPtr<CRefCountedObject<CLauncherTipContextMenu::LauncherTipShutdownMenuCommand>> const &>(
                      &v164,
                      v74);
      if ( (int)v76 >= 0 )
      {
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v164);
LABEL_151:
        CSnapComponentTelemetry::ProcessView::Stop(&v194, v13, v174, v153, a2, v156);
        v77 = *(int (__stdcall **)(CEnumerableObjectCollection *, struct IUnknown *))(*(_DWORD *)v159 + 20);
        if ( v77 == CEnumerableObjectCollection::AddObject )
        {
          v78 = *(_DWORD *)(v159 + 16);
          v79 = (HWND)(v159 + 24);
          v171 = (HWND)v78;
          v10 = -2147024774;
          hWnd = (HWND)(v159 + 24);
          if ( v78 == -1 )
            goto LABEL_171;
          v80 = *(_DWORD *)(v159 + 36);
          v10 = 0;
          if ( v78 <= v80 )
            goto LABEL_171;
          v82 = *(_DWORD *)(v159 + 36);
          v81 = 2 * v80;
          v172 = v81;
          v83 = v81;
          if ( is_mul_ok(2u, v82) )
          {
            v84 = *(_DWORD *)(v159 + 36);
            if ( (unsigned int)(v81 - v84) > 0x1000 )
            {
              v83 = v84 + 4096;
              v172 = v84 + 4096;
            }
            v85 = v171;
            if ( (unsigned int)v171 <= v83 )
              v85 = (HWND)v83;
            if ( v85 == HWND_MESSAGE|0x2 )
            {
              v83 = -2;
              goto LABEL_163;
            }
            if ( (unsigned int)v171 > v83 )
            {
              v83 = (unsigned int)v171;
LABEL_163:
              v172 = v83;
            }
            v86 = v83;
            v78 = 4;
            v88 = v86;
            v87 = 4 * v86;
            v89 = v87;
            if ( !is_mul_ok(4u, v88) )
            {
              v10 = -2147024362;
              goto LABEL_171;
            }
            LODWORD(v112) = v87;
            v171 = (HWND)CoTaskMemRealloc(*(LPVOID *)v79, v112);
            if ( v171 )
            {
              if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
              {
                v163 = ((int (__thiscall *)(SIZE_T (__cdecl *)(IMalloc *__hidden, void *), LPMALLOC, HWND))ppMalloc->GetSize)(
                         ppMalloc->GetSize,
                         ppMalloc,
                         v171);
                ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), LPMALLOC))ppMalloc->Release)(
                  ppMalloc->Release,
                  ppMalloc);
                if ( v163 > v89 )
                {
                  LODWORD(v112) = v163 - v89;
                  memset((char *)v171 + v89, 0, v112);
                }
                v79 = hWnd;
              }
              v10 = 0;
              *((_DWORD *)v79 + 3) = v172;
              *(_DWORD *)v79 = v171;
LABEL_171:
              if ( v10 < 0
                || (v90 = *((_DWORD *)v79 + 1), v10 = 0, v90 == *((_DWORD *)v79 + 3))
                && (v10 = CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::_EnsureCapacity(
                            (int)v79,
                            (int)v13,
                            v90 + 1,
                            v78),
                    v10 < 0) )
              {
LABEL_226:
                wil::details::in1diag3::Return_Hr(
                  (wil::details::in1diag3 *)"shell\\twinui\\snapcomponent\\lib\\snappedwindowmodel.cpp",
                  (void *)v10,
                  HIDWORD(v112),
                  v119,
                  (int)v120);
                Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v174);
                v194 = &CSnapComponentTelemetry::ProcessView::`vftable';
                wil::ActivityBase<WindowManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v194);
                v216 = 16;
                wil::details::shared_object<wil::ActivityBase<WindowManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(v212);
                LOBYTE(v216) = 18;
                wil::details::shared_buffer::reset((volatile signed __int32 **)&lpMem);
                LOBYTE(v216) = 17;
                wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v203);
                _TlgActivityBase<wil::ActivityBase<WindowManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>,0,5>::~_TlgActivityBase<wil::ActivityBase<WindowManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>,0,5>(&v200);
                LOBYTE(v216) = 16;
                if ( v197 )
                  wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v195);
                v216 = -1;
                Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v173);
                v216 = 19;
                Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v130);
                v216 = 20;
                Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v169);
                v216 = 21;
                Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v148);
                v216 = -1;
                goto LABEL_229;
              }
              v91 = (_DWORD *)(*(_DWORD *)v79 + 4 * (*((_DWORD *)v79 + 1))++);
              if ( v91 )
                *v91 = v13;
              ((void (__thiscall *)(_DWORD, _DWORD **))(*v13)[1])((*v13)[1], v13);
            }
            else
            {
              v10 = -2147024882;
            }
          }
          else
          {
            v10 = -2147024362;
          }
        }
        else
        {
          v10 = ((int (__thiscall *)(int (__stdcall *)(CEnumerableObjectCollection *, struct IUnknown *), int, _DWORD **))v77)(
                  v77,
                  v159,
                  v13);
        }
        if ( v10 < 0 )
          goto LABEL_226;
        v92 = v174;
        if ( v174 )
        {
          v174 = 0;
          (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v92 + 8))(*(_DWORD *)(*(_DWORD *)v92 + 8), v92);
        }
        v194 = &CSnapComponentTelemetry::ProcessView::`vftable';
        if ( !v212[0] )
          goto LABEL_192;
        wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(&v141);
        if ( v212[0] && *v212[0] == 1 )
        {
          v93 = 1;
        }
        else
        {
          v93 = 0;
          wil::details::shared_object<wil::ActivityBase<WindowManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(v212);
        }
        v216 = 22;
        if ( v141 )
        {
          v140 = v141;
          v139 = ReleaseSRWLockExclusive;
          wistd::invoke<int (__stdcall *)(void *),void * &>(&v139, &v140);
        }
        v216 = -1;
        if ( v93 )
        {
LABEL_192:
          if ( *v199 == 1 )
          {
            wil::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ModalExperienceManagerTelemetry,_TlgReflectorTag_Param0IsProviderType>::SetUnhandledException();
            wil::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ReportStopActivity(v94);
          }
        }
        v216 = 23;
        if ( v212[0] )
        {
          if ( !_InterlockedExchangeAdd(v212[0], 0xFFFFFFFF) )
          {
            v95 = v212[0];
            if ( v212[0] )
            {
              LOBYTE(v216) = 26;
              wil::details::shared_buffer::reset((volatile signed __int32 **)v212[0] + 37);
              LOBYTE(v216) = 25;
              wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)(v95 + 11));
              _TlgActivityBase<wil::ActivityBase<WindowManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>,0,5>::~_TlgActivityBase<wil::ActivityBase<WindowManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>,0,5>(v95 + 1);
              LOBYTE(v216) = 23;
              operator delete((void *)v95);
            }
          }
          v212[0] = 0;
        }
        LOBYTE(v216) = 28;
        if ( lpMem )
        {
          if ( !_InterlockedExchangeAdd((volatile signed __int32 *)lpMem, 0xFFFFFFFF) )
          {
            v113 = lpMem;
            ProcessHeap = GetProcessHeap();
            HeapFree(ProcessHeap, 0, v113);
          }
          lpMem = 0;
          v210 = 0;
        }
        LOBYTE(v216) = 27;
        if ( v205 )
        {
          v114 = v204;
          v97 = GetProcessHeap();
          HeapFree(v97, 0, v114);
          v205 = 0;
        }
        v204 = 0;
        if ( v200 == 1 )
        {
          v200 = 2;
          v98 = WindowManagementLogging::Instance();
          _tlgWriteActivityAutoStop<0,5>(*((_DWORD *)v98 + 1), &ActivityId);
        }
        v200 = 3;
        LOBYTE(v216) = 23;
        if ( v197 )
          wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v195);
        v216 = -1;
        goto LABEL_78;
      }
      wil::details::in1diag3::Log_Hr(
        (wil::details::in1diag3 *)"shell\\twinui\\snapcomponent\\lib\\snappedwindowmodel.cpp",
        v76,
        HIDWORD(v112),
        v119,
        (int)v120);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v164);
      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v174);
      v194 = &CSnapComponentTelemetry::ProcessView::`vftable';
      wil::ActivityBase<WindowManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v194);
      v216 = 13;
      wil::details::shared_object<wil::ActivityBase<WindowManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(v212);
      LOBYTE(v216) = 15;
      wil::details::shared_buffer::reset((volatile signed __int32 **)&lpMem);
      LOBYTE(v216) = 14;
      wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v203);
      _TlgActivityBase<wil::ActivityBase<WindowManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>,0,5>::~_TlgActivityBase<wil::ActivityBase<WindowManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>,0,5>(&v200);
      LOBYTE(v216) = 13;
    }
    else
    {
      wil::details::in1diag3::Log_Hr(
        (wil::details::in1diag3 *)"shell\\twinui\\snapcomponent\\lib\\snappedwindowmodel.cpp",
        v73,
        HIDWORD(v112),
        v119,
        (int)v120);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v164);
      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v174);
      v194 = &CSnapComponentTelemetry::ProcessView::`vftable';
      wil::ActivityBase<WindowManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v194);
      v216 = 10;
      wil::details::shared_object<wil::ActivityBase<WindowManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(v212);
      LOBYTE(v216) = 12;
      wil::details::shared_buffer::reset((volatile signed __int32 **)&lpMem);
      LOBYTE(v216) = 11;
      wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v203);
      if ( v200 == 1 )
      {
        v200 = 2;
        v75 = WindowManagementLogging::Instance();
        _tlgWriteActivityAutoStop<0,5>(*((_DWORD *)v75 + 1), &ActivityId);
      }
      v200 = 3;
      LOBYTE(v216) = 10;
    }
LABEL_216:
    if ( v197 )
      wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v195);
    v216 = -1;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v173);
LABEL_79:
    v13 = v169;
    v12 = ++v168;
    if ( v169 )
    {
      v169 = 0;
      ((void (__thiscall *)(_DWORD, _DWORD **))(*v13)[2])((*v13)[2], v13);
      v12 = v168;
      goto LABEL_81;
    }
    while ( 1 )
    {
      v14 = v170;
      if ( v12 >= v170[1] )
        break;
      v44 = *v170;
      if ( v13 )
      {
        v169 = 0;
        ((void (__thiscall *)(_DWORD, _DWORD **))(*v13)[2])((*v13)[2], v13);
        v12 = v168;
      }
      v45 = (void *)(*(int (__thiscall **)(_DWORD, int, unsigned int, GUID *, _DWORD ***))(*(_DWORD *)v44 + 16))(
                      *(_DWORD *)(*(_DWORD *)v44 + 16),
                      v44,
                      v12,
                      &_GUID_372e1d3b_38d3_42e4_a15b_8ab2b178f513,
                      &v169);
      if ( (int)v45 >= 0 )
        goto LABEL_18;
      wil::details::in1diag3::_Log_Hr(
        (wil::details::in1diag3 *)"Shell\\inc\\ObjectArrayAdapter.h",
        v45,
        HIDWORD(v112),
        v119,
        (int)v120);
      v12 = ++v168;
LABEL_81:
      v13 = v169;
    }
  }
  v216 = 29;
  v100 = v130[0];
  if ( v130[0] )
  {
    v130[0] = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v100 + 8))(*(_DWORD *)(*(_DWORD *)v100 + 8), v100);
  }
  v216 = 30;
  v101 = (int)v169;
  if ( v169 )
  {
    v169 = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v101 + 8))(*(_DWORD *)(*(_DWORD *)v101 + 8), v101);
  }
  v216 = 31;
  v102 = v148;
  if ( v148 )
  {
    v148 = 0;
    (*(void (__thiscall **)(_DWORD, CEnumerableObjectCollection *))(*(_DWORD *)v102 + 8))(
      *(_DWORD *)(*(_DWORD *)v102 + 8),
      v102);
  }
  v216 = -1;
  wil::ActivityBase<WindowManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(&v176, (int)v102);
  v10 = 0;
LABEL_229:
  v103 = v159;
  if ( v159 )
  {
    v159 = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v103 + 8))(*(_DWORD *)(*(_DWORD *)v103 + 8), v103);
  }
LABEL_231:
  v104 = v154;
  if ( v154 )
  {
    v154 = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v104 + 8))(*(_DWORD *)(*(_DWORD *)v104 + 8), v104);
  }
  v176 = &CSnapComponentTelemetry::EnumSnappedWindows::`vftable';
  if ( !v193 )
    goto LABEL_241;
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(&v137);
  if ( v193 && *v193 == (volatile signed __int32 *)1 )
  {
    v175 = 1;
  }
  else
  {
    v175 = 0;
    wil::details::shared_object<wil::ActivityBase<WindowManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v193);
  }
  v216 = 32;
  if ( v137 )
  {
    v136 = v137;
    v135 = ReleaseSRWLockExclusive;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v135, &v136);
  }
  v216 = -1;
  if ( v175 )
  {
LABEL_241:
    if ( *v180 == 1 )
    {
      wil::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ModalExperienceManagerTelemetry,_TlgReflectorTag_Param0IsProviderType>::SetUnhandledException();
      wil::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ReportStopActivity(v105);
    }
  }
  v216 = 33;
  if ( v193 )
  {
    if ( !_InterlockedExchangeAdd((volatile signed __int32 *)v193, 0xFFFFFFFF) )
    {
      v106 = (volatile signed __int32 *)v193;
      if ( v193 )
      {
        LOBYTE(v216) = 36;
        wil::details::shared_buffer::reset(v193 + 37);
        LOBYTE(v216) = 35;
        wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)(v106 + 11));
        _TlgActivityBase<wil::ActivityBase<WindowManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>,0,5>::~_TlgActivityBase<wil::ActivityBase<WindowManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>,0,5>(v106 + 1);
        LOBYTE(v216) = 33;
        operator delete((void *)v106);
      }
    }
    v193 = 0;
  }
  LOBYTE(v216) = 38;
  if ( v190 )
  {
    if ( !_InterlockedDecrement((volatile signed __int32 *)v190) )
    {
      v115 = v190;
      v107 = GetProcessHeap();
      HeapFree(v107, 0, v115);
    }
    v190 = 0;
    v191 = 0;
  }
  LOBYTE(v216) = 37;
  if ( v186 )
  {
    v116 = v185;
    v108 = GetProcessHeap();
    HeapFree(v108, 0, v116);
    v186 = 0;
  }
  v185 = 0;
  if ( v181 == 1 )
  {
    v181 = 2;
    v109 = WindowManagementLogging::Instance();
    _tlgWriteActivityAutoStop<0,5>(*((_DWORD *)v109 + 1), &v183);
  }
  v181 = 3;
  LOBYTE(v216) = 33;
  if ( v178 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v177);
  return v10;
}
