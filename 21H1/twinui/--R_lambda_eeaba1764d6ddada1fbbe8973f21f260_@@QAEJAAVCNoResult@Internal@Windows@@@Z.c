/*
 * XREFs of ??R_lambda_eeaba1764d6ddada1fbbe8973f21f260_@@QAEJAAVCNoResult@Internal@Windows@@@Z @ 0x101C0FE7
 * Callers:
 *     ?Run@?$COperationLambdaVar@$0A@V_lambda_eeaba1764d6ddada1fbbe8973f21f260_@@VCNoResult@Internal@Windows@@$$V@Internal@Windows@@UAEJW4AsyncStage@23@JAAVCNoResult@23@@Z @ 0x101C4F40 (-Run@-$COperationLambdaVar@$0A@V_lambda_eeaba1764d6ddada1fbbe8973f21f260_@@VCNoResult@Internal@W.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@VCLaunchActivatedEventArgs@@@WRL@Microsoft@@IAEKXZ @ 0x100A6346 (-InternalRelease@-$ComPtr@VCLaunchActivatedEventArgs@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$?0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z @ 0x100B21CC (--$-0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$As@UIActionActivationInfo@Actions@ApplicationModel@Windows@@@?$ComPtr@VCMainWindowActivationInfo@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIActionActivationInfo@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x101BDC8A (--$As@UIActionActivationInfo@Actions@ApplicationModel@Windows@@@-$ComPtr@VCMainWindowActivationI.c)
 *     ??$MakeAndInitialize@VCAppointmentsProviderShowTimeFrameActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@AAUDateTime@Foundation@5@AAUTimeSpan@75@@Details@WRL@Microsoft@@YGJPAPAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@AAUDateTime@Foundation@6@AAUTimeSpan@86@@Z @ 0x101BEE5D (--$MakeAndInitialize@VCAppointmentsProviderShowTimeFrameActivatedEventArgs@@UIActivatedEventArgs.c)
 *     ??$MakeAndInitialize@VCMainWindowActivationInfo@Actions@ApplicationModel@Windows@@V1234@AAPAUHWND__@@PAUHSTRING__@@W4ViewSizePreference@ViewManagement@UI@4@@Details@WRL@Microsoft@@YGJPAPAVCMainWindowActivationInfo@Actions@ApplicationModel@Windows@@AAPAUHWND__@@$$QAPAUHSTRING__@@$$QAW4ViewSizePreference@ViewManagement@UI@6@@Z @ 0x101BEF17 (--$MakeAndInitialize@VCMainWindowActivationInfo@Actions@ApplicationModel@Windows@@V1234@AAPAUHWN.c)
 *     ?_ExecuteAppointmentAction@CBrokeredAppointmentsManager@@CGJPAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PBGPAUIActionActivationInfo@Actions@45@@Z @ 0x101C6196 (-_ExecuteAppointmentAction@CBrokeredAppointmentsManager@@CGJPAUIActivatedEventArgs@Activation@Ap.c)
 *     _McTemplateU0zq_EventWriteTransfer@16 @ 0x101C777D (_McTemplateU0zq_EventWriteTransfer@16.c)
 */

int __thiscall _lambda_eeaba1764d6ddada1fbbe8973f21f260_::operator()(int this, int a2)
{
  int v3; // eax
  int v4; // esi
  const unsigned __int16 *v6; // [esp+0h] [ebp-34h]
  const unsigned __int16 *v7; // [esp+0h] [ebp-34h]
  unsigned __int16 **v8; // [esp+4h] [ebp-30h]
  struct Windows::ApplicationModel::Actions::IActionActivationInfo *v9; // [esp+4h] [ebp-30h]
  int v10; // [esp+Ch] [ebp-28h] BYREF
  int v11; // [esp+10h] [ebp-24h] BYREF
  struct Windows::ApplicationModel::Activation::IActivatedEventArgs *v12; // [esp+14h] [ebp-20h] BYREF
  HSTRING_HEADER v13; // [esp+18h] [ebp-1Ch] BYREF

  v10 = 0;
  v11 = 2;
  v12 = *(struct Windows::ApplicationModel::Activation::IActivatedEventArgs **)(this + 16);
  v12 = *(struct Windows::ApplicationModel::Activation::IActivatedEventArgs **)(Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                                                                                  &v13,
                                                                                  (PCWSTR *)&v12,
                                                                                  (const unsigned __int16 *)v12,
                                                                                  v6,
                                                                                  v8)
                                                                              + 20);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v10);
  v3 = Microsoft::WRL::Details::MakeAndInitialize<Windows::ApplicationModel::Actions::CMainWindowActivationInfo,Windows::ApplicationModel::Actions::CMainWindowActivationInfo,HWND__ * &,HSTRING__ *,enum Windows::UI::ViewManagement::ViewSizePreference>(
         &v10,
         (int *)(this + 32),
         (HSTRING *)&v12,
         &v11);
  LOBYTE(v4) = v3;
  if ( v3 < 0 )
    goto LABEL_7;
  v11 = 0;
  Microsoft::WRL::ComPtr<CLaunchActivatedEventArgs>::InternalRelease((CLaunchActivatedEventArgs **)&v11);
  v4 = Microsoft::WRL::Details::MakeAndInitialize<CAppointmentsProviderShowTimeFrameActivatedEventArgs,Windows::ApplicationModel::Activation::IActivatedEventArgs,Windows::Foundation::DateTime &,Windows::Foundation::TimeSpan &>(
         &v11,
         (_DWORD *)this,
         (int *)(this + 8));
  if ( v4 >= 0 )
  {
    v12 = 0;
    v4 = Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::CMainWindowActivationInfo>::As<Windows::ApplicationModel::Actions::IActionActivationInfo>(
           &v10,
           (int *)&v12);
    if ( v4 >= 0 )
      v4 = CBrokeredAppointmentsManager::_ExecuteAppointmentAction(v12, v7, v9);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v12);
  }
  Microsoft::WRL::ComPtr<CLaunchActivatedEventArgs>::InternalRelease((CLaunchActivatedEventArgs **)&v11);
  if ( v4 < 0 )
  {
LABEL_7:
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100) != 0 )
      McTemplateU0zq_EventWriteTransfer(L"Windows.AppointmentsProvider.ShowTimeFrame", v4);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v10);
  return 0;
}
