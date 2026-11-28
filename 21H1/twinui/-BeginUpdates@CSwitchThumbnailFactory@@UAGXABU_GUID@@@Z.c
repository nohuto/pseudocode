/*
 * XREFs of ?BeginUpdates@CSwitchThumbnailFactory@@UAGXABU_GUID@@@Z @ 0x100E0620
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?BeginUpdates@CSwitchThumbnailDeviceManager@@UAGXABU_GUID@@@Z @ 0x100E1200 (-BeginUpdates@CSwitchThumbnailDeviceManager@@UAGXABU_GUID@@@Z.c)
 */

void __stdcall CSwitchThumbnailFactory::BeginUpdates(CSwitchThumbnailFactory *this, const struct _GUID *a2)
{
  CSwitchThumbnailDeviceManager *v2; // ecx
  void (__stdcall *v3)(CSwitchThumbnailDeviceManager *__hidden, const struct _GUID *); // esi

  v2 = (CSwitchThumbnailDeviceManager *)*((_DWORD *)this + 5);
  v3 = *(void (__stdcall **)(CSwitchThumbnailDeviceManager *__hidden, const struct _GUID *))(*(_DWORD *)v2 + 12);
  if ( v3 == CSwitchThumbnailDeviceManager::BeginUpdates )
    CSwitchThumbnailDeviceManager::BeginUpdates(v2, a2);
  else
    ((void (__thiscall *)(_DWORD, CSwitchThumbnailDeviceManager *, const struct _GUID *))v3)(
      *(_DWORD *)(*(_DWORD *)v2 + 12),
      v2,
      a2);
}
