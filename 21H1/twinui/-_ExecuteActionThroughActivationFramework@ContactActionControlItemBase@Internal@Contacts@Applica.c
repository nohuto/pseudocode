/*
 * XREFs of ?_ExecuteActionThroughActivationFramework@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IAEJPAUIActivatedEventArgs@Activation@45@PAUHSTRING__@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@_KW4ActivationSource@2345@1PAUHWND__@@1@Z @ 0x10222927
 * Callers:
 *     ?ExecuteAction@CallActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UAGJ_K0W4ActivationSource@2345@PAUHSTRING__@@@Z @ 0x10220DA0 (-ExecuteAction@CallActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UAGJ_K0W4Activa.c)
 *     ?ExecuteAction@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UAGJ_K0W4ActivationSource@2345@PAUHSTRING__@@@Z @ 0x10220E80 (-ExecuteAction@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UAGJ_K0W4Activat.c)
 *     ?ExecuteAction@MessageActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UAGJ_K0W4ActivationSource@2345@PAUHSTRING__@@@Z @ 0x10220EF0 (-ExecuteAction@MessageActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UAGJ_K0W4Act.c)
 *     ?ExecuteAction@PostActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UAGJ_K0W4ActivationSource@2345@PAUHSTRING__@@@Z @ 0x10220FA0 (-ExecuteAction@PostActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UAGJ_K0W4Activa.c)
 *     ?ExecuteAction@VideoCallActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UAGJ_K0W4ActivationSource@2345@PAUHSTRING__@@@Z @ 0x10221050 (-ExecuteAction@VideoCallActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UAGJ_K0W4A.c)
 *     ?_ExecuteActionThroughLaunch@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IAEJ_KW4ActivationSource@2345@PAUHSTRING__@@PAUHWND__@@@Z @ 0x10222B06 (-_ExecuteActionThroughLaunch@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Win.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$As@UIActionActivationInfo@Actions@ApplicationModel@Windows@@@?$ComPtr@VCMainWindowActivationInfo@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIActionActivationInfo@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x101BDC8A (--$As@UIActionActivationInfo@Actions@ApplicationModel@Windows@@@-$ComPtr@VCMainWindowActivationI.c)
 *     ??$MakeAndInitialize@VCActionArgs@Actions@ApplicationModel@Windows@@V1234@AAPAUHSTRING__@@AAPAUIActivatedEventArgs@Activation@34@PAUIActionActivationInfo@234@@Details@WRL@Microsoft@@YGJPAPAVCActionArgs@Actions@ApplicationModel@Windows@@AAPAUHSTRING__@@AAPAUIActivatedEventArgs@Activation@56@$$QAPAUIActionActivationInfo@456@@Z @ 0x101BEB5C (--$MakeAndInitialize@VCActionArgs@Actions@ApplicationModel@Windows@@V1234@AAPAUHSTRING__@@AAPAUI.c)
 *     ??$MakeAndInitialize@VCMainWindowActivationInfo@Actions@ApplicationModel@Windows@@V1234@AAPAUHWND__@@PAUHSTRING__@@W4ViewSizePreference@ViewManagement@UI@4@@Details@WRL@Microsoft@@YGJPAPAVCMainWindowActivationInfo@Actions@ApplicationModel@Windows@@AAPAUHWND__@@$$QAPAUHSTRING__@@$$QAW4ViewSizePreference@ViewManagement@UI@6@@Z @ 0x101BEF17 (--$MakeAndInitialize@VCMainWindowActivationInfo@Actions@ApplicationModel@Windows@@V1234@AAPAUHWN.c)
 *     ?_CreateActionItem@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IAEXPAUHSTRING__@@@Z @ 0x102226CB (-_CreateActionItem@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IAEX.c)
 *     ?_UpdateContactPreference@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IAEXXZ @ 0x10222E37 (-_UpdateContactPreference@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Window.c)
 *     ?SerializeContactActionActivationContext@Internal@Contacts@ApplicationModel@Windows@@YGJPAUIActivatedEventArgs@Activation@34@PAPAUHSTRING__@@@Z @ 0x10228C6B (-SerializeContactActionActivationContext@Internal@Contacts@ApplicationModel@Windows@@YGJPAUIActi.c)
 */

HRESULT __thiscall Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase::_ExecuteActionThroughActivationFramework(
        HSTRING *this,
        struct IUnknown *a2,
        HSTRING a3,
        HSTRING a4,
        HWND hWnd,
        int a6,
        int a7,
        HSTRING a8,
        int a9,
        HSTRING string)
{
  HRESULT v11; // esi
  BOOL v12; // eax
  int v13; // edi
  HSTRING v14; // edi
  Windows::ApplicationModel::Contacts::Internal *v16; // [esp+18h] [ebp-20h]
  struct Windows::ApplicationModel::Activation::IActivatedEventArgs *v17; // [esp+1Ch] [ebp-1Ch]
  HSTRING *v18; // [esp+20h] [ebp-18h]
  int v19; // [esp+24h] [ebp-14h] BYREF
  Windows::ApplicationModel::Actions::CActionArgsImpl *v20; // [esp+28h] [ebp-10h] BYREF
  LPVOID ppv; // [esp+2Ch] [ebp-Ch] BYREF
  HSTRING v22; // [esp+30h] [ebp-8h] BYREF
  HSTRING v23; // [esp+34h] [ebp-4h] BYREF

  ppv = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  v11 = CoCreateInstance(
          &_GUID_2b32ecc3_c3bb_4701_82bb_eb7fe370d999,
          0,
          4u,
          &_GUID_515fed51_6f4d_45cb_845f_148f7765e829,
          &ppv);
  if ( v11 >= 0 )
  {
    v12 = IsWindow(hWnd);
    v19 = 0;
    v22 = v12 ? (HSTRING)hWnd : 0;
    v23 = a4;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v19);
    v11 = Microsoft::WRL::Details::MakeAndInitialize<Windows::ApplicationModel::Actions::CMainWindowActivationInfo,Windows::ApplicationModel::Actions::CMainWindowActivationInfo,HWND__ * &,HSTRING__ *,enum Windows::UI::ViewManagement::ViewSizePreference>(
            &v19,
            (int *)&v22,
            &a8,
            &v23);
    if ( v11 >= 0 )
    {
      v13 = a7;
      v11 = (*(int (__thiscall **)(_DWORD, int, int))(*(_DWORD *)(v19 + 52) + 36))(
              *(_DWORD *)(*(_DWORD *)(v19 + 52) + 36),
              v19 + 52,
              `Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase::s_GetSearchViewFromActivationSource'::`2'::s_SearchViewMap[a7]);
      if ( v11 >= 0 )
      {
        if ( v13 == 1 || v13 == 3 )
          (*(void (__thiscall **)(_DWORD, int, int, int))(*(_DWORD *)(v19 + 52) + 44))(
            *(_DWORD *)(*(_DWORD *)(v19 + 52) + 44),
            v19 + 52,
            a9,
            a9 >> 31);
        v23 = 0;
        v11 = Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::CMainWindowActivationInfo>::As<Windows::ApplicationModel::Actions::IActionActivationInfo>(
                &v19,
                (int *)&v23);
        if ( v11 >= 0 )
        {
          v20 = 0;
          v22 = v23;
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v20);
          v11 = Microsoft::WRL::Details::MakeAndInitialize<Windows::ApplicationModel::Actions::CActionArgs,Windows::ApplicationModel::Actions::CActionArgs,HSTRING__ * &,Windows::ApplicationModel::Activation::IActivatedEventArgs * &,Windows::ApplicationModel::Actions::IActionActivationInfo *>(
                  &v20,
                  &a3,
                  &a2,
                  (struct Windows::ApplicationModel::Actions::IActionActivationInfo **)&v22);
          if ( v11 >= 0 )
          {
            v14 = string;
            if ( string && !WindowsIsStringEmpty(string) )
              v11 = (*(int (__thiscall **)(_DWORD, Windows::ApplicationModel::Actions::CActionArgsImpl *, HSTRING))(*(_DWORD *)v20 + 32))(
                      *(_DWORD *)(*(_DWORD *)v20 + 32),
                      v20,
                      v14);
            if ( v11 >= 0 )
            {
              v11 = (*(int (__thiscall **)(_DWORD, LPVOID, Windows::ApplicationModel::Actions::CActionArgsImpl *))(*(_DWORD *)ppv + 24))(
                      *(_DWORD *)(*(_DWORD *)ppv + 24),
                      ppv,
                      v20);
              if ( v11 >= 0 )
              {
                WindowsDeleteString(0);
                v22 = 0;
                if ( Windows::ApplicationModel::Contacts::Internal::SerializeContactActionActivationContext(
                       v16,
                       v17,
                       v18) >= 0 )
                  Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase::_CreateActionItem(
                    this,
                    v22);
                Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase::_UpdateContactPreference((Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase *)this);
                WindowsDeleteString(v22);
              }
            }
          }
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v20);
        }
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v23);
      }
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v19);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  return v11;
}
