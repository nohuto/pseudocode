/*
 * XREFs of ?IsIntervalShorterThanPersistedTick@CSlideshowWorker@@QAE_NXZ @ 0x69CF7A9E
 * Callers:
 *     ?IsIntervalShorterThanPersistedTick@CSlideshow@@QAE_NXZ @ 0x6995E69A (-IsIntervalShorterThanPersistedTick@CSlideshow@@QAE_NXZ.c)
 * Callees:
 *     ?GetInterval@CSlideshowSettings@@QBEJPAK@Z @ 0x69CFAD08 (-GetInterval@CSlideshowSettings@@QBEJPAK@Z.c)
 */

bool __thiscall CSlideshowWorker::IsIntervalShorterThanPersistedTick(CSlideshowWorker *this)
{
  char v1; // dl
  unsigned int v3; // [esp+0h] [ebp-4h] BYREF

  v3 = (unsigned int)this;
  if ( CSlideshowSettings::GetInterval((CSlideshowWorker *)((char *)this + 12), &v3) >= 0 )
    return v3 < 0x493E0;
  return v1;
}
