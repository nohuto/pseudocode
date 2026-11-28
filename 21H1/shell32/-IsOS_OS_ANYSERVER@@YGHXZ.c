/*
 * XREFs of ?IsOS_OS_ANYSERVER@@YGHXZ @ 0x698A8A58
 * Callers:
 *     ?CPL_LoadCategoryNameFromIndex@@YGJHPAGI@Z @ 0x698A80C7 (-CPL_LoadCategoryNameFromIndex@@YGJHPAGI@Z.c)
 *     ?TaskCondEval_IsServer@@YGJPAUINamedPropertyStore@@PAH@Z @ 0x698A88B0 (-TaskCondEval_IsServer@@YGJPAUINamedPropertyStore@@PAH@Z.c)
 *     ?IsPersonalizationFeatureAvailable@@YG_NXZ @ 0x698A89A9 (-IsPersonalizationFeatureAvailable@@YG_NXZ.c)
 *     ?Evaluate@CServerManagerLinkVisibilityCondition@@UAGJPAUINamedPropertyStore@@PAH@Z @ 0x698A8C40 (-Evaluate@CServerManagerLinkVisibilityCondition@@UAGJPAUINamedPropertyStore@@PAH@Z.c)
 *     ?CPL_LoadCategoryDescriptionFromIndex@@YGJHPAGI@Z @ 0x698AA7E3 (-CPL_LoadCategoryDescriptionFromIndex@@YGJHPAGI@Z.c)
 *     ?GetCustomAttributes@CControlPanelFolder@@UAGJPBU_ITEMID_CHILD@@KPAUtagControlPanelCategoryInfo@@PAK@Z @ 0x699456B0 (-GetCustomAttributes@CControlPanelFolder@@UAGJPBU_ITEMID_CHILD@@KPAUtagControlPanelCategoryInfo@.c)
 *     ?_ApplyDefaultVisualEffect@@YGXPAUHKEY__@@0@Z @ 0x69A9447E (-_ApplyDefaultVisualEffect@@YGXPAUHKEY__@@0@Z.c)
 *     _DllInstall@8 @ 0x69A95100 (_DllInstall@8.c)
 *     ?QueryContinue@CPCSettingsEnum@@UAGJXZ @ 0x69AA8DC0 (-QueryContinue@CPCSettingsEnum@@UAGJXZ.c)
 *     ?_IsFixedDiskOnServer@CAutoPlayParams@@AAEHXZ @ 0x69ACDE5D (-_IsFixedDiskOnServer@CAutoPlayParams@@AAEHXZ.c)
 *     ?BitLockerRequiresAdmin@CMtPtLocal@@UAEHXZ @ 0x69B559D0 (-BitLockerRequiresAdmin@CMtPtLocal@@UAEHXZ.c)
 *     ?CallBack@CControlPanelFolder@@UAGJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z @ 0x69BA9630 (-CallBack@CControlPanelFolder@@UAGJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z.c)
 *     ?OnGetHelpTopic@CResultsFolderViewCB@@AAEJKPAU_SFVM_HELPTOPIC_DATA@@@Z @ 0x69BB36D1 (-OnGetHelpTopic@CResultsFolderViewCB@@AAEJKPAU_SFVM_HELPTOPIC_DATA@@@Z.c)
 *     IsPersonalizationFeatureAvailable @ 0x69C82D5A (IsPersonalizationFeatureAvailable.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

BOOL __stdcall IsOS_OS_ANYSERVER()
{
  BOOL result; // eax
  _OSVERSIONINFOW VersionInformation; // [esp+0h] [ebp-120h] BYREF
  char v2; // [esp+11Ah] [ebp-6h]

  VersionInformation.dwOSVersionInfoSize = 284;
  result = GetVersionExW(&VersionInformation);
  if ( result )
    return v2 == 3 || v2 == 2;
  return result;
}
