/*
 * XREFs of ?_Exchange_seq_cst_8@std@@YG_KPC_K_K@Z @ 0x1015C7EA
 * Callers:
 *     ?PerfDataCollectionThread@GamingOverlayExperienceManager@@AAEJXZ @ 0x10272415 (-PerfDataCollectionThread@GamingOverlayExperienceManager@@AAEJXZ.c)
 * Callees:
 *     <none>
 */

signed __int64 __userpurge std::_Exchange_seq_cst_8@<edx:eax>(
        signed __int64 result@<edx:eax>,
        volatile signed __int64 *a2@<ecx>,
        volatile unsigned __int64 *a3,
        unsigned __int64 a4)
{
  signed __int64 v4; // rtt

  do
  {
    v4 = result;
    result = _InterlockedCompareExchange64(a2, __SPAIR64__(a4, (unsigned int)a3), result);
  }
  while ( v4 != result );
  return result;
}
