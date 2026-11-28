/*
 * XREFs of ?ToggleExperience@CCortanaExperienceFlow@@UAGJPBG@Z @ 0x103584C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$?0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z @ 0x100B21CC (--$-0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?GetExperienceManager@CCortanaExperienceFlow@@AAEJPAPAUIImmersiveLauncherCortana@@@Z @ 0x10358376 (-GetExperienceManager@CCortanaExperienceFlow@@AAEJPAPAUIImmersiveLauncherCortana@@@Z.c)
 */

HRESULT __stdcall CCortanaExperienceFlow::ToggleExperience(CCortanaExperienceFlow *this, unsigned __int16 *a2)
{
  CCortanaExperienceFlow *v2; // ecx
  HRESULT ExperienceManager; // esi
  int v4; // eax
  const unsigned __int16 *v6; // [esp+0h] [ebp-28h]
  unsigned __int16 *v7; // [esp+4h] [ebp-24h] BYREF
  struct IImmersiveLauncherCortana *v8; // [esp+8h] [ebp-20h] BYREF
  HSTRING_HEADER v9; // [esp+Ch] [ebp-1Ch] BYREF

  v8 = 0;
  v7 = a2;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v8);
  ExperienceManager = CCortanaExperienceFlow::GetExperienceManager(v2, &v8);
  if ( ExperienceManager >= 0 )
  {
    v4 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
           &v9,
           (PCWSTR *)&v7,
           v7,
           v6,
           (unsigned __int16 **)v7);
    ExperienceManager = (*(int (__thiscall **)(_DWORD, struct IImmersiveLauncherCortana *, _DWORD))(*(_DWORD *)v8 + 24))(
                          *(_DWORD *)(*(_DWORD *)v8 + 24),
                          v8,
                          *(_DWORD *)(v4 + 20));
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v8);
  return ExperienceManager;
}
