/*
 * XREFs of ?Initialize@AccountsSettingsController@@IAEJPAVAccountsSettingsUI@@PAVAppInfo@@_N@Z @ 0x103624BF
 * Callers:
 *     ?Create@AccountsSettingsController@@SGJPAVAccountsSettingsUI@@PAVAppInfo@@_NPAPAV1@@Z @ 0x103623F2 (-Create@AccountsSettingsController@@SGJPAVAccountsSettingsUI@@PAVAppInfo@@_NPAPAV1@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$ITypedEventHandler@PAVAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@@PAUIInspectable@@@Foundation@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100A7B30 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$ITypedEventHan.c)
 *     ??4?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QAEAAV012@PAUIExtensionListItem@@@Z @ 0x100C5FC2 (--4-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QAEAAV012@PAUIExtensionListItem@@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?CreateInstance@TaskScheduler@shell@@SGJABU_GUID@@PAPAV12@@Z @ 0x100D8092 (-CreateInstance@TaskScheduler@shell@@SGJABU_GUID@@PAPAV12@@Z.c)
 *     Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long_(__stdcall_IPopupEventHandler::_)(IPopupWindow__)_::DelegateInvokeHelper_IPopupEventHandler__lambda_e37cacdd36039e9cd15827e838130a22___1_IPopupWindow_____lambda_e37cacdd36039e9cd15827e838130a22___ @ 0x101A3688 (Microsoft--WRL--Details--Make_Microsoft--WRL--Details--DelegateArgTraits_long_(__stdcall_IPopupE.c)
 *     shell::TaskScheduler::AddTask__lambda_52c29fa7a09ac082f19617b063a4a41e___ @ 0x1035EAF2 (shell--TaskScheduler--AddTask__lambda_52c29fa7a09ac082f19617b063a4a41e___.c)
 *     ??4?$ComPtr@VAppInfo@@@WRL@Microsoft@@QAEAAV012@PAVAppInfo@@@Z @ 0x1035EF9E (--4-$ComPtr@VAppInfo@@@WRL@Microsoft@@QAEAAV012@PAVAppInfo@@@Z.c)
 *     ?_ScheduleLoadAppAccountSettings@AccountsSettingsController@@AAEJXZ @ 0x10362C85 (-_ScheduleLoadAppAccountSettings@AccountsSettingsController@@AAEJXZ.c)
 *     ?_StartTimers@AccountsSettingsController@@AAEJXZ @ 0x10362EC4 (-_StartTimers@AccountsSettingsController@@AAEJXZ.c)
 *     ?_StopTimers@AccountsSettingsController@@AAEXXZ @ 0x10363063 (-_StopTimers@AccountsSettingsController@@AAEXXZ.c)
 */

int __thiscall AccountsSettingsController::Initialize(
        AccountsSettingsController *this,
        struct AccountsSettingsUI *a2,
        struct AppInfo *a3,
        bool a4)
{
  int v5; // edi
  DirectUI::Element *v6; // ecx
  unsigned __int16 v7; // ax
  struct DirectUI::Element *Descendent; // eax
  int *v9; // eax
  int v10; // esi
  int v11; // eax
  int v12; // eax
  _DWORD **v13; // ecx
  _DWORD v15[4]; // [esp+Ch] [ebp-18h] BYREF
  int v16; // [esp+1Ch] [ebp-8h] BYREF
  int v17; // [esp+20h] [ebp-4h] BYREF

  *((_BYTE *)this + 124) = a4;
  Microsoft::WRL::ComPtr<AppInfo>::operator=((AppInfo **)this + 9, (volatile signed __int32 *)a3);
  Microsoft::WRL::ComPtr<IExtensionListItem>::operator=((int *)this + 8, *((_DWORD *)a2 + 37));
  v5 = CSafeElementProxy::Initialize(this, a2);
  if ( v5 >= 0 )
  {
    v6 = (DirectUI::Element *)*((_DWORD *)this + 15);
    if ( v6 )
      DirectUI::Element::RemoveListener(v6, (AccountsSettingsController *)((char *)this + 56));
    *((_DWORD *)this + 15) = a2;
    v5 = DirectUI::Element::AddListener(a2, (AccountsSettingsController *)((char *)this + 56));
    if ( v5 >= 0 )
    {
      v5 = DirectUI::Element::AddListener(a2, (AccountsSettingsController *)((char *)this + 28));
      if ( v5 >= 0 )
      {
        v7 = StrToID(L"eApplicationPaneEmpty");
        Descendent = DirectUI::Element::FindDescendent(a2, v7);
        *((_DWORD *)this + 10) = Descendent;
        v5 = Descendent != 0 ? 0 : -2147467259;
        if ( Descendent )
        {
          if ( *(_DWORD *)(*((_DWORD *)this + 9) + 8) == 1 && AccountsSettingsController::_StartTimers(this) >= 0 )
          {
            v15[3] = 0;
            v15[0] = this;
            v15[2] = AccountsSettingsController::OnDismissCommand;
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
                   (const struct _GUID *)dword_1008F62C,
                   (shell::TaskScheduler **)this + 16) < 0 )
            {
              AccountsSettingsController::_StopTimers(this);
            }
            else
            {
              v13 = (_DWORD **)*((_DWORD *)this + 16);
              v17 = *((_DWORD *)a3 + 3);
              shell::TaskScheduler::AddTask__lambda_52c29fa7a09ac082f19617b063a4a41e___(v13, (int)&v17);
              AccountsSettingsController::_ScheduleLoadAppAccountSettings(this);
              *((_BYTE *)a2 + 156) = 0;
            }
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v16);
          }
        }
      }
    }
    else
    {
      *((_DWORD *)this + 15) = 0;
    }
  }
  return v5;
}
