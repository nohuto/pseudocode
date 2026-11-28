/*
 * XREFs of ?Dismiss@CCortanaExperienceFlow@@UAGJXZ @ 0x10358330
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?GetExperienceManager@CCortanaExperienceFlow@@AAEJPAPAUIImmersiveLauncherCortana@@@Z @ 0x10358376 (-GetExperienceManager@CCortanaExperienceFlow@@AAEJPAPAUIImmersiveLauncherCortana@@@Z.c)
 */

int __stdcall CCortanaExperienceFlow::Dismiss(CCortanaExperienceFlow *this)
{
  CCortanaExperienceFlow *v1; // ecx
  int ExperienceManager; // esi
  struct IImmersiveLauncherCortana *v4; // [esp+4h] [ebp-4h] BYREF

  v4 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v4);
  ExperienceManager = CCortanaExperienceFlow::GetExperienceManager(v1, &v4);
  if ( ExperienceManager >= 0 )
    ExperienceManager = (*(int (__thiscall **)(_DWORD, struct IImmersiveLauncherCortana *))(*(_DWORD *)v4 + 20))(
                          *(_DWORD *)(*(_DWORD *)v4 + 20),
                          v4);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v4);
  return ExperienceManager;
}
