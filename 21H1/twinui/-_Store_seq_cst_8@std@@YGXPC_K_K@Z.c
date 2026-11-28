/*
 * XREFs of ?_Store_seq_cst_8@std@@YGXPC_K_K@Z @ 0x10153DD0
 * Callers:
 *     ??0GamingOverlayExperienceManager@@QAE@XZ @ 0x100FC1FB (--0GamingOverlayExperienceManager@@QAE@XZ.c)
 *     ?PerfDataCollectionThread@GamingOverlayExperienceManager@@AAEJXZ @ 0x10272415 (-PerfDataCollectionThread@GamingOverlayExperienceManager@@AAEJXZ.c)
 * Callees:
 *     <none>
 */

void __userpurge std::_Store_seq_cst_8(
        signed __int64 a1@<edx:eax>,
        volatile signed __int64 *a2@<ecx>,
        volatile unsigned __int64 *a3,
        unsigned __int64 a4)
{
  signed __int64 v4; // rtt

  do
  {
    v4 = a1;
    a1 = _InterlockedCompareExchange64(a2, __SPAIR64__(a4, (unsigned int)a3), a1);
  }
  while ( v4 != a1 );
}
