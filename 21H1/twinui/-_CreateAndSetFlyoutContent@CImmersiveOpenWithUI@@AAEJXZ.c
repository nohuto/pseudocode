/*
 * XREFs of ?_CreateAndSetFlyoutContent@CImmersiveOpenWithUI@@AAEJXZ @ 0x10288402
 * Callers:
 *     ?_CreateAndShow@CImmersiveOpenWithUI@@AAEJXZ @ 0x102885E9 (-_CreateAndShow@CImmersiveOpenWithUI@@AAEJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$ITypedEventHandler@PAVAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@@PAUIInspectable@@@Foundation@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100A7B30 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$ITypedEventHan.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long_(__stdcall_IPopupEventHandler::_)(IPopupWindow__)_::DelegateInvokeHelper_IPopupEventHandler__lambda_e37cacdd36039e9cd15827e838130a22___1_IPopupWindow_____lambda_e37cacdd36039e9cd15827e838130a22___ @ 0x101A3688 (Microsoft--WRL--Details--Make_Microsoft--WRL--Details--DelegateArgTraits_long_(__stdcall_IPopupE.c)
 *     ?AssignListener@?$CSafeElementListenerPtr@VElement@DirectUI@@@@QAEJPAVElement@DirectUI@@PAVCSafeElementListenerCB@@@Z @ 0x101A9EB1 (-AssignListener@-$CSafeElementListenerPtr@VElement@DirectUI@@@@QAEJPAVElement@DirectUI@@PAVCSafe.c)
 *     ?InitializeFocus@CImmersiveOpenWithUI@@AAEXXZ @ 0x10285999 (-InitializeFocus@CImmersiveOpenWithUI@@AAEXXZ.c)
 *     ?_InitializeTopologies@CImmersiveOpenWithUI@@AAEJXZ @ 0x1028A413 (-_InitializeTopologies@CImmersiveOpenWithUI@@AAEJXZ.c)
 *     ?Register@?$ClassInfo@VAppItemList@@VSelector@DirectUI@@V?$StandardCreator@VAppItemList@@@3@@DirectUI@@CGJPAUHINSTANCE__@@PBGPBQBUPropertyInfo@2@I_N@Z @ 0x1028BEC6 (-Register@-$ClassInfo@VAppItemList@@VSelector@DirectUI@@V-$StandardCreator@VAppItemList@@@3@@Dir.c)
 *     ?Register@?$ClassInfo@VAppItemListContainer@@VElement@DirectUI@@V?$StandardCreator@VAppItemListContainer@@@3@@DirectUI@@CGJPAUHINSTANCE__@@PBGPBQBUPropertyInfo@2@I_N@Z @ 0x1028C2A7 (-Register@-$ClassInfo@VAppItemListContainer@@VElement@DirectUI@@V-$StandardCreator@VAppItemListC.c)
 *     ?CreateElement@CDUIResourceManager@@QBEJPBGPAVElement@DirectUI@@1PAKPAPAV23@@Z @ 0x103CC94A (-CreateElement@CDUIResourceManager@@QBEJPBGPAVElement@DirectUI@@1PAKPAPAV23@@Z.c)
 *     ?InitThread@CDUIResourceManager@@QAEJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x103CD064 (-InitThread@CDUIResourceManager@@QAEJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 *     ?Register@?$ClassInfo@VCShellItemThumbnailElement@@VElement@DirectUI@@V?$StandardCreator@VCShellItemThumbnailElement@@@3@@DirectUI@@CGJPAUHINSTANCE__@@PBGPBQBUPropertyInfo@2@I_N@Z @ 0x103E2514 (-Register@-$ClassInfo@VCShellItemThumbnailElement@@VElement@DirectUI@@V-$StandardCreator@VCShell.c)
 */

int __thiscall CImmersiveOpenWithUI::_CreateAndSetFlyoutContent(CImmersiveOpenWithUI *this)
{
  int inited; // esi
  int *v3; // ebx
  int *v4; // eax
  int v5; // esi
  int v6; // ebx
  int *v7; // eax
  int v8; // esi
  int v9; // eax
  int v11; // [esp-10h] [ebp-38h]
  int v12; // [esp-Ch] [ebp-34h]
  int v13; // [esp-Ch] [ebp-34h]
  int v14; // [esp-Ch] [ebp-34h]
  int v15; // [esp-8h] [ebp-30h]
  int v16; // [esp-8h] [ebp-30h]
  int v17; // [esp-8h] [ebp-30h]
  int v18; // [esp-8h] [ebp-30h]
  int v19; // [esp-4h] [ebp-2Ch]
  int v20; // [esp-4h] [ebp-2Ch]
  _DWORD v21[2]; // [esp+8h] [ebp-20h] BYREF
  int (__thiscall *v22)(const unsigned __int16 **, struct IPopupWindow *); // [esp+10h] [ebp-18h]
  int v23; // [esp+14h] [ebp-14h]
  int v24; // [esp+18h] [ebp-10h] BYREF
  int v25; // [esp+1Ch] [ebp-Ch] BYREF
  int v26; // [esp+20h] [ebp-8h] BYREF
  unsigned int v27; // [esp+24h] [ebp-4h] BYREF

  inited = CDUIResourceManager::InitThread(
             &g_ImmersiveOpenWithDUILifetimeManager,
             *((_DWORD *)this + 70) != 1 ? 196610 : 65538,
             0);
  if ( inited >= 0 )
  {
    *((_BYTE *)this + 36) = 1;
    inited = RegisterPVLBehaviorFactory();
    if ( inited >= 0 )
    {
      inited = DirectUI::ClassInfo<AppItemList,DirectUI::Selector,DirectUI::StandardCreator<AppItemList>>::Register(
                 v12,
                 v15,
                 v19);
      if ( inited >= 0 )
      {
        inited = DirectUI::ClassInfo<AppItemListContainer,DirectUI::Element,DirectUI::StandardCreator<AppItemListContainer>>::Register(
                   v13,
                   v16,
                   v20);
        if ( inited >= 0 )
        {
          inited = DirectUI::ClassInfo<CShellItemThumbnailElement,DirectUI::Element,DirectUI::StandardCreator<CShellItemThumbnailElement>>::Register(
                     v11,
                     v14,
                     v17);
          if ( inited < 0 )
            goto LABEL_21;
          v27 = 0;
          v3 = (int *)((char *)this + 44);
          inited = CDUIResourceManager::CreateElement(
                     (CDUIResourceManager *)&g_ImmersiveOpenWithDUILifetimeManager,
                     L"ImmersiveOpenWithFlyout",
                     0,
                     0,
                     &v27,
                     (struct DirectUI::Element **)this + 11);
          if ( inited < 0 )
            goto LABEL_21;
          inited = CSafeElementListenerPtr<DirectUI::Element>::AssignListener((_DWORD *)this + 61, *v3, (int)this + 28);
          if ( inited < 0 )
            goto LABEL_21;
          inited = CImmersiveOpenWithUI::_InitializeTopologies(this);
          if ( inited < 0 )
            goto LABEL_21;
          inited = DirectUI::Element::SetVisible((DirectUI::Element *)*v3, 1);
          if ( inited < 0 )
            goto LABEL_21;
          DirectUI::Element::EndDefer((DirectUI::Element *)*v3, v27);
          inited = (*(int (__thiscall **)(_DWORD, _DWORD, int))(**((_DWORD **)this + 10) + 172))(
                     *(_DWORD *)(**((_DWORD **)this + 10) + 172),
                     *((_DWORD *)this + 10),
                     *v3);
          if ( inited < 0 )
            goto LABEL_21;
          CImmersiveOpenWithUI::InitializeFocus(this);
          v21[0] = this;
          v22 = CImmersiveOpenWithUI::OnDismissCommand;
          v23 = 0;
          v4 = Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long____stdcall_IPopupEventHandler::___IPopupWindow____::DelegateInvokeHelper_IPopupEventHandler__lambda_e37cacdd36039e9cd15827e838130a22___1_IPopupWindow_____lambda_e37cacdd36039e9cd15827e838130a22___(
                 &v26,
                 v21);
          v5 = *v4;
          *v4 = 0;
          v24 = v5;
          if ( v26 )
          {
            v18 = v26;
            v26 = 0;
            Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem *,IInspectable *>>::Release(v18);
          }
          if ( v5 )
            inited = (*(int (__thiscall **)(_DWORD, _DWORD, int))(**((_DWORD **)this + 10) + 84))(
                       *(_DWORD *)(**((_DWORD **)this + 10) + 84),
                       *((_DWORD *)this + 10),
                       v5);
          else
            inited = -2147024882;
          if ( inited >= 0 )
          {
            v6 = *((_DWORD *)this + 10);
            v23 = 0;
            v21[0] = this;
            v22 = (int (__thiscall *)(const unsigned __int16 **, struct IPopupWindow *))CImmersiveOpenWithUI::OnDestroyEvent;
            v7 = Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long____stdcall_IPopupEventHandler::___IPopupWindow____::DelegateInvokeHelper_IPopupEventHandler__lambda_e37cacdd36039e9cd15827e838130a22___1_IPopupWindow_____lambda_e37cacdd36039e9cd15827e838130a22___(
                   &v26,
                   v21);
            v8 = *v7;
            *v7 = 0;
            v9 = v26;
            v25 = v8;
            if ( v26 )
            {
              v26 = 0;
              Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem *,IInspectable *>>::Release(v9);
            }
            inited = (*(int (__thiscall **)(_DWORD, int, int))(*(_DWORD *)v6 + 160))(
                       *(_DWORD *)(*(_DWORD *)v6 + 160),
                       v6,
                       v8);
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v25);
          }
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v24);
          if ( inited < 0 )
LABEL_21:
            DirectUI::Element::Destroy(*((DirectUI::Element **)this + 11), 1);
        }
      }
    }
  }
  return inited;
}
