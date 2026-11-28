/*
 * XREFs of ??$?4UIServiceProvider@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEAAV012@PAUIServiceProvider@@@Z @ 0x10257608
 * Callers:
 *     ?RuntimeClassInitialize@CharmsBarStyleFlyoutExperienceManager@@UAEJPAUIServiceProvider@@PBG@Z @ 0x10259C30 (-RuntimeClassInitialize@CharmsBarStyleFlyoutExperienceManager@@UAEJPAUIServiceProvider@@PBG@Z.c)
 *     ?RuntimeClassInitialize@CharmsBarStyleFlyoutExperienceManager@@UAEJPAUIServiceProvider@@PBGW4LIGHT_DISMISS_FLAGS@@1@Z @ 0x10259C80 (-RuntimeClassInitialize@CharmsBarStyleFlyoutExperienceManager@@UAEJPAUIServiceProvider@@PBGW4LIG.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IBEXXZ @ 0x100E4366 (-InternalAddRef@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IBEXXZ.c)
 */

CFileExtensionVector **__thiscall Microsoft::WRL::ComPtr<IUnknown>::operator=<IServiceProvider>(
        CFileExtensionVector **this,
        CFileExtensionVector *a2)
{
  CFileExtensionVector *v4; // [esp+8h] [ebp-4h] BYREF

  v4 = a2;
  Microsoft::WRL::ComPtr<IUnknown>::InternalAddRef(&v4);
  v4 = *this;
  *this = a2;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)&v4);
  return this;
}
