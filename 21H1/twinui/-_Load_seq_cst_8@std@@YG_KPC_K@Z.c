/*
 * XREFs of ?_Load_seq_cst_8@std@@YG_KPC_K@Z @ 0x1015C818
 * Callers:
 *     ?GetCpuSpeedInstantaneous@GamingOverlayExperienceManager@@UAGJPAN@Z @ 0x1026E100 (-GetCpuSpeedInstantaneous@GamingOverlayExperienceManager@@UAGJPAN@Z.c)
 *     ?GetDedicatedGpuMemoryGbChart@GamingOverlayExperienceManager@@UAGJPAPAU?$IVectorView@N@Collections@Foundation@Windows@@PAN@Z @ 0x1026E600 (-GetDedicatedGpuMemoryGbChart@GamingOverlayExperienceManager@@UAGJPAPAU-$IVectorView@N@Collectio.c)
 *     ?GetDedicatedGpuMemoryGbInstantaneous@GamingOverlayExperienceManager@@UAGJPAN0@Z @ 0x1026E790 (-GetDedicatedGpuMemoryGbInstantaneous@GamingOverlayExperienceManager@@UAGJPAN0@Z.c)
 *     ?GetMemoryUsageGbChart@GamingOverlayExperienceManager@@UAGJPAPAU?$IVectorView@N@Collections@Foundation@Windows@@PAN@Z @ 0x1026F690 (-GetMemoryUsageGbChart@GamingOverlayExperienceManager@@UAGJPAPAU-$IVectorView@N@Collections@Foun.c)
 *     ?GetMemoryUsageGbInstantaneous@GamingOverlayExperienceManager@@UAGJPAN0@Z @ 0x1026F7E0 (-GetMemoryUsageGbInstantaneous@GamingOverlayExperienceManager@@UAGJPAN0@Z.c)
 *     ?PerfDataCollectionThread@GamingOverlayExperienceManager@@AAEJXZ @ 0x10272415 (-PerfDataCollectionThread@GamingOverlayExperienceManager@@AAEJXZ.c)
 * Callees:
 *     <none>
 */

signed __int64 __usercall std::_Load_seq_cst_8@<edx:eax>(
        signed __int64 a1@<edx:eax>,
        volatile signed __int64 *a2@<ecx>)
{
  return _InterlockedCompareExchange64(a2, a1, a1);
}
