/*
 * XREFs of ?GetDedicatedGpuMemoryGbInstantaneous@GamingOverlayExperienceManager@@UAGJPAN0@Z @ 0x1026E790
 * Callers:
 *     <none>
 * Callees:
 *     ?_Load_seq_cst_8@std@@YG_KPC_K@Z @ 0x1015C818 (-_Load_seq_cst_8@std@@YG_KPC_K@Z.c)
 *     ?StartPerfDataCollectionThread@GamingOverlayExperienceManager@@AAEJXZ @ 0x10274C0F (-StartPerfDataCollectionThread@GamingOverlayExperienceManager@@AAEJXZ.c)
 */

int __userpurge GamingOverlayExperienceManager::GetDedicatedGpuMemoryGbInstantaneous@<eax>(
        signed __int64 a1@<edx:eax>,
        GamingOverlayExperienceManager *this,
        double *a3,
        double *a4)
{
  signed __int64 seq_cst_8; // rax
  double v5; // st7
  __int64 v7; // [esp+Ch] [ebp-8h]

  if ( !*((_DWORD *)this + 56) )
    LODWORD(a1) = GamingOverlayExperienceManager::StartPerfDataCollectionThread((GamingOverlayExperienceManager *)((char *)this - 64));
  seq_cst_8 = std::_Load_seq_cst_8(a1, (volatile signed __int64 *)this + 42);
  LODWORD(v7) = seq_cst_8;
  LODWORD(seq_cst_8) = HIDWORD(seq_cst_8);
  HIDWORD(seq_cst_8) &= ~0x80000000;
  HIDWORD(v7) = HIDWORD(seq_cst_8);
  v5 = (double)v7;
  LODWORD(v7) = 0;
  HIDWORD(v7) = seq_cst_8 & 0x80000000;
  LODWORD(seq_cst_8) = a3;
  *a3 = (v5 - (double)v7) / 1048576000.0;
  *a4 = (double)(unsigned __int64)std::_Load_seq_cst_8(seq_cst_8, (volatile signed __int64 *)this + 43) / 1048576000.0;
  return 0;
}
