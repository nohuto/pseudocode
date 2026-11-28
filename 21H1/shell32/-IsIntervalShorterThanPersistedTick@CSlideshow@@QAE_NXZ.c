/*
 * XREFs of ?IsIntervalShorterThanPersistedTick@CSlideshow@@QAE_NXZ @ 0x6995E69A
 * Callers:
 *     ?v_WndProc@CDesktopWallpaper@@UAEJPAUHWND__@@IIJ@Z @ 0x69918160 (-v_WndProc@CDesktopWallpaper@@UAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?IsRunning@CSlideshow@@QAEHPAPAVCSlideshowWorker@@@Z @ 0x6995E6C6 (-IsRunning@CSlideshow@@QAEHPAPAVCSlideshowWorker@@@Z.c)
 *     ?IsIntervalShorterThanPersistedTick@CSlideshowWorker@@QAE_NXZ @ 0x69CF7A9E (-IsIntervalShorterThanPersistedTick@CSlideshowWorker@@QAE_NXZ.c)
 *     ?Release@CSlideshowWorker@@QAEKXZ @ 0x69CF7ED7 (-Release@CSlideshowWorker@@QAEKXZ.c)
 */

bool __thiscall CSlideshow::IsIntervalShorterThanPersistedTick(CSlideshow *this)
{
  bool IsIntervalShorterThanPersistedTick; // bl
  CSlideshowWorker *v3; // [esp+4h] [ebp-4h] BYREF

  IsIntervalShorterThanPersistedTick = 0;
  v3 = 0;
  if ( CSlideshow::IsRunning(this, &v3) )
    IsIntervalShorterThanPersistedTick = CSlideshowWorker::IsIntervalShorterThanPersistedTick(v3);
  if ( v3 )
    CSlideshowWorker::Release(v3);
  return IsIntervalShorterThanPersistedTick;
}
