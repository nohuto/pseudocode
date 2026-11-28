/*
 * XREFs of ?OnFactoryDestroyed@CSwitchThumbnailDeviceManager@@UEAAXXZ @ 0x1800B2490
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CSwitchThumbnailDeviceManager::OnFactoryDestroyed(CSwitchThumbnailDeviceManager *this)
{
  if ( (*((_DWORD *)this + 34))-- == 1 && (*((_BYTE *)this + 172) & 1) == 0 )
    CSwitchThumbnailDeviceManager::_DestroyDevice((CSwitchThumbnailDeviceManager *)((char *)this - 88));
}
