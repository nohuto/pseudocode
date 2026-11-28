/*
 * XREFs of ?GetD2DDevice@CSwitchThumbnailDeviceManager@@UAGPAUID2D1Device@@XZ @ 0x100D18D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

struct ID2D1Device *__stdcall CSwitchThumbnailDeviceManager::GetD2DDevice(CSwitchThumbnailDeviceManager *this)
{
  return (struct ID2D1Device *)*((_DWORD *)this + 5);
}
