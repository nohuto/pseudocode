/*
 * XREFs of ?GetDedicatedGpuMemoryGbInstantaneous@GamingOverlayExperienceManager@@UEAAJPEAN0@Z @ 0x180245490
 * Callers:
 *     <none>
 * Callees:
 *     ?StartPerfDataCollectionThread@GamingOverlayExperienceManager@@AEAAJXZ @ 0x18024C3D8 (-StartPerfDataCollectionThread@GamingOverlayExperienceManager@@AEAAJXZ.c)
 */

__int64 __fastcall GamingOverlayExperienceManager::GetDedicatedGpuMemoryGbInstantaneous(
        GamingOverlayExperienceManager *this,
        double *a2,
        double *a3)
{
  signed __int64 v6; // rax
  signed __int64 v7; // rtt
  double v8; // xmm0_8
  signed __int64 v9; // rax
  signed __int64 v10; // rtt
  double v11; // xmm0_8
  __int64 result; // rax

  if ( !*((_QWORD *)this + 51) )
    GamingOverlayExperienceManager::StartPerfDataCollectionThread((GamingOverlayExperienceManager *)((char *)this - 128));
  _m_prefetchw((char *)this + 608);
  v6 = *((_QWORD *)this + 76);
  do
  {
    v7 = v6;
    v6 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 76, v6, v6);
  }
  while ( v7 != v6 );
  if ( v6 < 0 )
    v8 = (double)(int)(v6 & 1 | ((unsigned __int64)v6 >> 1)) + (double)(int)(v6 & 1 | ((unsigned __int64)v6 >> 1));
  else
    v8 = (double)(int)v6;
  *a2 = v8 / 1048576000.0;
  _m_prefetchw((char *)this + 616);
  v9 = *((_QWORD *)this + 77);
  do
  {
    v10 = v9;
    v9 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 77, v9, v9);
  }
  while ( v10 != v9 );
  if ( v9 < 0 )
    v11 = (double)(int)(v9 & 1 | ((unsigned __int64)v9 >> 1)) + (double)(int)(v9 & 1 | ((unsigned __int64)v9 >> 1));
  else
    v11 = (double)(int)v9;
  result = 0LL;
  *a3 = v11 / 1048576000.0;
  return result;
}
