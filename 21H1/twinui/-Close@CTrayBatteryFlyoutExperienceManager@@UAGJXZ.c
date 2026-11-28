/*
 * XREFs of ?Close@CTrayBatteryFlyoutExperienceManager@@UAGJXZ @ 0x10242950
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 */

int __stdcall CTrayBatteryFlyoutExperienceManager::Close(CTrayBatteryFlyoutExperienceManager *this)
{
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)this + 5);
  return 0;
}
