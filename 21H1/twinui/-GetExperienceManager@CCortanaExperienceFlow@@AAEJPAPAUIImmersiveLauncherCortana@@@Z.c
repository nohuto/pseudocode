/*
 * XREFs of ?GetExperienceManager@CCortanaExperienceFlow@@AAEJPAPAUIImmersiveLauncherCortana@@@Z @ 0x10358376
 * Callers:
 *     ?Dismiss@CCortanaExperienceFlow@@UAGJXZ @ 0x10358330 (-Dismiss@CCortanaExperienceFlow@@UAGJXZ.c)
 *     ?StartExperience@CCortanaExperienceFlow@@UAGJPBG@Z @ 0x10358440 (-StartExperience@CCortanaExperienceFlow@@UAGJPBG@Z.c)
 *     ?ToggleExperience@CCortanaExperienceFlow@@UAGJPBG@Z @ 0x103584C0 (-ToggleExperience@CCortanaExperienceFlow@@UAGJPBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

HRESULT __thiscall CCortanaExperienceFlow::GetExperienceManager(
        CCortanaExperienceFlow *this,
        struct IImmersiveLauncherCortana **a2)
{
  HRESULT v2; // esi
  LPVOID v3; // edi
  struct IImmersiveLauncherCortana *v4; // eax
  LPVOID ppv; // [esp+Ch] [ebp-8h] BYREF
  struct IImmersiveLauncherCortana *v7; // [esp+10h] [ebp-4h] BYREF

  *a2 = 0;
  ppv = 0;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppv);
  v2 = CoCreateInstance(
         &_GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
         0,
         0x404u,
         &_GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
         &ppv);
  if ( v2 >= 0 )
  {
    v7 = 0;
    v3 = ppv;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v7);
    v2 = (*(int (__thiscall **)(_DWORD, LPVOID, SID *, GUID *, struct IImmersiveLauncherCortana **))(*(_DWORD *)v3 + 12))(
           *(_DWORD *)(*(_DWORD *)v3 + 12),
           v3,
           &SID_ImmersiveLauncher,
           &_GUID_5ef7890f_319b_4259_8d0f_36e5ff0916ce,
           &v7);
    if ( v2 >= 0 )
    {
      v4 = v7;
      if ( v7 )
      {
        (*(void (__thiscall **)(_DWORD, struct IImmersiveLauncherCortana *))(*(_DWORD *)v7 + 4))(
          *(_DWORD *)(*(_DWORD *)v7 + 4),
          v7);
        v4 = v7;
      }
      *a2 = v4;
      v2 = 0;
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v7);
  }
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppv);
  return v2;
}
