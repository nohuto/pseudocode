/*
 * XREFs of ?StartPerfDataCollectionThread@GamingOverlayExperienceManager@@AAEJXZ @ 0x10274C0F
 * Callers:
 *     ?GetCpuSpeedInstantaneous@GamingOverlayExperienceManager@@UAGJPAN@Z @ 0x1026E100 (-GetCpuSpeedInstantaneous@GamingOverlayExperienceManager@@UAGJPAN@Z.c)
 *     ?GetCpuUsagePercentChart@GamingOverlayExperienceManager@@UAGJPAPAU?$IVectorView@N@Collections@Foundation@Windows@@@Z @ 0x1026E140 (-GetCpuUsagePercentChart@GamingOverlayExperienceManager@@UAGJPAPAU-$IVectorView@N@Collections@Fo.c)
 *     ?GetDedicatedGpuMemoryGbChart@GamingOverlayExperienceManager@@UAGJPAPAU?$IVectorView@N@Collections@Foundation@Windows@@PAN@Z @ 0x1026E600 (-GetDedicatedGpuMemoryGbChart@GamingOverlayExperienceManager@@UAGJPAPAU-$IVectorView@N@Collectio.c)
 *     ?GetDedicatedGpuMemoryGbInstantaneous@GamingOverlayExperienceManager@@UAGJPAN0@Z @ 0x1026E790 (-GetDedicatedGpuMemoryGbInstantaneous@GamingOverlayExperienceManager@@UAGJPAN0@Z.c)
 *     ?GetFramesPerSecondChart@GamingOverlayExperienceManager@@UAGJKPAPAU?$IVectorView@H@Collections@Foundation@Windows@@@Z @ 0x1026EB90 (-GetFramesPerSecondChart@GamingOverlayExperienceManager@@UAGJKPAPAU-$IVectorView@H@Collections@F.c)
 *     ?GetFramesPerSecondInstantaneous@GamingOverlayExperienceManager@@UAGJKPAH@Z @ 0x1026ECC0 (-GetFramesPerSecondInstantaneous@GamingOverlayExperienceManager@@UAGJKPAH@Z.c)
 *     ?GetMemoryUsageGbChart@GamingOverlayExperienceManager@@UAGJPAPAU?$IVectorView@N@Collections@Foundation@Windows@@PAN@Z @ 0x1026F690 (-GetMemoryUsageGbChart@GamingOverlayExperienceManager@@UAGJPAPAU-$IVectorView@N@Collections@Foun.c)
 *     ?GetMemoryUsageGbInstantaneous@GamingOverlayExperienceManager@@UAGJPAN0@Z @ 0x1026F7E0 (-GetMemoryUsageGbInstantaneous@GamingOverlayExperienceManager@@UAGJPAN0@Z.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x100A1596 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?StartPerfDataCollectionThread@GamingOverlayExperienceManager@@AAEJXZ @ 0x10274C0F
 * Reason: Hex-Rays returned no pseudocode for 0x10274C0F
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000010274C0F: mov     edi, edi
 * 0000000010274C11: push    ebp; void *
 * 0000000010274C12: mov     ebp, esp
 * 0000000010274C14: lea     eax, [ecx+120h]
 * 0000000010274C1A: push    eax; pHandle
 * 0000000010274C1B: push    0; pfnCallback
 * 0000000010274C1D: push    1000h; flags
 * 0000000010274C22: push    ecx; pData
 * 0000000010274C23: push    offset ?StaticPerfDataCollectionThread@GamingOverlayExperienceManager@@CGKPAX@Z; pfnThreadProc
 * 0000000010274C28: call    ds:__imp__SHCreateThreadWithHandle@20; SHCreateThreadWithHandle(x,x,x,x,x)
 * 0000000010274C2E: test    eax, eax
 * 0000000010274C30: jnz     short loc_10274C46
 * 0000000010274C32: mov     ecx, [ebp+4]
 * 0000000010274C35: mov     edx, 6C9h
 * 0000000010274C3A: push    offset aShellTwinuiGam; "shell\\twinui\\gamingoverlayexperiencem"...
 * 0000000010274C3F: call    ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z; wil::details::in1diag3::Return_GetLastError(void *,uint,char const *)
 * 0000000010274C44: pop     ebp
 * 0000000010274C45: retn
 * 0000000010274C46: xor     eax, eax
 * 0000000010274C48: pop     ebp
 * 0000000010274C49: retn
 */
