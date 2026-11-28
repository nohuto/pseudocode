/*
 * XREFs of ?GetVolume@GamingOverlayExperienceManager@@UAGJHPAH@Z @ 0x10270480
 * Callers:
 *     <none>
 * Callees:
 *     ?GetVolume@AppList@GamingAudio@@QAEJHPAH@Z @ 0x102793FB (-GetVolume@AppList@GamingAudio@@QAEJHPAH@Z.c)
 */

int __stdcall GamingOverlayExperienceManager::GetVolume(GamingOverlayExperienceManager *this, int a2, int *a3)
{
  GamingAudio::AppList *v3; // ecx

  v3 = (GamingAudio::AppList *)*((_DWORD *)this + 126);
  if ( v3 )
    return GamingAudio::AppList::GetVolume(v3, a2, a3);
  else
    return 0;
}
