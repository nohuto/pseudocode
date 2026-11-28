/*
 * XREFs of _McTemplateU0z_EtwEventWriteTransfer@12 @ 0x69906DFD
 * Callers:
 *     ?_StartCompletion@CAutoComplete@@IAEXHH@Z @ 0x698EEBBB (-_StartCompletion@CAutoComplete@@IAEXHH@Z.c)
 *     ?LogAppDefaultInfo@@YAJPBGZZ @ 0x69906D9D (-LogAppDefaultInfo@@YAJPBGZZ.c)
 *     ?RunInstallUninstallStubsWorker@@YGXPBG0_N1@Z @ 0x69918853 (-RunInstallUninstallStubsWorker@@YGXPBG0_N1@Z.c)
 *     ?Load@?$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QAEJPAUIStream@@PAPAU_HashTable@@@Z @ 0x6991FE47 (-Load@-$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QAEJPAUIStream@@PAPAU_HashTable@@@Z.c)
 *     ?Load@?$CLookupTable@VCRecoveryTable@@URECOVERY_ENTRY@@@@QAEJPAUIStream@@PAPAU_HashTable@@@Z @ 0x69920360 (-Load@-$CLookupTable@VCRecoveryTable@@URECOVERY_ENTRY@@@@QAEJPAUIStream@@PAPAU_HashTable@@@Z.c)
 *     ?RunPendingGPOs@@YGXXZ @ 0x6996ADA7 (-RunPendingGPOs@@YGXXZ.c)
 *     ?GetDefaultBrowserInfo@CApplicationAssociationRegistration@@UAGJW4BROWSER_INFO_TYPE@@PAPAG@Z @ 0x6996CE30 (-GetDefaultBrowserInfo@CApplicationAssociationRegistration@@UAGJW4BROWSER_INFO_TYPE@@PAPAG@Z.c)
 *     ??$LogAppDefaultMessage@V_lambda_a8316e23daa2a912810fba758d6e1ce8_@@@@YAJABV_lambda_a8316e23daa2a912810fba758d6e1ce8_@@PBGZZ @ 0x699923E0 (--$LogAppDefaultMessage@V_lambda_a8316e23daa2a912810fba758d6e1ce8_@@@@YAJABV_lambda_a8316e23daa2.c)
 *     ??R_lambda_0e108f052cfe00d216fd868940a37aab_@@QBEJXZ @ 0x69992544 (--R_lambda_0e108f052cfe00d216fd868940a37aab_@@QBEJXZ.c)
 *     _IsElevationRequired@4 @ 0x69A658B0 (_IsElevationRequired@4.c)
 *     ?s_LaunchDXP@CDeviceEventHandler@@SGJABU_GUID@@PBG1HPAH@Z @ 0x69ACFF20 (-s_LaunchDXP@CDeviceEventHandler@@SGJABU_GUID@@PBG1HPAH@Z.c)
 *     ?_UpdateAppletModeLinks@CControlPanelNavModuleInner@@AAEXPAVCControlPanelNavLinks@@@Z @ 0x69B36091 (-_UpdateAppletModeLinks@CControlPanelNavModuleInner@@AAEXPAVCControlPanelNavLinks@@@Z.c)
 *     ?_OnSearchComplete@CAutoComplete@@IAEXPAUSearchResults@@PAU_DPA@@@Z @ 0x69BA20E3 (-_OnSearchComplete@CAutoComplete@@IAEXPAUSearchResults@@PAU_DPA@@@Z.c)
 *     ?_StartSearch@CAutoComplete@@IAEHPBG@Z @ 0x69BA2B16 (-_StartSearch@CAutoComplete@@IAEHPBG@Z.c)
 *     ?_UpdateCompletion@CAutoComplete@@IAEXPBGHH@Z @ 0x69BA2CCA (-_UpdateCompletion@CAutoComplete@@IAEXPBGHH@Z.c)
 *     ?Begin@CPackageInstallStateStore@@UAGJW4__MIDL_IWindowsStoreInstallProgress_0002@@PBGPAPAUIPropertyStore@@I@Z @ 0x69BDECD0 (-Begin@CPackageInstallStateStore@@UAGJW4__MIDL_IWindowsStoreInstallProgress_0002@@PBGPAPAUIPrope.c)
 *     ?VerifyInformation@CApplicationTileInformation@@UAGJXZ @ 0x69BE5C80 (-VerifyInformation@CApplicationTileInformation@@UAGJXZ.c)
 *     ?_PersistToStream@CApplicationTileInformation@@AAEJPAUIUnknown@@PAUIStream@@@Z @ 0x69BE6B03 (-_PersistToStream@CApplicationTileInformation@@AAEJPAUIUnknown@@PAUIStream@@@Z.c)
 *     ?_SerializeAppInfo@CApplicationTileInformation@@AAEJPAUIStream@@W4SERIALIZE_INFO_TYPE@1@@Z @ 0x69BE6B9F (-_SerializeAppInfo@CApplicationTileInformation@@AAEJPAUIStream@@W4SERIALIZE_INFO_TYPE@1@@Z.c)
 *     ?_AddRankedAppletsToPanel@CControlPanelCategoryModuleInner@@AAEXPAV?$CDSA@USEARCHRESULTAPPLET@CControlPanelCategoryModuleInner@@@@PAVElement@DirectUI@@@Z @ 0x69BF0F72 (-_AddRankedAppletsToPanel@CControlPanelCategoryModuleInner@@AAEXPAV-$CDSA@USEARCHRESULTAPPLET@CC.c)
 * Callees:
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall McTemplateU0z_EtwEventWriteTransfer(const unsigned __int16 *a1)
{
  const wchar_t *v1; // edx
  unsigned int v2; // ecx
  _BYTE v4[16]; // [esp+8h] [ebp-24h] BYREF
  const wchar_t *v5; // [esp+18h] [ebp-14h]
  int v6; // [esp+1Ch] [ebp-10h]
  unsigned int v7; // [esp+20h] [ebp-Ch]
  int v8; // [esp+24h] [ebp-8h]

  v1 = a1;
  if ( a1 )
    v2 = 2 * wcslen(a1) + 2;
  else
    v2 = 10;
  if ( !a1 )
    v1 = L"NULL";
  v5 = v1;
  v6 = 0;
  v7 = v2;
  v8 = 0;
  return McGenEventWrite_EtwEventWriteTransfer(v2, 2, v4);
}
