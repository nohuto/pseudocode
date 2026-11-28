/*
 * XREFs of ?GetMemoryUsageGbInstantaneous@GamingOverlayExperienceManager@@UAGJPAN0@Z @ 0x1026F7E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Load_seq_cst_8@std@@YG_KPC_K@Z @ 0x1015C818 (-_Load_seq_cst_8@std@@YG_KPC_K@Z.c)
 *     ?StartPerfDataCollectionThread@GamingOverlayExperienceManager@@AAEJXZ @ 0x10274C0F (-StartPerfDataCollectionThread@GamingOverlayExperienceManager@@AAEJXZ.c)
 */

int __userpurge GamingOverlayExperienceManager::GetMemoryUsageGbInstantaneous@<eax>(
        signed __int64 a1@<edx:eax>,
        GamingOverlayExperienceManager *this,
        double *a3,
        double *a4)
{
  signed __int64 seq_cst_8; // rax

  if ( !*((_DWORD *)this + 56) )
    LODWORD(a1) = GamingOverlayExperienceManager::StartPerfDataCollectionThread((GamingOverlayExperienceManager *)((char *)this - 64));
  seq_cst_8 = std::_Load_seq_cst_8(a1, (volatile signed __int64 *)this + 56);
  *(_QWORD *)a3 = seq_cst_8;
  *(_QWORD *)a4 = std::_Load_seq_cst_8(seq_cst_8, (volatile signed __int64 *)this + 57);
  return 0;
}
