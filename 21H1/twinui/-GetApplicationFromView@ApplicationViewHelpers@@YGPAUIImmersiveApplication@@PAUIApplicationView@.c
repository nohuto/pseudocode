/*
 * XREFs of ?GetApplicationFromView@ApplicationViewHelpers@@YGPAUIImmersiveApplication@@PAUIApplicationView@@@Z @ 0x101BC0F2
 * Callers:
 *     ?HandleHotkey@HotkeyHandler@@UAGJIIW4ARRANGEMENT_HOTKEY_DISAMBIGUATION@@@Z @ 0x10389C30 (-HandleHotkey@HotkeyHandler@@UAGJIIW4ARRANGEMENT_HOTKEY_DISAMBIGUATION@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?GetApplicationFromView@ApplicationViewHelpers@@YGJPAUIApplicationView@@PAPAUIImmersiveApplication@@@Z @ 0x101BC080 (-GetApplicationFromView@ApplicationViewHelpers@@YGJPAUIApplicationView@@PAPAUIImmersiveApplicati.c)
 */

struct IImmersiveApplication *__thiscall ApplicationViewHelpers::GetApplicationFromView(_DWORD **ecx0)
{
  int v2; // edi
  int v4; // [esp+Ch] [ebp-4h] BYREF

  v2 = 0;
  v4 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v4);
  if ( ApplicationViewHelpers::GetApplicationFromView(ecx0, &v4) >= 0 )
    v2 = v4;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v4);
  return (struct IImmersiveApplication *)v2;
}
