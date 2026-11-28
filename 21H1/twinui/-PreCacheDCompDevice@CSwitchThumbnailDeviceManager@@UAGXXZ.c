/*
 * XREFs of ?PreCacheDCompDevice@CSwitchThumbnailDeviceManager@@UAGXXZ @ 0x101248B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?PreCacheDCompDeviceWithFlags@CSwitchThumbnailDeviceManager@@UAGXW4ThumbnailDeviceManagerFlags@@@Z @ 0x101248E0 (-PreCacheDCompDeviceWithFlags@CSwitchThumbnailDeviceManager@@UAGXW4ThumbnailDeviceManagerFlags@@.c)
 */

void __stdcall CSwitchThumbnailDeviceManager::PreCacheDCompDevice(CSwitchThumbnailDeviceManager *this)
{
  int (__stdcall *v1)(_DWORD, _DWORD); // esi

  v1 = *(int (__stdcall **)(_DWORD, _DWORD))(*(_DWORD *)this + 92);
  if ( v1 == CSwitchThumbnailDeviceManager::PreCacheDCompDeviceWithFlags )
    CSwitchThumbnailDeviceManager::PreCacheDCompDeviceWithFlags(this, 0);
  else
    ((void (__thiscall *)(_DWORD, CSwitchThumbnailDeviceManager *, _DWORD))v1)(
      *(_DWORD *)(*(_DWORD *)this + 92),
      this,
      0);
}
