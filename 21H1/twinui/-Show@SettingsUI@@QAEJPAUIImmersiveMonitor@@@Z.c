/*
 * XREFs of ?Show@SettingsUI@@QAEJPAUIImmersiveMonitor@@@Z @ 0x1035E46B
 * Callers:
 *     ?Show@CSettingsFlowController@@UAGJPAUIUnknown@@PAUIImmersiveMonitor@@W4SETTINGS_FLOW_INVOCATION_REASON@@PAG@Z @ 0x1035D8A0 (-Show@CSettingsFlowController@@UAGJPAUIUnknown@@PAUIImmersiveMonitor@@W4SETTINGS_FLOW_INVOCATION.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$element_cast@VHWNDElement@DirectUI@@@@YGPAVHWNDElement@DirectUI@@PAVElement@1@@Z @ 0x101CA2B9 (--$element_cast@VHWNDElement@DirectUI@@@@YGPAVHWNDElement@DirectUI@@PAVElement@1@@Z.c)
 *     ??$As@UIObjectWithMonitor@@@?$ComPtr@UIPopupWindow@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIObjectWithMonitor@@@WRL@Microsoft@@@Details@12@@Z @ 0x1035DB3B (--$As@UIObjectWithMonitor@@@-$ComPtr@UIPopupWindow@@@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$ComPtr@U.c)
 *     ??$As@UIPopupWindowAnimationTelemetry@@@?$ComPtr@UIPopupWindow@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIPopupWindowAnimationTelemetry@@@WRL@Microsoft@@@Details@12@@Z @ 0x1035DB6B (--$As@UIPopupWindowAnimationTelemetry@@@-$ComPtr@UIPopupWindow@@@WRL@Microsoft@@QBEJV-$ComPtrRef.c)
 *     ?RefreshShowKeyFocusState@AccountsSettingsUI@@QAEXXZ @ 0x1035E325 (-RefreshShowKeyFocusState@AccountsSettingsUI@@QAEXXZ.c)
 *     ?SetDefaultFocusableElement@SettingsUI@@QAEXXZ @ 0x1035E449 (-SetDefaultFocusableElement@SettingsUI@@QAEXXZ.c)
 */

int __thiscall SettingsUI::Show(HWND *this, struct IImmersiveMonitor *a2)
{
  char v3; // bl
  struct DirectUI::Element *Root; // eax
  DirectUI::HWNDElement *v5; // eax
  bool v6; // zf
  IUnknown **v7; // ebx
  int v8; // ebx
  HWND phwnd; // [esp+Ch] [ebp-Ch] BYREF
  int v11; // [esp+10h] [ebp-8h] BYREF
  int v12; // [esp+14h] [ebp-4h] BYREF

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
  v11 = 0;
  v7 = (IUnknown **)(this + 37);
  if ( Microsoft::WRL::ComPtr<IPopupWindow>::As<IObjectWithMonitor>(this + 37, &v11) >= 0 )
    (*(void (__thiscall **)(_DWORD, int, struct IImmersiveMonitor *))(*(_DWORD *)v11 + 12))(
      *(_DWORD *)(*(_DWORD *)v11 + 12),
      v11,
      a2);
  v12 = 0;
  if ( Microsoft::WRL::ComPtr<IPopupWindow>::As<IPopupWindowAnimationTelemetry>(this + 37, &v12) >= 0 )
    (*(void (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v12 + 12))(
      *(_DWORD *)(*(_DWORD *)v12 + 12),
      v12,
      dword_1004A278);
  if ( IUnknown_GetWindow(*v7, &phwnd) >= 0 )
    SetPropW(phwnd, L"Charm_ActionType_Prop", (HANDLE)5);
  v8 = ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))(*v7)->__vftable[11].AddRef)(
         (*v7)->__vftable[11].AddRef,
         *v7);
  if ( v8 >= 0 )
    SettingsUI::SetDefaultFocusableElement((SettingsUI *)this);
  if ( v12 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v12 + 16))(*(_DWORD *)(*(_DWORD *)v12 + 16), v12);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v12);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v11);
  return v8;
}
