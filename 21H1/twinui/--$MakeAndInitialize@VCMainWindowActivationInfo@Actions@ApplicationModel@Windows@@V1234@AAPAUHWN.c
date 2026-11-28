/*
 * XREFs of ??$MakeAndInitialize@VCMainWindowActivationInfo@Actions@ApplicationModel@Windows@@V1234@AAPAUHWND__@@PAUHSTRING__@@W4ViewSizePreference@ViewManagement@UI@4@@Details@WRL@Microsoft@@YGJPAPAVCMainWindowActivationInfo@Actions@ApplicationModel@Windows@@AAPAUHWND__@@$$QAPAUHSTRING__@@$$QAW4ViewSizePreference@ViewManagement@UI@6@@Z @ 0x101BEF17
 * Callers:
 *     ??R_lambda_eeaba1764d6ddada1fbbe8973f21f260_@@QAEJAAVCNoResult@Internal@Windows@@@Z @ 0x101C0FE7 (--R_lambda_eeaba1764d6ddada1fbbe8973f21f260_@@QAEJAAVCNoResult@Internal@Windows@@@Z.c)
 *     ?_ExecuteActionThroughActivationFramework@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IAEJPAUIActivatedEventArgs@Activation@45@PAUHSTRING__@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@_KW4ActivationSource@2345@1PAUHWND__@@1@Z @ 0x10222927 (-_ExecuteActionThroughActivationFramework@ContactActionControlItemBase@Internal@Contacts@Applica.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QAEJABQAUHSTRING__@@@Z @ 0x100A5765 (-Set@HString@Wrappers@WRL@Microsoft@@QAEJABQAUHSTRING__@@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?Attach@?$ComPtr@VCAppCrusherPopup@@@WRL@Microsoft@@QAEXPAVCAppCrusherPopup@@@Z @ 0x101330CC (-Attach@-$ComPtr@VCAppCrusherPopup@@@WRL@Microsoft@@QAEXPAVCAppCrusherPopup@@@Z.c)
 *     ??0CMainWindowActivationInfo@Actions@ApplicationModel@Windows@@QAE@XZ @ 0x101C042A (--0CMainWindowActivationInfo@Actions@ApplicationModel@Windows@@QAE@XZ.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<Windows::ApplicationModel::Actions::CMainWindowActivationInfo,Windows::ApplicationModel::Actions::CMainWindowActivationInfo,HWND__ * &,HSTRING__ *,enum Windows::UI::ViewManagement::ViewSizePreference>(
        _DWORD *a1,
        int *a2,
        HSTRING *a3,
        _DWORD *a4)
{
  HRESULT v4; // ebx
  Windows::ApplicationModel::Actions::CMainWindowActivationInfo *v6; // eax
  int v7; // eax
  int v8; // edi
  _DWORD *v9; // esi
  HSTRING *v10; // ecx
  HRESULT v11; // eax
  HSTRING v14; // [esp+Ch] [ebp-8h] BYREF
  int v15; // [esp+10h] [ebp-4h] BYREF

  v4 = 0;
  *a1 = 0;
  v6 = (Windows::ApplicationModel::Actions::CMainWindowActivationInfo *)operator new(0x58u);
  if ( !v6 )
    return -2147024882;
  v7 = Windows::ApplicationModel::Actions::CMainWindowActivationInfo::CMainWindowActivationInfo(v6);
  v15 = 0;
  Microsoft::WRL::ComPtr<CAppCrusherPopup>::Attach(&v15, v7);
  v8 = *a2;
  v9 = (_DWORD *)v15;
  v14 = *a3;
  v10 = (HSTRING *)(v15 + 60);
  *(_DWORD *)(v15 + 64) = *a4;
  v11 = Microsoft::WRL::Wrappers::HString::Set(v10, &v14);
  if ( v11 < 0 )
  {
    v4 = v11;
  }
  else
  {
    v9[12] = v8;
    (*(void (__thiscall **)(_DWORD, _DWORD *))(*v9 + 4))(*(_DWORD *)(*v9 + 4), v9);
    *a1 = v9;
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v15);
  return v4;
}
