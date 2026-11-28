/*
 * XREFs of ?DUI_SetElementTextAndAccName@@YGJPAVElement@DirectUI@@PBGPAUHINSTANCE__@@@Z @ 0x103CCEAB
 * Callers:
 *     ?OnListenedEvent@CImmersiveOpenWithUI@@UAEXPAVElement@DirectUI@@PAUEvent@3@@Z @ 0x10286640 (-OnListenedEvent@CImmersiveOpenWithUI@@UAEXPAVElement@DirectUI@@PAUEvent@3@@Z.c)
 *     ?SetTileDescriptionText@CImmersiveOpenWithUI@@AAEJHPAVElement@DirectUI@@_N@Z @ 0x102875BC (-SetTileDescriptionText@CImmersiveOpenWithUI@@AAEJHPAVElement@DirectUI@@_N@Z.c)
 *     ?_InitializeTopologies@CImmersiveOpenWithUI@@AAEJXZ @ 0x1028A413 (-_InitializeTopologies@CImmersiveOpenWithUI@@AAEJXZ.c)
 *     ?_ShowClearSelectionOption@CLockScreenApplicationFlyout@@AAEJPAVElement@DirectUI@@@Z @ 0x102B1A53 (-_ShowClearSelectionOption@CLockScreenApplicationFlyout@@AAEJPAVElement@DirectUI@@@Z.c)
 *     ?AddHeaderInfo@SettingsUI@@QAEXPBG0_N@Z @ 0x1035DD52 (-AddHeaderInfo@SettingsUI@@QAEXPBG0_N@Z.c)
 *     ?AddDescription@AccountsSettingsUI@@QAEJPBG@Z @ 0x10360991 (-AddDescription@AccountsSettingsUI@@QAEJPBG@Z.c)
 *     ?AddErrorHeaderInfo@AccountsSettingsUI@@QAEXK@Z @ 0x103609F2 (-AddErrorHeaderInfo@AccountsSettingsUI@@QAEXK@Z.c)
 *     ?_InitItem@AccountsCommandsLink@@AAEJPBG0PAUIPopupBase@@PAUICommandInvoker@@@Z @ 0x10361ED9 (-_InitItem@AccountsCommandsLink@@AAEJPBG0PAUIPopupBase@@PAUICommandInvoker@@@Z.c)
 *     ?DUI_SetDescendentElementTextAndAccName@@YGJPAVElement@DirectUI@@PBG1PAUHINSTANCE__@@@Z @ 0x103CCD69 (-DUI_SetDescendentElementTextAndAccName@@YGJPAVElement@DirectUI@@PBG1PAUHINSTANCE__@@@Z.c)
 *     ?SetCapabilitiesHeader@PermissionsUI@@QAEJHH@Z @ 0x104009E9 (-SetCapabilitiesHeader@PermissionsUI@@QAEJHH@Z.c)
 *     ?ShowGroupPolicyMessage@PermissionsUI@@QAEJXZ @ 0x10400AE9 (-ShowGroupPolicyMessage@PermissionsUI@@QAEJXZ.c)
 *     ?_ShowErrorText@PermissionsToggleController@@IAEXPBG@Z @ 0x10401C8B (-_ShowErrorText@PermissionsToggleController@@IAEXPBG@Z.c)
 * Callees:
 *     ?DUI_SetElementStringProperty@@YGJPAVElement@DirectUI@@P6GPBUPropertyInfo@2@XZPBGPAUHINSTANCE__@@@Z @ 0x103CCE58 (-DUI_SetElementStringProperty@@YGJPAVElement@DirectUI@@P6GPBUPropertyInfo@2@XZPBGPAUHINSTANCE__@.c)
 */

int __userpurge DUI_SetElementTextAndAccName@<eax>(
        struct DirectUI::Element *a1@<edx>,
        DirectUI::Element *a2@<ecx>,
        struct DirectUI::Element *a3,
        const unsigned __int16 *a4,
        HINSTANCE a5)
{
  int result; // eax
  const unsigned __int16 *v8; // [esp+0h] [ebp-8h]
  const unsigned __int16 *v9; // [esp+0h] [ebp-8h]
  HINSTANCE v10; // [esp+4h] [ebp-4h]
  HINSTANCE v11; // [esp+4h] [ebp-4h]

  result = DUI_SetElementStringProperty(
             (const struct DirectUI::PropertyInfo *(__stdcall *)())DirectUI::Element::ContentProp,
             a2,
             a1,
             (const struct DirectUI::PropertyInfo *(__stdcall *)())a3,
             v8,
             v10);
  if ( result >= 0 )
    return DUI_SetElementStringProperty(
             (const struct DirectUI::PropertyInfo *(__stdcall *)())DirectUI::Element::AccNameProp,
             a2,
             a1,
             (const struct DirectUI::PropertyInfo *(__stdcall *)())a3,
             v9,
             v11);
  return result;
}
