/*
 * XREFs of ?SizeTAdd@@YGJIIPAI@Z @ 0x100ADB44
 * Callers:
 *     ?AddOne@HStringReference@Wrappers@WRL@Microsoft@@CGII@Z @ 0x1009CEF8 (-AddOne@HStringReference@Wrappers@WRL@Microsoft@@CGII@Z.c)
 *     ?Create@XPlex@XWinRT@@SGPAU12@AAPAU12@II@Z @ 0x100AF664 (-Create@XPlex@XWinRT@@SGPAU12@AAPAU12@II@Z.c)
 *     ?ValidateKGL@CQueryKnownGameList@@AAEJK@Z @ 0x100B2D00 (-ValidateKGL@CQueryKnownGameList@@AAEJK@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x100B4BFD (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?_ReconcileMonitor@CImmersiveMonitorManager@@AAEXQBU_DISPLAY_DEVICEW@@PBG_N@Z @ 0x100CE620 (-_ReconcileMonitor@CImmersiveMonitorManager@@AAEXQBU_DISPLAY_DEVICEW@@PBG_N@Z.c)
 *     ?_PublishWNFMonitorModeState@CImmersiveShellNotifier@@AAEXXZ @ 0x100EE896 (-_PublishWNFMonitorModeState@CImmersiveShellNotifier@@AAEXXZ.c)
 *     _AslEnvBuildBasic@8 @ 0x100F26C5 (_AslEnvBuildBasic@8.c)
 *     _DPA_InsertPtr@12 @ 0x1011F220 (_DPA_InsertPtr@12.c)
 *     _DPA_Grow@8 @ 0x1011F289 (_DPA_Grow@8.c)
 *     ??$_InitializeHelper@V_lambda_a5baf0a5a672904cd7917dcd5ce5e976_@@@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGPADABV_lambda_a5baf0a5a672904cd7917dcd5ce5e976_@@@Z @ 0x101A9925 (--$_InitializeHelper@V_lambda_a5baf0a5a672904cd7917dcd5ce5e976_@@@-$NativeString@V-$CoTaskMemPol.c)
 *     ??$_InitializeHelper@V_lambda_0e8bda52f8dae1b2226a749ff7487562_@@@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGPADABV_lambda_0e8bda52f8dae1b2226a749ff7487562_@@@Z @ 0x1021A816 (--$_InitializeHelper@V_lambda_0e8bda52f8dae1b2226a749ff7487562_@@@-$NativeString@V-$LocalMemPoli.c)
 *     ?_EnsureCapacity@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJI@Z @ 0x1021DB6D (-_EnsureCapacity@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJI@Z.c)
 *     ?_AppendExtension@CPickerController@@IAEJPBG0PAPAG@Z @ 0x10326DB5 (-_AppendExtension@CPickerController@@IAEJPBG0PAPAG@Z.c)
 *     ??$_InitializeHelper@V_lambda_12e2efe83ec25c3ae4a3d375c581bc11_@@@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGPADABV_lambda_12e2efe83ec25c3ae4a3d375c581bc11_@@@Z @ 0x103D3F8A (--$_InitializeHelper@V_lambda_12e2efe83ec25c3ae4a3d375c581bc11_@@@-$NativeString@V-$LocalMemPoli.c)
 *     ?v_GetAdditionalDataSizeMax@CImmersiveWindowFactoryBase@@EAEJABU_GUID@@PAXK1KPAK@Z @ 0x103D8830 (-v_GetAdditionalDataSizeMax@CImmersiveWindowFactoryBase@@EAEJABU_GUID@@PAXK1KPAK@Z.c)
 *     ?GetMarshalSizeMax@CWrlLightweightHandlerBase@@UAGJABU_GUID@@PAXK1KPAK@Z @ 0x103E1250 (-GetMarshalSizeMax@CWrlLightweightHandlerBase@@UAGJABU_GUID@@PAXK1KPAK@Z.c)
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x103E4D37 (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?CombinePaths@@YGJPBG0PAPAG@Z @ 0x103E7D0A (-CombinePaths@@YGJPBG0PAPAG@Z.c)
 * Callees:
 *     <none>
 */

unsigned int __userpurge SizeTAdd@<eax>(
        int a1@<edx>,
        unsigned int a2@<ecx>,
        int *a3,
        unsigned int a4,
        unsigned int *a5)
{
  unsigned int v5; // eax
  int v6; // edx
  unsigned int result; // eax

  v5 = a2 + a1;
  if ( a2 + a1 < a2 )
    v6 = -1;
  else
    v6 = a2 + a1;
  result = v5 < a2 ? 0x80070216 : 0;
  *a3 = v6;
  return result;
}
