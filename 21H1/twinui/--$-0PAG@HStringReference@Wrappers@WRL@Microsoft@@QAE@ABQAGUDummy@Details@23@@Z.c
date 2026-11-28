/*
 * XREFs of ??$?0PAG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQAGUDummy@Details@23@@Z @ 0x1009CEB6
 * Callers:
 *     ?_PreAppClosing@CAppCrusher@@AAEXPAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@@PAW4AppCrusherCloseResult@@PA_N@Z @ 0x1009C2C0 (-_PreAppClosing@CAppCrusher@@AAEXPAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@@PAW4AppCr.c)
 *     _lambda_e648659e71c3e76754eb791a7c7473b1_::operator() @ 0x1013F090 (_lambda_e648659e71c3e76754eb791a7c7473b1_--operator().c)
 *     ?GetUILanguage@CConnectedSearchShellService@@UAGJPAPAG@Z @ 0x101F8AD0 (-GetUILanguage@CConnectedSearchShellService@@UAGJPAPAG@Z.c)
 *     ?_LoadRequest@CAuthenticationManager@@AAEJXZ @ 0x102029BF (-_LoadRequest@CAuthenticationManager@@AAEJXZ.c)
 *     _lambda_92586f8f080d5c7c7876aa0e7b3b066c_::operator() @ 0x1022507A (_lambda_92586f8f080d5c7c7876aa0e7b3b066c_--operator().c)
 *     ?ShowPicker@CSharePickerExperienceManager@@AAEJXZ @ 0x1024DA1F (-ShowPicker@CSharePickerExperienceManager@@AAEJXZ.c)
 *     ?Show@CPenWorkspaceExperienceManager@@AAEJPBG@Z @ 0x10253D86 (-Show@CPenWorkspaceExperienceManager@@AAEJPBG@Z.c)
 *     ?GetCurrentActiveQuietHoursProfileAllowedApps@GamingOverlayExperienceManager@@UAGJPAPAU?$IVectorView@PAUHSTRING__@@@Collections@Foundation@Windows@@@Z @ 0x1026E270 (-GetCurrentActiveQuietHoursProfileAllowedApps@GamingOverlayExperienceManager@@UAGJPAPAU-$IVector.c)
 *     ?ShowViewExperience@CInputDialExperienceManager@@UAEJXZ @ 0x10291980 (-ShowViewExperience@CInputDialExperienceManager@@UAEJXZ.c)
 *     ?TrySendAndResetJsonPayload@CInputDialExperienceManager@@AAEJXZ @ 0x10292A24 (-TrySendAndResetJsonPayload@CInputDialExperienceManager@@AAEJXZ.c)
 *     ?_ActivateModalExperience@ModalWindowExperienceManager@@CGJABUEventRegistrationToken@@ABV?$function@$$A6GJPAUIPropertySet@Collections@Foundation@Windows@@@Z@std@@@Z @ 0x102D14A1 (-_ActivateModalExperience@ModalWindowExperienceManager@@CGJABUEventRegistrationToken@@ABV-$funct.c)
 *     ?_OnViewEvent@ModalWindowExperienceManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PAUIViewEventArgs@3456@@Z @ 0x102D2EA0 (-_OnViewEvent@ModalWindowExperienceManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Interna.c)
 *     ?GetScreenshotDataPackage@CDataTransferBrokerCallbacks@@UAGJPAUIDataTransferBroker@@PAPAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@Z @ 0x10368AB0 (-GetScreenshotDataPackage@CDataTransferBrokerCallbacks@@UAGJPAUIDataTransferBroker@@PAPAUIDataPa.c)
 *     ?RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QAEJPBG0@Z @ 0x1039A2D3 (-RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QAEJPBG0@Z.c)
 *     ?AddMessage@SttExperienceManager@@UAGJPAUHSTRING__@@0W4GameChatMessageOrigin@UI@Gaming@Windows@@@Z @ 0x103AB430 (-AddMessage@SttExperienceManager@@UAGJPAUHSTRING__@@0W4GameChatMessageOrigin@UI@Gaming@Windows@@.c)
 *     _GetAppIdFromProgId@8 @ 0x103D3548 (_GetAppIdFromProgId@8.c)
 *     ?AddContactServiceInformationToMap@@YGJPAUIPropertyStore@@PAV?$AgileHashMap@PAUHSTRING__@@PAUIInspectable@@U?$DefaultHash@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultEqualityPredicate@PAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PAUIInspectable@@@4567@$0A@@Internal@Collections@Foundation@Windows@@@Z @ 0x103E9D07 (-AddContactServiceInformationToMap@@YGJPAUIPropertyStore@@PAV-$AgileHashMap@PAUHSTRING__@@PAUIIn.c)
 * Callees:
 *     ?AddOne@HStringReference@Wrappers@WRL@Microsoft@@CGII@Z @ 0x1009CEF8 (-AddOne@HStringReference@Wrappers@WRL@Microsoft@@CGII@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 */

HSTRING_HEADER *__thiscall Microsoft::WRL::Wrappers::HStringReference::HStringReference(
        HSTRING_HEADER *this,
        const WCHAR **a2,
        int a3)
{
  const WCHAR *v4; // ebx
  const WCHAR *v5; // esi
  UINT32 v7; // esi
  unsigned int v8; // eax
  unsigned int v10; // [esp+0h] [ebp-Ch]

  this[1].Reserved.Reserved1 = 0;
  v4 = *a2;
  v5 = *a2;
  while ( *v5++ )
    ;
  v7 = v5 - (*a2 + 1);
  v8 = Microsoft::WRL::Wrappers::HStringReference::AddOne(v10);
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(this, v4, v8, v7);
  return this;
}
