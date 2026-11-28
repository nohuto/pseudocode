/*
 * XREFs of ?Initialize@SettingsController@@IAEJPAVSettingsUI@@PAVAppInfo@@@Z @ 0x1035F437
 * Callers:
 *     ?Create@SettingsController@@SGJPAVSettingsUI@@PAVAppInfo@@PAPAV1@@Z @ 0x1035F335 (-Create@SettingsController@@SGJPAVSettingsUI@@PAVAppInfo@@PAPAV1@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$ITypedEventHandler@PAVAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@@PAUIInspectable@@@Foundation@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100A7B30 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$ITypedEventHan.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPBGZZ @ 0x100B6C30 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJP.c)
 *     ??4?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QAEAAV012@PAUIExtensionListItem@@@Z @ 0x100C5FC2 (--4-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QAEAAV012@PAUIExtensionListItem@@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?CreateInstance@TaskScheduler@shell@@SGJABU_GUID@@PAPAV12@@Z @ 0x100D8092 (-CreateInstance@TaskScheduler@shell@@SGJABU_GUID@@PAPAV12@@Z.c)
 *     Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long_(__stdcall_IPopupEventHandler::_)(IPopupWindow__)_::DelegateInvokeHelper_IPopupEventHandler__lambda_e37cacdd36039e9cd15827e838130a22___1_IPopupWindow_____lambda_e37cacdd36039e9cd15827e838130a22___ @ 0x101A3688 (Microsoft--WRL--Details--Make_Microsoft--WRL--Details--DelegateArgTraits_long_(__stdcall_IPopupE.c)
 *     shell::TaskScheduler::AddTask__lambda_52c29fa7a09ac082f19617b063a4a41e___ @ 0x1035EAF2 (shell--TaskScheduler--AddTask__lambda_52c29fa7a09ac082f19617b063a4a41e___.c)
 *     ??4?$ComPtr@VAppInfo@@@WRL@Microsoft@@QAEAAV012@PAVAppInfo@@@Z @ 0x1035EF9E (--4-$ComPtr@VAppInfo@@@WRL@Microsoft@@QAEAAV012@PAVAppInfo@@@Z.c)
 *     ?_InitContextAndSystemSettingsState@SettingsController@@AAEXXZ @ 0x1035FD5D (-_InitContextAndSystemSettingsState@SettingsController@@AAEXXZ.c)
 *     ?_ScheduleLoadAppCommands@SettingsController@@AAEJXZ @ 0x10360033 (-_ScheduleLoadAppCommands@SettingsController@@AAEJXZ.c)
 *     ?_ShowSystemAppCommands@SettingsController@@AAEXXZ @ 0x1036022A (-_ShowSystemAppCommands@SettingsController@@AAEXXZ.c)
 *     ?_StartTimers@SettingsController@@AAEJXZ @ 0x103602A8 (-_StartTimers@SettingsController@@AAEJXZ.c)
 *     ?_StopTimers@SettingsController@@AAEXXZ @ 0x10360447 (-_StopTimers@SettingsController@@AAEXXZ.c)
 */

int __thiscall SettingsController::Initialize(SettingsController *this, struct SettingsUI *a2, struct AppInfo *a3)
{
  int v4; // ebx
  DirectUI::Element *v5; // ecx
  unsigned __int16 v6; // ax
  struct DirectUI::Element *Descendent; // eax
  int v8; // eax
  int *v9; // eax
  int v10; // esi
  int v11; // eax
  int v12; // eax
  _DWORD **v13; // ecx
  _DWORD v15[4]; // [esp+Ch] [ebp-18h] BYREF
  int v16; // [esp+1Ch] [ebp-8h] BYREF
  int v17; // [esp+20h] [ebp-4h] BYREF

  Microsoft::WRL::ComPtr<AppInfo>::operator=((AppInfo **)this + 9, (volatile signed __int32 *)a3);
  Microsoft::WRL::ComPtr<IExtensionListItem>::operator=((int *)this + 8, *((_DWORD *)a2 + 37));
  v4 = CSafeElementProxy::Initialize(this, a2);
  if ( v4 >= 0 )
  {
    v5 = (DirectUI::Element *)*((_DWORD *)this + 25);
    if ( v5 )
      DirectUI::Element::RemoveListener(v5, (SettingsController *)((char *)this + 96));
    *((_DWORD *)this + 25) = a2;
    v4 = DirectUI::Element::AddListener(a2, (SettingsController *)((char *)this + 96));
    if ( v4 >= 0 )
    {
      v4 = DirectUI::Element::AddListener(a2, this != 0 ? (SettingsController *)((char *)this + 28) : 0);
      if ( v4 >= 0 )
      {
        v6 = StrToID(L"eApplicationPaneEmpty");
        Descendent = DirectUI::Element::FindDescendent(a2, v6);
        *((_DWORD *)this + 11) = Descendent;
        v4 = Descendent != 0 ? 0 : -2147467259;
      }
    }
    else
    {
      *((_DWORD *)this + 25) = 0;
    }
  }
  SettingsController::_InitContextAndSystemSettingsState(this);
  if ( v4 >= 0 )
  {
    v8 = *(_DWORD *)(*((_DWORD *)this + 9) + 8);
    if ( v8 == 1 )
    {
      if ( !*((_BYTE *)this + 40) )
      {
        if ( SettingsController::_StartTimers(this) >= 0 )
        {
          v15[3] = 0;
          v15[0] = this;
          v15[2] = SettingsController::OnDismissCommand;
          v9 = Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long____stdcall_IPopupEventHandler::___IPopupWindow____::DelegateInvokeHelper_IPopupEventHandler__lambda_e37cacdd36039e9cd15827e838130a22___1_IPopupWindow_____lambda_e37cacdd36039e9cd15827e838130a22___(
                 &v17,
                 v15);
          v10 = *v9;
          *v9 = 0;
          v11 = v17;
          v16 = v10;
          if ( v17 )
          {
            v17 = 0;
            Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem *,IInspectable *>>::Release(v11);
          }
          if ( v10 )
            v12 = (*(int (__thiscall **)(_DWORD, _DWORD, int))(**((_DWORD **)this + 8) + 84))(
                    *(_DWORD *)(**((_DWORD **)this + 8) + 84),
                    *((_DWORD *)this + 8),
                    v10);
          else
            v12 = -2147024882;
          if ( v12 < 0
            || shell::TaskScheduler::CreateInstance(
                 (const struct _GUID *)dword_1008F474,
                 (shell::TaskScheduler **)this + 26) < 0
            || (v13 = (_DWORD **)*((_DWORD *)this + 26),
                v17 = *((_DWORD *)a3 + 3),
                shell::TaskScheduler::AddTask__lambda_52c29fa7a09ac082f19617b063a4a41e___(v13, (int)&v17),
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                  (int)this + 72,
                  (int)L"ms-windows-store:Review?PFN=%s",
                  *(_DWORD *)(*((_DWORD *)this + 9) + 76)) < 0)
            || Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                 (int)this + 84,
                 (int)L"ms-windows-store:PDP?PFN=%s&anchor=Details",
                 *(_DWORD *)(*((_DWORD *)this + 9) + 76)) < 0 )
          {
            SettingsController::_StopTimers(this);
          }
          else
          {
            SettingsController::_ScheduleLoadAppCommands(this);
            *((_BYTE *)a2 + 156) = 0;
          }
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v16);
        }
        return v4;
      }
    }
    else if ( !v8 )
    {
      return v4;
    }
    SettingsController::_ShowSystemAppCommands(this);
    *((_DWORD *)a2 + 40) = *((_DWORD *)this + 17);
  }
  return v4;
}
