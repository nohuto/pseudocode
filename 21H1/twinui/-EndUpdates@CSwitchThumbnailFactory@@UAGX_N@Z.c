/*
 * XREFs of ?EndUpdates@CSwitchThumbnailFactory@@UAGX_N@Z @ 0x100E0650
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?EndUpdates@CSwitchThumbnailDeviceManager@@UAGX_N@Z @ 0x100E1310 (-EndUpdates@CSwitchThumbnailDeviceManager@@UAGX_N@Z.c)
 */

void __stdcall CSwitchThumbnailFactory::EndUpdates(CSwitchThumbnailFactory *this, BOOL a2)
{
  CSwitchThumbnailDeviceManager *v2; // ecx
  void (__stdcall *v3)(CSwitchThumbnailDeviceManager *__hidden, bool); // esi

  v2 = (CSwitchThumbnailDeviceManager *)*((_DWORD *)this + 5);
  v3 = *(void (__stdcall **)(CSwitchThumbnailDeviceManager *__hidden, bool))(*(_DWORD *)v2 + 16);
  if ( v3 == CSwitchThumbnailDeviceManager::EndUpdates )
    CSwitchThumbnailDeviceManager::EndUpdates(v2, a2);
  else
    ((void (__thiscall *)(_DWORD, CSwitchThumbnailDeviceManager *, BOOL))v3)(*(_DWORD *)(*(_DWORD *)v2 + 16), v2, a2);
}
