/*
 * XREFs of ?GetCpuSpeedInstantaneous@GamingOverlayExperienceManager@@UAGJPAN@Z @ 0x1026E100
 * Callers:
 *     <none>
 * Callees:
 *     ?_Load_seq_cst_8@std@@YG_KPC_K@Z @ 0x1015C818 (-_Load_seq_cst_8@std@@YG_KPC_K@Z.c)
 *     ?StartPerfDataCollectionThread@GamingOverlayExperienceManager@@AAEJXZ @ 0x10274C0F (-StartPerfDataCollectionThread@GamingOverlayExperienceManager@@AAEJXZ.c)
 */

int __userpurge GamingOverlayExperienceManager::GetCpuSpeedInstantaneous@<eax>(
        signed __int64 a1@<edx:eax>,
        GamingOverlayExperienceManager *this,
        double *a3)
{
  if ( !*((_DWORD *)this + 56) )
    LODWORD(a1) = GamingOverlayExperienceManager::StartPerfDataCollectionThread((GamingOverlayExperienceManager *)((char *)this - 64));
  *(_QWORD *)a3 = std::_Load_seq_cst_8(a1, (volatile signed __int64 *)this + 50);
  return 0;
}
