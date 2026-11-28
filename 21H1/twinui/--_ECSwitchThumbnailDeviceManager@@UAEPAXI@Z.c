/*
 * XREFs of ??_ECSwitchThumbnailDeviceManager@@UAEPAXI@Z @ 0x1022B1E9
 * Callers:
 *     ??_ECSwitchThumbnailDeviceManager@@WM@AEPAXI@Z @ 0x1015A2A0 (--_ECSwitchThumbnailDeviceManager@@WM@AEPAXI@Z.c)
 * Callees:
 *     ??1CSwitchThumbnailDeviceManager@@UAE@XZ @ 0x1022B05B (--1CSwitchThumbnailDeviceManager@@UAE@XZ.c)
 */

CSwitchThumbnailDeviceManager *__thiscall CSwitchThumbnailDeviceManager::`vector deleting destructor'(
        CSwitchThumbnailDeviceManager *this,
        char a2)
{
  CSwitchThumbnailDeviceManager::~CSwitchThumbnailDeviceManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
