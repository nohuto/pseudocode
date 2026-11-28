/*
 * XREFs of ??$MakeAndInitialize@VDevicesCharmProjectionManager@@UIDevicesCharmProjectionManager@@$$V@Details@WRL@Microsoft@@YGJPAPAUIDevicesCharmProjectionManager@@@Z @ 0x1037096E
 * Callers:
 *     ?GetDevicesCharmProjectionManagerInstance@@YGJPAPAUIDevicesCharmProjectionManager@@@Z @ 0x1037167F (-GetDevicesCharmProjectionManagerInstance@@YGJPAPAUIDevicesCharmProjectionManager@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0DevicesCharmProjectionManager@@QAE@XZ @ 0x10370D13 (--0DevicesCharmProjectionManager@@QAE@XZ.c)
 */

int Microsoft::WRL::Details::MakeAndInitialize<DevicesCharmProjectionManager,IDevicesCharmProjectionManager,>()
{
  DevicesCharmProjectionManager *v0; // eax
  int v1; // ebx
  DevicesCharmProjectionManager *v2; // edi

  DevicesCharmProjectionManager::s_pDevicesCharmProjectionManager = 0;
  v0 = (DevicesCharmProjectionManager *)operator new(0x40u);
  if ( !v0 )
    return -2147024882;
  v2 = DevicesCharmProjectionManager::DevicesCharmProjectionManager(v0);
  v1 = (**(int (__thiscall ***)(_DWORD, DevicesCharmProjectionManager *, GUID *, struct IDevicesCharmProjectionManager **))v2)(
         **(_DWORD **)v2,
         v2,
         &_GUID_1d81f0a7_cd3a_48ea_8865_b405c773e280,
         &DevicesCharmProjectionManager::s_pDevicesCharmProjectionManager);
  (*(void (__thiscall **)(_DWORD, DevicesCharmProjectionManager *))(*(_DWORD *)v2 + 8))(
    *(_DWORD *)(*(_DWORD *)v2 + 8),
    v2);
  return v1;
}
