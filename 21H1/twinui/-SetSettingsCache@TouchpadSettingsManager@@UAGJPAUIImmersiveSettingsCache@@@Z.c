/*
 * XREFs of ?SetSettingsCache@TouchpadSettingsManager@@UAGJPAUIImmersiveSettingsCache@@@Z @ 0x100F7A00
 * Callers:
 *     ?SubscribeToServices@TouchpadGestureComponent@@UAGJPAUIServiceProvider@@@Z @ 0x100F7800 (-SubscribeToServices@TouchpadGestureComponent@@UAGJPAUIServiceProvider@@@Z.c)
 * Callees:
 *     ??4?$ComPtr@UIShellTargetingContractManager@@@WRL@Microsoft@@QAEAAV012@PAUIShellTargetingContractManager@@@Z @ 0x100EB6F0 (--4-$ComPtr@UIShellTargetingContractManager@@@WRL@Microsoft@@QAEAAV012@PAUIShellTargetingContrac.c)
 */

int __stdcall TouchpadSettingsManager::SetSettingsCache(
        TouchpadSettingsManager *this,
        struct IImmersiveSettingsCache *a2)
{
  Microsoft::WRL::ComPtr<IShellTargetingContractManager>::operator=((int *)this + 4, (int)a2);
  return 0;
}
