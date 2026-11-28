/*
 * XREFs of ?PreCacheDCompDeviceWithFlags@CSwitchThumbnailDeviceManager@@UAGXW4ThumbnailDeviceManagerFlags@@@Z @ 0x101248E0
 * Callers:
 *     ?PreCacheDCompDevice@CSwitchThumbnailDeviceManager@@UAGXXZ @ 0x101248B0 (-PreCacheDCompDevice@CSwitchThumbnailDeviceManager@@UAGXXZ.c)
 * Callees:
 *     ?_EnsureDevice@CSwitchThumbnailDeviceManager@@AAEJXZ @ 0x100E86BB (-_EnsureDevice@CSwitchThumbnailDeviceManager@@AAEJXZ.c)
 */

HRESULT __stdcall CSwitchThumbnailDeviceManager::PreCacheDCompDeviceWithFlags(int a1, int a2)
{
  *(_DWORD *)(a1 + 112) |= a2 | 1;
  return CSwitchThumbnailDeviceManager::_EnsureDevice((CSwitchThumbnailDeviceManager *)(a1 - 44));
}
