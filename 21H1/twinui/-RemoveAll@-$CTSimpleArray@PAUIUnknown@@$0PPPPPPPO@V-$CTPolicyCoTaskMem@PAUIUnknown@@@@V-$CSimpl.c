/*
 * XREFs of ?RemoveAll@?$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAUIUnknown@@@@V?$CSimpleArrayStandardCompareHelper@PAUIUnknown@@@@V?$CSimpleArrayStandardMergeHelper@PAUIUnknown@@@@@@QAEXXZ @ 0x100ADD98
 * Callers:
 *     ??_GCMessageNotificationHolder@@UAEPAXI@Z @ 0x100CAEE0 (--_GCMessageNotificationHolder@@UAEPAXI@Z.c)
 *     ?RequestPointerDeviceNotification@CImmersiveWindowMessageService@@EAGJPAUIImmersiveWindowMessageNotification@@W4IMMERSIVE_POINTER_DEVICE_NOTIFICATION_TYPE@@PAK@Z @ 0x10106230 (-RequestPointerDeviceNotification@CImmersiveWindowMessageService@@EAGJPAUIImmersiveWindowMessage.c)
 *     ??0CImmersiveWindowMessageService@@QAE@XZ @ 0x1010913B (--0CImmersiveWindowMessageService@@QAE@XZ.c)
 *     ??0CImmersiveMonitorNotificationServiceProxy@@QAE@XZ @ 0x1011C4F8 (--0CImmersiveMonitorNotificationServiceProxy@@QAE@XZ.c)
 *     ??1CImmersiveShellComponent@@UAE@XZ @ 0x1019D9E3 (--1CImmersiveShellComponent@@UAE@XZ.c)
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@UIImmersiveWindowMessageNotificationInternal@@V?$CTContainer_PolicyRelease@UIImmersiveWindowMessageNotificationInternal@@@@V?$CSimpleArrayStandardCompareHelper@PAUIImmersiveWindowMessageNotificationInternal@@@@@@QAEXXZ @ 0x101D55B3 (-RemoveAndReleaseAll@-$CSimplePointerArray@UIImmersiveWindowMessageNotificationInternal@@V-$CTCo.c)
 *     ??1CConnectedSearchShellService@@EAE@XZ @ 0x101F5107 (--1CConnectedSearchShellService@@EAE@XZ.c)
 *     ?_DownloadPrefetchDeferredImages@CConnectedSearchShellService@@AAEJXZ @ 0x101FDEAE (-_DownloadPrefetchDeferredImages@CConnectedSearchShellService@@AAEJXZ.c)
 *     ?_DownloadPrefetchImages@CConnectedSearchShellService@@AAEJXZ @ 0x101FDF5B (-_DownloadPrefetchImages@CConnectedSearchShellService@@AAEJXZ.c)
 *     ?_DownloadPrefetchTemplates@CConnectedSearchShellService@@AAEJXZ @ 0x101FE0D9 (-_DownloadPrefetchTemplates@CConnectedSearchShellService@@AAEJXZ.c)
 *     ??1CTemplateDownloadTask@@EAE@XZ @ 0x10203327 (--1CTemplateDownloadTask@@EAE@XZ.c)
 *     ??1CTemplateDownloader@@EAE@XZ @ 0x102033B1 (--1CTemplateDownloader@@EAE@XZ.c)
 *     _lambda_c3d9ed1eca92bb6d2269e5519e9345b5_::operator() @ 0x102034E8 (_lambda_c3d9ed1eca92bb6d2269e5519e9345b5_--operator().c)
 *     ??1CImageDownloadTaskGroup@@EAE@XZ @ 0x102069E0 (--1CImageDownloadTaskGroup@@EAE@XZ.c)
 *     ?RuntimeClassInitialize@CImageDownloadTaskGroup@@QAEJPBQBGIPAUIImageDownloadedEventHandler@@@Z @ 0x10207759 (-RuntimeClassInitialize@CImageDownloadTaskGroup@@QAEJPBQBGIPAUIImageDownloadedEventHandler@@@Z.c)
 *     ??1CUploadQueueManager@@EAE@XZ @ 0x1020EFBB (--1CUploadQueueManager@@EAE@XZ.c)
 *     ?EnqueueGroupLayoutEvent@CUploadQueueManager@@QAEJPBG0W4UI_LAYOUT_ACTION@@PAUIObjectArray@@@Z @ 0x1020F270 (-EnqueueGroupLayoutEvent@CUploadQueueManager@@QAEJPBG0W4UI_LAYOUT_ACTION@@PAUIObjectArray@@@Z.c)
 *     ?EnqueueLayoutEvent@CUploadQueueManager@@QAEJPBG0W4UI_LAYOUT_ACTION@@_N@Z @ 0x1020F3B4 (-EnqueueLayoutEvent@CUploadQueueManager@@QAEJPBG0W4UI_LAYOUT_ACTION@@_N@Z.c)
 *     ?EnqueueSuggestionLayoutEvent@CUploadQueueManager@@QAEJPBG00W4UI_LAYOUT_ACTION@@PAUIObjectArray@@@Z @ 0x1020F529 (-EnqueueSuggestionLayoutEvent@CUploadQueueManager@@QAEJPBG00W4UI_LAYOUT_ACTION@@PAUIObjectArray@.c)
 *     ?_CleanDefaultUserQueue@CUploadQueueManager@@AAEXPAV?$CCoSimpleArray@PAUXLS_QUEUE_ENTRY@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PAUXLS_QUEUE_ENTRY@@@@@@@Z @ 0x1020F95D (-_CleanDefaultUserQueue@CUploadQueueManager@@AAEXPAV-$CCoSimpleArray@PAUXLS_QUEUE_ENTRY@@$0PPPPP.c)
 *     ?_CleanErrorQueue@CUploadQueueManager@@AAEXPAV?$CCoSimpleArray@PAUERROR_QUEUE_ENTRY@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PAUERROR_QUEUE_ENTRY@@@@@@@Z @ 0x1020F9A3 (-_CleanErrorQueue@CUploadQueueManager@@AAEXPAV-$CCoSimpleArray@PAUERROR_QUEUE_ENTRY@@$0PPPPPPPO@.c)
 *     ?_CleanLayoutQueue@CUploadQueueManager@@AAEXPAV?$CCoSimpleArray@PAULAYOUT_QUEUE_ENTRY@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PAULAYOUT_QUEUE_ENTRY@@@@@@@Z @ 0x1020FA01 (-_CleanLayoutQueue@CUploadQueueManager@@AAEXPAV-$CCoSimpleArray@PAULAYOUT_QUEUE_ENTRY@@$0PPPPPPP.c)
 *     ?_FlushAndUploadErrors@CUploadQueueManager@@AAEJXZ @ 0x1020FBC9 (-_FlushAndUploadErrors@CUploadQueueManager@@AAEJXZ.c)
 *     ?_FlushDefaultXLSQueueToXml@CUploadQueueManager@@AAEJPAUIXmlDocument@Dom@Xml@Data@Windows@@PAI@Z @ 0x1020FFC4 (-_FlushDefaultXLSQueueToXml@CUploadQueueManager@@AAEJPAUIXmlDocument@Dom@Xml@Data@Windows@@PAI@Z.c)
 *     ?_FlushLayoutQueueToXml@CUploadQueueManager@@AAEJPAUIXmlDocument@Dom@Xml@Data@Windows@@PAI@Z @ 0x102100FE (-_FlushLayoutQueueToXml@CUploadQueueManager@@AAEJPAUIXmlDocument@Dom@Xml@Data@Windows@@PAI@Z.c)
 *     ??1CImpressionData@@UAE@XZ @ 0x10210A60 (--1CImpressionData@@UAE@XZ.c)
 *     ?GetMany@?$CInspectableIteratorOnGenericIterator@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U12345@$00@@UAGJIPAPAUIInspectable@@PAI@Z @ 0x1021BF60 (-GetMany@-$CInspectableIteratorOnGenericIterator@UIContactActionControl@Internal@Contacts@Applic.c)
 *     ??1?$CCoSimpleArray@PAX$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PAX@@@@QAE@XZ @ 0x1022B01C (--1-$CCoSimpleArray@PAX$0PPPPPPPO@V-$CSimpleArrayStandardCompareHelper@PAX@@@@QAE@XZ.c)
 *     ??1CSwitchThumbnailDeviceManager@@UAE@XZ @ 0x1022B05B (--1CSwitchThumbnailDeviceManager@@UAE@XZ.c)
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@UAnimationPVLInfo@CSwitchThumbnailDeviceManager@@VCTContainer_PolicyNewMem@@V?$CSimpleArrayStandardCompareHelper@PAUAnimationPVLInfo@CSwitchThumbnailDeviceManager@@@@@@QAEXXZ @ 0x1022B510 (-RemoveAndReleaseAll@-$CSimplePointerArray@UAnimationPVLInfo@CSwitchThumbnailDeviceManager@@VCTC.c)
 *     ??1CEdgeUiManager@@MAE@XZ @ 0x10232973 (--1CEdgeUiManager@@MAE@XZ.c)
 *     ?_ShowContentionFlyoutForOrder@CLockScreenApplicationManager@@AAEJPAUHWND__@@ABUtagRECT@@ABW4LSAM_DOCK_LOCATION@@PBGW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@I@Z @ 0x102B0949 (-_ShowContentionFlyoutForOrder@CLockScreenApplicationManager@@AAEJPAUHWND__@@ABUtagRECT@@ABW4LSA.c)
 *     ?WndProc@CSimpleAppList@@QAE_NIIJ@Z @ 0x102B255D (-WndProc@CSimpleAppList@@QAE_NIIJ@Z.c)
 *     ?s_InitializeListWithEntries@CSimpleAppList@@CGKPAX@Z @ 0x102B3120 (-s_InitializeListWithEntries@CSimpleAppList@@CGKPAX@Z.c)
 *     ?s_WndProc@CAppListHelper@@CGJPAUHWND__@@IIJ@Z @ 0x102B3380 (-s_WndProc@CAppListHelper@@CGJPAUHWND__@@IIJ@Z.c)
 *     ??1CCrossSlideGestureProvider@@UAE@XZ @ 0x102B5EA2 (--1CCrossSlideGestureProvider@@UAE@XZ.c)
 *     ?_FindTouchScrollViewers@CCrossSlideGestureProvider@@AAEXXZ @ 0x102B67F6 (-_FindTouchScrollViewers@CCrossSlideGestureProvider@@AAEXXZ.c)
 *     ?_StopTrackingPointers@CCrossSlideGestureProvider@@AAEXXZ @ 0x102B75CC (-_StopTrackingPointers@CCrossSlideGestureProvider@@AAEXXZ.c)
 *     ?ShowLauncherTipContextMenu@CLauncherTipContextMenu@@UAGJPAUtagPOINT@@@Z @ 0x102BA210 (-ShowLauncherTipContextMenu@CLauncherTipContextMenu@@UAGJPAUtagPOINT@@@Z.c)
 *     ??1CImmersiveProxyMonitor@@UAE@XZ @ 0x102D6DD8 (--1CImmersiveProxyMonitor@@UAE@XZ.c)
 *     ?DestroyPerMonitorComponents@CImmersiveMonitor@@EAGJXZ @ 0x102D7470 (-DestroyPerMonitorComponents@CImmersiveMonitor@@EAGJXZ.c)
 *     ?ShutdownServices@CImmersiveMonitor@@EAGJXZ @ 0x102D8130 (-ShutdownServices@CImmersiveMonitor@@EAGJXZ.c)
 *     ?ShutdownServices@CImmersiveProxyMonitor@@EAGJXZ @ 0x102D83B0 (-ShutdownServices@CImmersiveProxyMonitor@@EAGJXZ.c)
 *     ?_PerformWait@CWaitForApplications@@AAEXXZ @ 0x1033C9F6 (-_PerformWait@CWaitForApplications@@AAEXXZ.c)
 *     ??1CSimpleQueryWithLinguisticAlternatives@@EAE@XZ @ 0x1035A234 (--1CSimpleQueryWithLinguisticAlternatives@@EAE@XZ.c)
 *     ??1CDeviceSettingsProvider@@UAE@XZ @ 0x1035A6A9 (--1CDeviceSettingsProvider@@UAE@XZ.c)
 *     ??1SharingUI@@EAE@XZ @ 0x1037D04F (--1SharingUI@@EAE@XZ.c)
 *     ?_CleanupExtensionsAndDataFormats@SharingUI@@AAEXXZ @ 0x1037E7D4 (-_CleanupExtensionsAndDataFormats@SharingUI@@AAEXXZ.c)
 *     ??1CImmersiveShellHookService@@EAE@XZ @ 0x10380B6E (--1CImmersiveShellHookService@@EAE@XZ.c)
 *     ??1?$CEventSource@UIImmersiveWindowMessageNotificationInternal@@@@QAE@XZ @ 0x103BC39D (--1-$CEventSource@UIImmersiveWindowMessageNotificationInternal@@@@QAE@XZ.c)
 *     ??1CImmersiveWindowMessageService@@UAE@XZ @ 0x103BC413 (--1CImmersiveWindowMessageService@@UAE@XZ.c)
 *     ??_GCImmersiveSessionIdleDetector@@UAEPAXI@Z @ 0x103BC8FD (--_GCImmersiveSessionIdleDetector@@UAEPAXI@Z.c)
 *     ??1CPrivacyUIController@@EAE@XZ @ 0x103C5848 (--1CPrivacyUIController@@EAE@XZ.c)
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@V_ApplicationCameraState@CPrivacyUIController@@VCTContainer_PolicyNewMem@@V?$CSimpleArrayStandardCompareHelper@PAV_ApplicationCameraState@CPrivacyUIController@@@@@@QAEXXZ @ 0x103C5F27 (-RemoveAndReleaseAll@-$CSimplePointerArray@V_ApplicationCameraState@CPrivacyUIController@@VCTCon.c)
 *     ?RemoveAndReleaseAt@?$CSimplePointerArray@V_ApplicationCameraState@CPrivacyUIController@@VCTContainer_PolicyNewMem@@V?$CSimpleArrayStandardCompareHelper@PAV_ApplicationCameraState@CPrivacyUIController@@@@@@QAEJI@Z @ 0x103C5F97 (-RemoveAndReleaseAt@-$CSimplePointerArray@V_ApplicationCameraState@CPrivacyUIController@@VCTCont.c)
 *     ?_UpdateAppCameraUsageWithLock@CPrivacyUIController@@AAEJPBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PBGPA_N@Z @ 0x103C6ED4 (-_UpdateAppCameraUsageWithLock@CPrivacyUIController@@AAEJPBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PBGP.c)
 *     ?_GetNextCurrentSession@CTransportControlsManager@@AAEJPAPAUINowPlayingSession@@@Z @ 0x103CA97B (-_GetNextCurrentSession@CTransportControlsManager@@AAEJPAPAUINowPlayingSession@@@Z.c)
 *     ?AppendToPinnedList@CExtensionStateManager@@UAGJPAUIExtensionListItem@@PAUEXTENSION_STATE@@@Z @ 0x103DA980 (-AppendToPinnedList@CExtensionStateManager@@UAGJPAUIExtensionListItem@@PAUEXTENSION_STATE@@@Z.c)
 *     ?InsertToPinnedList@CExtensionStateManager@@UAGJPAUIExtensionListItem@@0PAUEXTENSION_STATE@@@Z @ 0x103DBCE0 (-InsertToPinnedList@CExtensionStateManager@@UAGJPAUIExtensionListItem@@0PAUEXTENSION_STATE@@@Z.c)
 *     ?_InitializeWithFilterAndSortOptions@CExtensionList@@AAEJAAV?$CCoSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@PAUICondition@@PAUSORTCOLUMN@@IIPAUIObjectArray@@@Z @ 0x103DD16F (-_InitializeWithFilterAndSortOptions@CExtensionList@@AAEJAAV-$CCoSimpleArray@V-$ComPtr@UIExtensi.c)
 *     ?_LoadSortedPinnedList@CExtensionStateManager@@AAEJPAV?$CCoSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UEXTENSION_STATE@@@@@@PAUIExtensionListItem@@@Z @ 0x103DD4E8 (-_LoadSortedPinnedList@CExtensionStateManager@@AAEJPAV-$CCoSimpleArray@UEXTENSION_STATE@@$0PPPPP.c)
 * Callees:
 *     <none>
 */

void __thiscall CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::RemoveAll(
        int this)
{
  if ( *(_DWORD *)this )
  {
    CoTaskMemFree(*(LPVOID *)this);
    *(_DWORD *)this = 0;
  }
  *(_DWORD *)(this + 4) = 0;
  *(_DWORD *)(this + 12) = 0;
}
