/*
 * XREFs of ?GetFramesPerSecondInstantaneous@GamingOverlayExperienceManager@@UAGJKPAH@Z @ 0x1026ECC0
 * Callers:
 *     <none>
 * Callees:
 *     ?StartPerfDataCollectionThread@GamingOverlayExperienceManager@@AAEJXZ @ 0x10274C0F (-StartPerfDataCollectionThread@GamingOverlayExperienceManager@@AAEJXZ.c)
 */

int __stdcall GamingOverlayExperienceManager::GetFramesPerSecondInstantaneous(
        GamingOverlayExperienceManager *this,
        unsigned int a2,
        int *a3)
{
  bool v3; // zf

  if ( a2 != *((_DWORD *)this + 67) || !*((_BYTE *)this + 272) )
  {
    v3 = *((_DWORD *)this + 56) == 0;
    *((_DWORD *)this + 67) = a2;
    if ( v3 )
      GamingOverlayExperienceManager::StartPerfDataCollectionThread((GamingOverlayExperienceManager *)((char *)this - 64));
  }
  *a3 = _InterlockedOr((volatile signed __int32 *)this + 69, 0);
  return 0;
}
