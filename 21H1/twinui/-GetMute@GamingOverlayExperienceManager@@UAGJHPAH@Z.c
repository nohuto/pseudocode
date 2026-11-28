/*
 * XREFs of ?GetMute@GamingOverlayExperienceManager@@UAGJHPAH@Z @ 0x1026F830
 * Callers:
 *     <none>
 * Callees:
 *     ?GetMute@AppList@GamingAudio@@QAEJHPAH@Z @ 0x10279152 (-GetMute@AppList@GamingAudio@@QAEJHPAH@Z.c)
 */

int __stdcall GamingOverlayExperienceManager::GetMute(GamingOverlayExperienceManager *this, int a2, int *a3)
{
  GamingAudio::AppList *v3; // ecx

  v3 = (GamingAudio::AppList *)*((_DWORD *)this + 126);
  if ( v3 )
    return GamingAudio::AppList::GetMute(v3, a2, a3);
  else
    return 0;
}
