/*
 * XREFs of ?Show@AccountsSettingsUI@@QAEJPAUIImmersiveMonitor@@@Z @ 0x10360F89
 * Callers:
 *     ?Show@CSettingsFlowController@@UAGJPAUIUnknown@@PAUIImmersiveMonitor@@W4SETTINGS_FLOW_INVOCATION_REASON@@PAG@Z @ 0x1035D8A0 (-Show@CSettingsFlowController@@UAGJPAUIUnknown@@PAUIImmersiveMonitor@@W4SETTINGS_FLOW_INVOCATION.c)
 *     ?_LaunchAccountsSettingsUI@SettingsController@@AAEXXZ @ 0x1035FDF1 (-_LaunchAccountsSettingsUI@SettingsController@@AAEXXZ.c)
 *     ?OnListenedEvent@AccountsSettingsController@@UAEXPAVElement@DirectUI@@PAUEvent@3@@Z @ 0x103626A0 (-OnListenedEvent@AccountsSettingsController@@UAEXPAVElement@DirectUI@@PAUEvent@3@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$element_cast@VHWNDElement@DirectUI@@@@YGPAVHWNDElement@DirectUI@@PAVElement@1@@Z @ 0x101CA2B9 (--$element_cast@VHWNDElement@DirectUI@@@@YGPAVHWNDElement@DirectUI@@PAVElement@1@@Z.c)
 *     ??$As@UIObjectWithMonitor@@@?$ComPtr@UIPopupWindow@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIObjectWithMonitor@@@WRL@Microsoft@@@Details@12@@Z @ 0x1035DB3B (--$As@UIObjectWithMonitor@@@-$ComPtr@UIPopupWindow@@@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$ComPtr@U.c)
 *     ?RefreshShowKeyFocusState@AccountsSettingsUI@@QAEXXZ @ 0x1035E325 (-RefreshShowKeyFocusState@AccountsSettingsUI@@QAEXXZ.c)
 *     ?SetDefaultFocusableElement@SettingsUI@@QAEXXZ @ 0x1035E449 (-SetDefaultFocusableElement@SettingsUI@@QAEXXZ.c)
 */

int __thiscall AccountsSettingsUI::Show(HWND *this, struct IImmersiveMonitor *a2)
{
  char v3; // bl
  struct DirectUI::Element *Root; // eax
  DirectUI::HWNDElement *v5; // eax
  bool v6; // zf
  int v7; // esi
  int v9; // [esp+Ch] [ebp-4h] BYREF

  v3 = 1;
  DirectUI::Element::SetVisible((DirectUI::Element *)this, 1);
  Root = DirectUI::Element::GetRoot((DirectUI::Element *)this);
  v5 = (DirectUI::HWNDElement *)element_cast<DirectUI::HWNDElement>(Root);
  if ( !v5 || !DirectUI::HWNDElement::ShowFocus(v5) )
    v3 = 0;
  v6 = *((_BYTE *)this + 156) == 0;
  *((_BYTE *)this + 157) = v3;
  if ( v6 && v3 )
    AccountsSettingsUI::RefreshShowKeyFocusState(this);
  if ( a2 )
  {
    v9 = 0;
    if ( Microsoft::WRL::ComPtr<IPopupWindow>::As<IObjectWithMonitor>(this + 37, &v9) >= 0 )
      (*(void (__thiscall **)(_DWORD, int, struct IImmersiveMonitor *))(*(_DWORD *)v9 + 12))(
        *(_DWORD *)(*(_DWORD *)v9 + 12),
        v9,
        a2);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v9);
  }
  v7 = (*(int (__thiscall **)(_DWORD, HWND))(*(_DWORD *)this[37] + 136))(
         *(_DWORD *)(*(_DWORD *)this[37] + 136),
         this[37]);
  if ( v7 >= 0 )
    SettingsUI::SetDefaultFocusableElement((SettingsUI *)this);
  return v7;
}
