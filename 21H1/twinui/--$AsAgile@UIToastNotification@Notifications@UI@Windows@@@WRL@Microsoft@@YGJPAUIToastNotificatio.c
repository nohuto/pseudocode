/*
 * XREFs of ??$AsAgile@UIToastNotification@Notifications@UI@Windows@@@WRL@Microsoft@@YGJPAUIToastNotification@Notifications@UI@Windows@@PAVAgileRef@01@@Z @ 0x10395EE6
 * Callers:
 *     ?RegisterEventHandlers@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AAEJPAUIToastNotification@Notifications@35@@Z @ 0x10399617 (-RegisterEventHandlers@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AAEJPAUIToastNotific.c)
 *     ?_RegisterToastEventHandlers@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AAEJPAUIToastNotification@Notifications@35@@Z @ 0x103A1CBA (-_RegisterToastEventHandlers@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AAEJPAUIToas.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 */

HRESULT __fastcall Microsoft::WRL::AsAgile<Windows::UI::Notifications::IToastNotification>(
        IUnknown *pUnk,
        IAgileReference **ppAgileReference)
{
  int v3; // esi
  int v5; // eax
  int v7; // [esp+Ch] [ebp-8h] BYREF
  int v8; // [esp+10h] [ebp-4h] BYREF

  v3 = 0;
  if ( pUnk )
  {
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)ppAgileReference);
    return RoGetAgileReference(
             AGILEREFERENCE_DEFAULT,
             &_GUID_997e2675_059e_4e60_8b06_1760917c8b80,
             pUnk,
             ppAgileReference);
  }
  else
  {
    v5 = (int)*ppAgileReference;
    v7 = 0;
    v8 = v5;
    *ppAgileReference = 0;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v8);
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v7);
  }
  return v3;
}
