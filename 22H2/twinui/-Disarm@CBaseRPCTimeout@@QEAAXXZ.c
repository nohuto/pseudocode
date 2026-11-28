/*
 * XREFs of ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x1800AF9B4
 * Callers:
 *     ?_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z @ 0x1800674FC (-_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z.c)
 *     ?_SendWindowNotifications@CInputHostLayout@@AEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z @ 0x1800AF60C (-_SendWindowNotifications@CInputHostLayout@@AEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z.c)
 *     ?Arm@CBaseRPCTimeout@@QEAAXK@Z @ 0x1800AF940 (-Arm@CBaseRPCTimeout@@QEAAXK@Z.c)
 *     ?_PrintingWorker@CDevicesFlow@@AEAAXXZ @ 0x1800CA240 (-_PrintingWorker@CDevicesFlow@@AEAAXXZ.c)
 *     ??1CRPCTimeout@@QEAA@XZ @ 0x180145CF4 (--1CRPCTimeout@@QEAA@XZ.c)
 *     _lambda_15500d8de98fdd4fac2699c80c3322b6_::operator() @ 0x180145DC8 (_lambda_15500d8de98fdd4fac2699c80c3322b6_--operator().c)
 *     _lambda_4d4270277251cc850a47235fb7e5fa94_::operator() @ 0x18014F404 (_lambda_4d4270277251cc850a47235fb7e5fa94_--operator().c)
 *     _lambda_99576cb762be0b07b7f8daf2f385d329_::operator() @ 0x18014F4EC (_lambda_99576cb762be0b07b7f8daf2f385d329_--operator().c)
 *     ?OnClientWindowReadyForPresentationChanged@HostedApplicationExperienceManager@@AEAAJPEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@3456@@Z @ 0x180153320 (-OnClientWindowReadyForPresentationChanged@HostedApplicationExperienceManager@@AEAAJPEAUIClientW.c)
 *     ?OnViewEvent@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x1801539B0 (-OnViewEvent@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@.c)
 *     ?InternalResumeRT@CAppBarTask@@UEAAJXZ @ 0x1801F3E20 (-InternalResumeRT@CAppBarTask@@UEAAJXZ.c)
 *     _lambda_8c194a8ce3bb555f079ee731e814a2e0_::operator() @ 0x1802062F0 (_lambda_8c194a8ce3bb555f079ee731e814a2e0_--operator().c)
 *     ?IUnknown_TryToReturnActivation@Internal@Windows@@YAXPEAUIUnknown@@K@Z @ 0x180206AB4 (-IUnknown_TryToReturnActivation@Internal@Windows@@YAXPEAUIUnknown@@K@Z.c)
 *     _lambda_febbaeedf811a54b148b08559d2df5df_::operator() @ 0x1802744A8 (_lambda_febbaeedf811a54b148b08559d2df5df_--operator().c)
 *     ?_RestorePreviousWindowState@CKeyboardOcclusionMitigation@@AEAA_N_K_N@Z @ 0x18028FF9C (-_RestorePreviousWindowState@CKeyboardOcclusionMitigation@@AEAA_N_K_N@Z.c)
 *     _lambda_eaf5957f41e24c3ea6474ca01bac775d_::operator() @ 0x1802C3948 (_lambda_eaf5957f41e24c3ea6474ca01bac775d_--operator().c)
 *     ??R_lambda_a95fec8a84d9c093855208333b00377e_@@QEBAJPEAUSEARCH_TYPEAHEAD_ITEM@@I@Z @ 0x180360FDC (--R_lambda_a95fec8a84d9c093855208333b00377e_@@QEBAJPEAUSEARCH_TYPEAHEAD_ITEM@@I@Z.c)
 *     ??R_lambda_aec159daf75c9a566e43618f77172940_@@QEBAJPEAUSEARCH_TYPEAHEAD_ITEM@@I@Z @ 0x180361048 (--R_lambda_aec159daf75c9a566e43618f77172940_@@QEBAJPEAUSEARCH_TYPEAHEAD_ITEM@@I@Z.c)
 *     shell::TaskScheduler::CSimpleRunnableTask__lambda_3f6808404816212a0597dc6a88e0d3a5___::InternalResumeRT @ 0x180369750 (shell--TaskScheduler--CSimpleRunnableTask__lambda_3f6808404816212a0597dc6a88e0d3a5___--InternalR.c)
 *     ?CacheAccountsMetaData@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAUHWND__@@@Z @ 0x1803710D8 (-CacheAccountsMetaData@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAUHWND__@@@Z.c)
 *     ?GetAccountCommands@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAI@Z @ 0x1803714BC (-GetAccountCommands@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAI@Z.c)
 *     ?GetAccountProviders@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIPEAPEAG@Z @ 0x180371684 (-GetAccountProviders@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIPEAP.c)
 *     ?GetAccountProvidersSize@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAI@Z @ 0x1803718D8 (-GetAccountProvidersSize@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAI@Z.c)
 *     ?GetAccounts@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIPEAPEAG@Z @ 0x18037198C (-GetAccounts@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIPEAPEAG@Z.c)
 *     ?GetApplicationCommands@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIPEA_N@Z @ 0x180371C04 (-GetApplicationCommands@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIP.c)
 *     ?GetCredentials@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAI@Z @ 0x180371E0C (-GetCredentials@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAI@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_cda27e61a93913f810783a155b1f9306___::Run @ 0x18038B840 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_cda27e61a93913f810783a155b1f9306___--Run.c)
 *     ?_SanitizeImageStream@CTransportControlsManager@@AEAAJPEAUIStream@@UtagSIZE@@I@Z @ 0x1803F54B8 (-_SanitizeImageStream@CTransportControlsManager@@AEAAJPEAUIStream@@UtagSIZE@@I@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CBaseRPCTimeout::Disarm(CBaseRPCTimeout *this)
{
  void *v2; // rdx

  if ( *((int *)this + 2) >= 0 )
  {
    *((_DWORD *)this + 2) = -2147467259;
    CoDisableCallCancellation(0LL);
    v2 = (void *)*((_QWORD *)this + 2);
    if ( v2 )
    {
      DeleteTimerQueueTimer(0LL, v2, (HANDLE)0xFFFFFFFFFFFFFFFFLL);
      *((_QWORD *)this + 2) = 0LL;
    }
  }
}
