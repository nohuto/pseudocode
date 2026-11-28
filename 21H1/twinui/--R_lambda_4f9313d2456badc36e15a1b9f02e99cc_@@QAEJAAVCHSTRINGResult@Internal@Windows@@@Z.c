/*
 * XREFs of ??R_lambda_4f9313d2456badc36e15a1b9f02e99cc_@@QAEJAAVCHSTRINGResult@Internal@Windows@@@Z @ 0x101C0C17
 * Callers:
 *     ?Run@?$COperationLambdaVar@$0A@V_lambda_4f9313d2456badc36e15a1b9f02e99cc_@@VCHSTRINGResult@Internal@Windows@@$$V@Internal@Windows@@UAEJW4AsyncStage@23@JAAVCHSTRINGResult@23@@Z @ 0x101C4EB0 (-Run@-$COperationLambdaVar@$0A@V_lambda_4f9313d2456badc36e15a1b9f02e99cc_@@VCHSTRINGResult@Inter.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@VCLaunchActivatedEventArgs@@@WRL@Microsoft@@IAEKXZ @ 0x100A6346 (-InternalRelease@-$ComPtr@VCLaunchActivatedEventArgs@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$As@UIActionActivationInfo@Actions@ApplicationModel@Windows@@@?$ComPtr@VCAppointmentHostedWindowActivationInfo@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIActionActivationInfo@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x101BDC64 (--$As@UIActionActivationInfo@Actions@ApplicationModel@Windows@@@-$ComPtr@VCAppointmentHostedWind.c)
 *     ??$GetDeferral@VCHSTRINGResult@Internal@Windows@@@CResultBase@Internal@Windows@@QAE?AV?$AsyncDeferral@VCHSTRINGResult@Internal@Windows@@@12@AAVCHSTRINGResult@12@@Z @ 0x101BE564 (--$GetDeferral@VCHSTRINGResult@Internal@Windows@@@CResultBase@Internal@Windows@@QAE-AV-$AsyncDef.c)
 *     ??$MakeAndInitialize@VCAddAppointmentOperation@@UIAddAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windows@@PAUIAppointment@456@AAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@PAVCAppointmentHostedWindowActivationInfo@@@Details@WRL@Microsoft@@YGJPAPAUIAddAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windows@@$$QAPAUIAppointment@567@AAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@$$QAPAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x101BEBF5 (--$MakeAndInitialize@VCAddAppointmentOperation@@UIAddAppointmentOperation@AppointmentsProvider@A.c)
 *     ??$MakeAndInitialize@VCAppointmentHostedWindowActivationInfo@@V1@AAPAUHWND__@@ABURect@Foundation@Windows@@AAW4Placement@Popups@UI@5@@Details@WRL@Microsoft@@YGJV?$ComPtrRef@V?$ComPtr@VCAppointmentHostedWindowActivationInfo@@@WRL@Microsoft@@@012@AAPAUHWND__@@ABURect@Foundation@Windows@@AAW4Placement@Popups@UI@7@@Z @ 0x101BECDB (--$MakeAndInitialize@VCAppointmentHostedWindowActivationInfo@@V1@AAPAUHWND__@@ABURect@Foundation.c)
 *     ??$MakeAndInitialize@VCAppointmentsProviderAddAppointmentActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@PAUIAddAppointmentOperation@AppointmentsProvider@Appointments@45@@Details@WRL@Microsoft@@YGJPAPAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@$$QAPAUIAddAppointmentOperation@AppointmentsProvider@Appointments@56@@Z @ 0x101BED0D (--$MakeAndInitialize@VCAppointmentsProviderAddAppointmentActivatedEventArgs@@UIActivatedEventArg.c)
 *     ?OnWindowDestroyed@CAppointmentHostedWindowActivationInfo@@UAGJXZ @ 0x101C4300 (-OnWindowDestroyed@CAppointmentHostedWindowActivationInfo@@UAGJXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCHostedFlyoutActivationInfoImpl@Actions@ApplicationModel@Windows@@UIHostedFlyoutActivationInfo@567@@Details@WRL@Microsoft@@UAGKXZ @ 0x101C4A20 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCHost_ea_101C4A20.c)
 *     ?SetAddOperationDeferral@CAppointmentHostedWindowActivationInfo@@QAEJPAV?$AsyncDeferral@VCHSTRINGResult@Internal@Windows@@@Internal@Windows@@@Z @ 0x101C52A8 (-SetAddOperationDeferral@CAppointmentHostedWindowActivationInfo@@QAEJPAV-$AsyncDeferral@VCHSTRIN.c)
 *     ?_ExecuteAppointmentAction@CBrokeredAppointmentsManager@@CGJPAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PBGPAUIActionActivationInfo@Actions@45@@Z @ 0x101C6196 (-_ExecuteAppointmentAction@CBrokeredAppointmentsManager@@CGJPAUIActivatedEventArgs@Activation@Ap.c)
 *     _McTemplateU0zq_EventWriteTransfer@16 @ 0x101C777D (_McTemplateU0zq_EventWriteTransfer@16.c)
 */

int __thiscall _lambda_4f9313d2456badc36e15a1b9f02e99cc_::operator()(int this, _DWORD *a2)
{
  int v3; // eax
  int v4; // esi
  CLaunchActivatedEventArgs *v5; // eax
  CAppointmentHostedWindowActivationInfo *v7; // [esp-4h] [ebp-28h]
  const unsigned __int16 *v8; // [esp+0h] [ebp-24h]
  struct Windows::ApplicationModel::Actions::IActionActivationInfo *v9; // [esp+4h] [ebp-20h]
  int v10; // [esp+Ch] [ebp-18h] BYREF
  int v11; // [esp+10h] [ebp-14h] BYREF
  struct Windows::ApplicationModel::Activation::IActivatedEventArgs *v12; // [esp+14h] [ebp-10h] BYREF
  struct Windows::ApplicationModel::Activation::IActivatedEventArgs *v13; // [esp+18h] [ebp-Ch] BYREF
  CLaunchActivatedEventArgs *v14; // [esp+1Ch] [ebp-8h] BYREF
  CAppointmentHostedWindowActivationInfo *v15; // [esp+20h] [ebp-4h] BYREF

  v15 = 0;
  v3 = Microsoft::WRL::Details::MakeAndInitialize<CAppointmentHostedWindowActivationInfo,CAppointmentHostedWindowActivationInfo,HWND__ * &,Windows::Foundation::Rect const &,enum Windows::UI::Popups::Placement &>(
         (int *)(this + 4),
         (_DWORD *)(this + 12),
         &v15,
         (int *)(this + 28));
  LOBYTE(v4) = v3;
  if ( v3 < 0 )
    goto LABEL_11;
  Windows::Internal::CResultBase::GetDeferral<Windows::Internal::CHSTRINGResult>(a2, &v10, (int)a2);
  v4 = CAppointmentHostedWindowActivationInfo::SetAddOperationDeferral(&v10);
  if ( v4 >= 0 )
  {
    v12 = v15;
    v5 = *(CLaunchActivatedEventArgs **)(this + 8);
    v13 = 0;
    v14 = v5;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v13);
    v4 = Microsoft::WRL::Details::MakeAndInitialize<CAddAppointmentOperation,Windows::ApplicationModel::Appointments::AppointmentsProvider::IAddAppointmentOperation,Windows::ApplicationModel::Appointments::IAppointment *,CMemString<CMemString_PolicyCoTaskMem> &,CAppointmentHostedWindowActivationInfo *>(
           &v13,
           &v14,
           (const unsigned __int16 **)this,
           &v12);
    if ( v4 >= 0 )
    {
      v14 = 0;
      v12 = v13;
      Microsoft::WRL::ComPtr<CLaunchActivatedEventArgs>::InternalRelease(&v14);
      v4 = Microsoft::WRL::Details::MakeAndInitialize<CAppointmentsProviderAddAppointmentActivatedEventArgs,Windows::ApplicationModel::Activation::IActivatedEventArgs,Windows::ApplicationModel::Appointments::AppointmentsProvider::IAddAppointmentOperation *>(
             &v14,
             (struct IUnknown **)&v12);
      if ( v4 >= 0 )
      {
        v12 = 0;
        v4 = Microsoft::WRL::ComPtr<CAppointmentHostedWindowActivationInfo>::As<Windows::ApplicationModel::Actions::IActionActivationInfo>(
               &v15,
               (int *)&v12);
        if ( v4 >= 0 )
          v4 = CBrokeredAppointmentsManager::_ExecuteAppointmentAction(v12, v8, v9);
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v12);
      }
      Microsoft::WRL::ComPtr<CLaunchActivatedEventArgs>::InternalRelease(&v14);
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v13);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v11);
  if ( v4 < 0 )
  {
LABEL_11:
    CAppointmentHostedWindowActivationInfo::OnWindowDestroyed((CAppointmentHostedWindowActivationInfo *)((char *)v15 + 52));
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100) != 0 )
      McTemplateU0zq_EventWriteTransfer(L"Windows.AppointmentsProvider.AddAppointment", v4);
  }
  if ( v15 )
  {
    v7 = v15;
    v15 = 0;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl,Windows::ApplicationModel::Actions::IHostedFlyoutActivationInfo>::Release(v7);
  }
  return 0;
}
