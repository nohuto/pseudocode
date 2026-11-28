/*
 * XREFs of ?OnSessionCreated@AppList@GamingAudio@@UAGJPAUIAudioSessionControl@@@Z @ 0x10271860
 * Callers:
 *     <none>
 * Callees:
 *     ?RebuildList@AppList@GamingAudio@@QAEX_N@Z @ 0x10279D37 (-RebuildList@AppList@GamingAudio@@QAEX_N@Z.c)
 */

int __stdcall GamingAudio::AppList::OnSessionCreated(GamingAudio::AppList *this, struct IAudioSessionControl *a2)
{
  GamingAudio::AppList::RebuildList((GamingAudio::AppList *)((char *)this - 4), 1);
  return 0;
}
