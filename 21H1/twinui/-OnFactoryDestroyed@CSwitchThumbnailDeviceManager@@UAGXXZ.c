/*
 * XREFs of ?OnFactoryDestroyed@CSwitchThumbnailDeviceManager@@UAGXXZ @ 0x100D6210
 * Callers:
 *     ??1CSwitchThumbnailFactory@@UAE@XZ @ 0x100D6192 (--1CSwitchThumbnailFactory@@UAE@XZ.c)
 * Callees:
 *     ?_DestroyDevice@CSwitchThumbnailDeviceManager@@AAEXXZ @ 0x100E8EAF (-_DestroyDevice@CSwitchThumbnailDeviceManager@@AAEXXZ.c)
 */

void __stdcall CSwitchThumbnailDeviceManager::OnFactoryDestroyed(CSwitchThumbnailDeviceManager *this)
{
  if ( (*((_DWORD *)this + 18))-- == 1 && (*((_BYTE *)this + 112) & 1) == 0 )
    CSwitchThumbnailDeviceManager::_DestroyDevice((CSwitchThumbnailDeviceManager *)((char *)this - 44));
}
