/*
 * XREFs of ?_CreatePopupWindow@CLockScreenApplicationFlyout@@AAEJPAVElement@DirectUI@@PAPAUIPopupWindow@@@Z @ 0x102B12B0
 * Callers:
 *     ?_ShowSynchronous@CLockScreenApplicationFlyout@@AAEJXZ @ 0x102B1B22 (-_ShowSynchronous@CLockScreenApplicationFlyout@@AAEJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$ITypedEventHandler@PAVAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@@PAUIInspectable@@@Foundation@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100A7B30 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$ITypedEventHan.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long_(__stdcall_IPopupEventHandler::_)(IPopupWindow__)_::DelegateInvokeHelper_IPopupEventHandler__lambda_e37cacdd36039e9cd15827e838130a22___1_IPopupWindow_____lambda_e37cacdd36039e9cd15827e838130a22___ @ 0x101A3688 (Microsoft--WRL--Details--Make_Microsoft--WRL--Details--DelegateArgTraits_long_(__stdcall_IPopupE.c)
 *     ?GetScaleFactorForPart@CLauncherSettings@@QAE?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x102B01E5 (-GetScaleFactorForPart@CLauncherSettings@@QAE-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
 *     ?FlyoutPlacementFromDockLocation@@YG?AW4FLYOUT_PLACEMENT@@ABW4LSAM_DOCK_LOCATION@@@Z @ 0x102B06CC (-FlyoutPlacementFromDockLocation@@YG-AW4FLYOUT_PLACEMENT@@ABW4LSAM_DOCK_LOCATION@@@Z.c)
 */

HRESULT __thiscall CLockScreenApplicationFlyout::_CreatePopupWindow(
        CLockScreenApplicationFlyout *this,
        struct DirectUI::Element *a2,
        struct IPopupWindow **a3)
{
  HRESULT v4; // edi
  int v5; // eax
  int v6; // ecx
  LPVOID v7; // esi
  int v8; // edi
  int v9; // eax
  int *v10; // eax
  int v11; // esi
  struct IPopupWindow *v12; // ecx
  int v14; // [esp-4h] [ebp-34h]
  struct IPopupWindow *v15; // [esp-4h] [ebp-34h]
  CLockScreenApplicationFlyout *v16; // [esp+10h] [ebp-20h] BYREF
  int (__thiscall *v17)(CLockScreenApplicationFlyout *__hidden, struct IPopupWindow *); // [esp+18h] [ebp-18h] BYREF
  int v18; // [esp+1Ch] [ebp-14h] BYREF
  int ScaleFactorForPart; // [esp+24h] [ebp-Ch] BYREF
  LPVOID ppv; // [esp+28h] [ebp-8h] BYREF
  struct IPopupWindow *v21; // [esp+2Ch] [ebp-4h] BYREF

  *a3 = 0;
  v4 = CoCreateInstance(&CLSID_PopupWindowFactory, 0, 1u, &_GUID_6a0017fe_df25_46eb_8a96_38df889cb5b1, &ppv);
  if ( v4 >= 0 )
  {
    v4 = (*(int (__thiscall **)(_DWORD, LPVOID, _DWORD))(*(_DWORD *)ppv + 16))(*(_DWORD *)(*(_DWORD *)ppv + 16), ppv, 0);
    if ( v4 >= 0 )
    {
      if ( *((_DWORD *)this + 5) )
      {
        v7 = ppv;
        v8 = *(_DWORD *)ppv;
        v9 = FlyoutPlacementFromDockLocation((_DWORD *)this + 5);
        v5 = (*(int (__thiscall **)(_DWORD, LPVOID, _DWORD, char *, int, struct IPopupWindow **))(v8 + 24))(
               *(_DWORD *)(v8 + 24),
               v7,
               *((_DWORD *)this + 6),
               (char *)this + 28,
               v9,
               &v21);
      }
      else
      {
        v17 = (int (__thiscall *)(CLockScreenApplicationFlyout *__hidden, struct IPopupWindow *))*((_DWORD *)this + 7);
        v18 = *((_DWORD *)this + 8);
        v5 = (*(int (__thiscall **)(_DWORD, LPVOID, _DWORD, int (__thiscall **)(CLockScreenApplicationFlyout *__hidden, struct IPopupWindow *), struct IPopupWindow **))(*(_DWORD *)ppv + 32))(
               *(_DWORD *)(*(_DWORD *)ppv + 32),
               ppv,
               *((_DWORD *)this + 6),
               &v17,
               &v21);
      }
      v4 = v5;
      if ( v5 >= 0 )
      {
        ScaleFactorForPart = CLauncherSettings::GetScaleFactorForPart(v6);
        v4 = (*(int (__fastcall **)(_DWORD, int, struct IPopupWindow *, int))(*(_DWORD *)v21 + 116))(
               *(_DWORD *)(*(_DWORD *)v21 + 116),
               339 * ScaleFactorForPart % 100,
               v21,
               339 * ScaleFactorForPart / 100);
        if ( v4 >= 0 )
        {
          v4 = (*(int (__fastcall **)(_DWORD, int, struct IPopupWindow *, int))(*(_DWORD *)v21 + 112))(
                 *(_DWORD *)(*(_DWORD *)v21 + 112),
                 344 * ScaleFactorForPart % 100,
                 v21,
                 344 * ScaleFactorForPart / 100);
          if ( v4 >= 0 )
          {
            v4 = (*(int (__thiscall **)(_DWORD, struct IPopupWindow *, char *))(*(_DWORD *)v21 + 16))(
                   *(_DWORD *)(*(_DWORD *)v21 + 16),
                   v21,
                   (char *)this + 62);
            if ( v4 >= 0 )
            {
              v16 = this;
              v17 = CLockScreenApplicationFlyout::_OnDismissCommand;
              v18 = 0;
              v10 = Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long____stdcall_IPopupEventHandler::___IPopupWindow____::DelegateInvokeHelper_IPopupEventHandler__lambda_e37cacdd36039e9cd15827e838130a22___1_IPopupWindow_____lambda_e37cacdd36039e9cd15827e838130a22___(
                      &ScaleFactorForPart,
                      &v16);
              v11 = *v10;
              *v10 = 0;
              v18 = v11;
              if ( ScaleFactorForPart )
              {
                v14 = ScaleFactorForPart;
                ScaleFactorForPart = 0;
                Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem *,IInspectable *>>::Release(v14);
              }
              v4 = (*(int (__thiscall **)(_DWORD, struct IPopupWindow *, int))(*(_DWORD *)v21 + 84))(
                     *(_DWORD *)(*(_DWORD *)v21 + 84),
                     v21,
                     v11);
              Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v18);
              if ( v4 >= 0 )
              {
                v4 = (*(int (__thiscall **)(_DWORD, struct IPopupWindow *, struct DirectUI::Element *))(*(_DWORD *)v21 + 172))(
                       *(_DWORD *)(*(_DWORD *)v21 + 172),
                       v21,
                       a2);
                if ( v4 >= 0 )
                {
                  v12 = v21;
                  v15 = v21;
                  *a3 = v21;
                  (*(void (__thiscall **)(_DWORD, struct IPopupWindow *))(*(_DWORD *)v12 + 4))(
                    *(_DWORD *)(*(_DWORD *)v12 + 4),
                    v15);
                }
              }
            }
          }
        }
        (*(void (__thiscall **)(_DWORD, struct IPopupWindow *))(*(_DWORD *)v21 + 8))(
          *(_DWORD *)(*(_DWORD *)v21 + 8),
          v21);
      }
    }
    (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return v4;
}
