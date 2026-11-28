/*
 * XREFs of ?CreateElement@CDUIResourceManager@@QBEJPBGPAVElement@DirectUI@@1PAKPAPAV23@@Z @ 0x103CC94A
 * Callers:
 *     ?CreateAndInit@AutoPlayTile@@SGJABVCDUIResourceManager@@PAVElement@DirectUI@@PAUIAutoplayHandler@@PBGW4tag_GROUPIDS@@PAPAV34@@Z @ 0x101CABB5 (-CreateAndInit@AutoPlayTile@@SGJABVCDUIResourceManager@@PAVElement@DirectUI@@PAUIAutoplayHandler.c)
 *     ?CreateAndInitInProgress@AutoPlayTile@@SGJABVCDUIResourceManager@@PAVCAutoPlayHandlerChooser@@PAVElement@DirectUI@@PBG333KPAPAV45@@Z @ 0x101CAC56 (-CreateAndInitInProgress@AutoPlayTile@@SGJABVCDUIResourceManager@@PAVCAutoPlayHandlerChooser@@PA.c)
 *     ?CreateChooser@CAutoPlayHandlerChooser@@QAEHXZ @ 0x101CAE8D (-CreateChooser@CAutoPlayHandlerChooser@@QAEHXZ.c)
 *     ?_CreateAndSetFlyoutContent@CImmersiveOpenWithUI@@AAEJXZ @ 0x10288402 (-_CreateAndSetFlyoutContent@CImmersiveOpenWithUI@@AAEJXZ.c)
 *     ?CreateFromMarkup@AppCrashUI@@SGJPAUIComponentUIHostedAppFrame@@PAUHWND__@@PAPAVElement@DirectUI@@@Z @ 0x103220FE (-CreateFromMarkup@AppCrashUI@@SGJPAUIComponentUIHostedAppFrame@@PAUHWND__@@PAPAVElement@DirectUI.c)
 *     ??$SettingsPane_ParserCreateSubstituteElement@VSettingsButton@@@@YGJPBGPAVSettingsButton@@PAVElement@DirectUI@@PAK@Z @ 0x1035E675 (--$SettingsPane_ParserCreateSubstituteElement@VSettingsButton@@@@YGJPBGPAVSettingsButton@@PAVEle.c)
 *     ??$AccountsSettingsPane_ParserCreateSubstituteElement@VAccountsSettingsButton@@@@YGJPBGPAVAccountsSettingsButton@@PAVElement@DirectUI@@PAK@Z @ 0x10361160 (--$AccountsSettingsPane_ParserCreateSubstituteElement@VAccountsSettingsButton@@@@YGJPBGPAVAccoun.c)
 *     ??$AccountsSettingsPane_ParserCreateSubstituteElement@VAccountsCommandsLink@@@@YGJPBGPAVAccountsCommandsLink@@PAVElement@DirectUI@@PAK@Z @ 0x10361C18 (--$AccountsSettingsPane_ParserCreateSubstituteElement@VAccountsCommandsLink@@@@YGJPBGPAVAccounts.c)
 *     ?_CreateUI@CDevicesFlow@@EAEJPAUHWND__@@PAUIPopupWindow@@PAUIDataTransferBroker@@PAPAVElement@DirectUI@@@Z @ 0x1036F750 (-_CreateUI@CDevicesFlow@@EAEJPAUHWND__@@PAUIPopupWindow@@PAUIDataTransferBroker@@PAPAVElement@Di.c)
 *     ?CreateAndInitialize@ProgressTile@@SGJPAVElement@DirectUI@@ABURUNNING_SHARE_INFO@@HPAUIShellTaskScheduler@@PAPAV23@@Z @ 0x1037AE86 (-CreateAndInitialize@ProgressTile@@SGJPAVElement@DirectUI@@ABURUNNING_SHARE_INFO@@HPAUIShellTask.c)
 *     ?CreateAndInitialize@QuickLinkTile@@SGJPAVElement@DirectUI@@PBUQUICK_LINK_INFO_PRIV@@PBUSHARABLE_ITEM_DESCRIPTOR@@PAUIShellTaskScheduler@@PAPAV23@@Z @ 0x1037AF47 (-CreateAndInitialize@QuickLinkTile@@SGJPAVElement@DirectUI@@PBUQUICK_LINK_INFO_PRIV@@PBUSHARABLE.c)
 *     ?CreateAndInsert@SharableItemTile@@SGJKPAUIDataTransferBroker@@PAUIShellTaskScheduler@@PAVElement@DirectUI@@@Z @ 0x1037B00F (-CreateAndInsert@SharableItemTile@@SGJKPAUIDataTransferBroker@@PAUIShellTaskScheduler@@PAVElemen.c)
 *     ?_CreateUI@CShareFlow@@EAEJPAUHWND__@@PAUIPopupWindow@@PAUIDataTransferBroker@@PAPAVElement@DirectUI@@@Z @ 0x1037C5E0 (-_CreateUI@CShareFlow@@EAEJPAUHWND__@@PAUIPopupWindow@@PAUIDataTransferBroker@@PAPAVElement@Dire.c)
 *     ?_EnumSharingTargets@SharingUI@@AAEJXZ @ 0x1037F163 (-_EnumSharingTargets@SharingUI@@AAEJXZ.c)
 *     ?_ReportError@SharingUI@@AAEXW4ERROR_DISPLAY_FLAGS@@IPBG@Z @ 0x1037F918 (-_ReportError@SharingUI@@AAEXW4ERROR_DISPLAY_FLAGS@@IPBG@Z.c)
 *     ?_CreateFlyoutContent@CSharableItemSelectorFlyout@@AAEJXZ @ 0x10380A6F (-_CreateFlyoutContent@CSharableItemSelectorFlyout@@AAEJXZ.c)
 *     ?_ShowDevicesUIError@DeviceHierarchy@@AAEJIPBG@Z @ 0x10406174 (-_ShowDevicesUIError@DeviceHierarchy@@AAEJIPBG@Z.c)
 * Callees:
 *     _TlsGetValue@4 @ 0x10127F1B (_TlsGetValue@4.c)
 */

int __thiscall CDUIResourceManager::CreateElement(
        CDUIResourceManager *this,
        const unsigned __int16 *a2,
        struct DirectUI::Element *a3,
        struct DirectUI::Element *a4,
        unsigned int *a5,
        struct DirectUI::Element **a6)
{
  DirectUI::DUIXmlParser *v6; // esi
  DirectUI::DUIXmlParser **Value; // eax

  v6 = 0;
  *a6 = 0;
  if ( a5 )
    *a5 = 0;
  if ( *((_DWORD *)this + 3) != -1 )
  {
    Value = (DirectUI::DUIXmlParser **)TlsGetValue(*((_DWORD *)this + 3));
    if ( Value )
      v6 = *Value;
  }
  if ( v6 )
    return DirectUI::DUIXmlParser::CreateElement(v6, a2, a3, a4, a5, a6);
  else
    return -2147467259;
}
