/*
 * XREFs of ??1?$LockHolder@VSRWLock@XWinRT@@UAcquireWrite@detail@2@@detail@XWinRT@@QAE@XZ @ 0x100AB0DF
 * Callers:
 *     ?Register@CImmersiveMonitorNotificationServiceProxy@@EAGJPAUIImmersiveMonitorNotification@@PAK@Z @ 0x100A02C0 (-Register@CImmersiveMonitorNotificationServiceProxy@@EAGJPAUIImmersiveMonitorNotification@@PAK@Z.c)
 *     ?Unregister@CImmersiveMonitorNotificationServiceProxy@@EAGJK@Z @ 0x100A03D0 (-Unregister@CImmersiveMonitorNotificationServiceProxy@@EAGJK@Z.c)
 *     ?GetExperienceManager@CShellExperienceManagerFactory@@UAGJPAUHSTRING__@@PAPAUIInspectable@@@Z @ 0x100C5850 (-GetExperienceManager@CShellExperienceManagerFactory@@UAGJPAUHSTRING__@@PAPAUIInspectable@@@Z.c)
 *     DragViewEventSource::_CallHandler__lambda_2ea30de37a590a20397a4bcc4f56546d___ @ 0x10133E86 (DragViewEventSource--_CallHandler__lambda_2ea30de37a590a20397a4bcc4f56546d___.c)
 *     DragViewEventSource::_CallHandler__lambda_83fec716bbbefcca7f2472fbd0b0e060___ @ 0x10133F06 (DragViewEventSource--_CallHandler__lambda_83fec716bbbefcca7f2472fbd0b0e060___.c)
 *     _lambda_209f95036b20b22467ea8d5a54adc3ad_::operator() @ 0x1013405F (_lambda_209f95036b20b22467ea8d5a54adc3ad_--operator().c)
 *     _lambda_362d8e27390f6f408a7b0bb003ed51bf_::operator() @ 0x101341CF (_lambda_362d8e27390f6f408a7b0bb003ed51bf_--operator().c)
 *     ??$DoInvoke@V_lambda_5ab5f13b4ada2c3d1acffd3f84fa1c5f_@@@?$EventSource@U?$ITypedEventHandler@PAVMiracastBannerExperienceManager@Experience@Shell@Internal@Windows@@PAUIMiracastBannerResizeEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@AAEJV_lambda_5ab5f13b4ada2c3d1acffd3f84fa1c5f_@@@Z @ 0x10135964 (--$DoInvoke@V_lambda_5ab5f13b4ada2c3d1acffd3f84fa1c5f_@@@-$EventSource@U-$ITypedEventHandler@PAV.c)
 *     DragViewEventSource::_CallHandler__lambda_1e6381123fd7207331e029974ee4bd99___ @ 0x10230666 (DragViewEventSource--_CallHandler__lambda_1e6381123fd7207331e029974ee4bd99___.c)
 *     DragViewEventSource::_CallHandler__lambda_a69f70187bebbda623773e21dbbad9c3___ @ 0x10230793 (DragViewEventSource--_CallHandler__lambda_a69f70187bebbda623773e21dbbad9c3___.c)
 *     ?BeginOperation@DragViewTracker@@UAGJABU_GUID@@0PAUIImmersiveApplication@@@Z @ 0x10230DD0 (-BeginOperation@DragViewTracker@@UAGJABU_GUID@@0PAUIImmersiveApplication@@@Z.c)
 *     ?CreateOperation@DragViewTracker@@UAGJABU_GUID@@@Z @ 0x10230F00 (-CreateOperation@DragViewTracker@@UAGJABU_GUID@@@Z.c)
 *     ?_RequestDataForOperation@DragViewEventSource@@AAEJPAUIDragDropArgsPriv@@ABU_GUID@@AAUtagPOINT@@@Z @ 0x10231F90 (-_RequestDataForOperation@DragViewEventSource@@AAEJPAUIDragDropArgsPriv@@ABU_GUID@@AAUtagPOINT@@.c)
 *     ?UnsubscribeFromServices@CShellExperienceManagerFactory@@UAGJPAUIServiceProvider@@@Z @ 0x10241140 (-UnsubscribeFromServices@CShellExperienceManagerFactory@@UAGJPAUIServiceProvider@@@Z.c)
 *     ?Force@?$NaiveSplitView@PAUHSTRING__@@PAUIInspectable@@U?$DefaultEqualityPredicate@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PAUIInspectable@@@4567@U?$HashMapOptions@PAUHSTRING__@@PAUIInspectable@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@AAEJXZ @ 0x102ABFF3 (-Force@-$NaiveSplitView@PAUHSTRING__@@PAUIInspectable@@U-$DefaultEqualityPredicate@PAUHSTRING__@.c)
 *     ?UnsubscribeFromServices@CImmersiveMonitorNotificationServiceProxy@@EAGJPAUIServiceProvider@@@Z @ 0x102D9330 (-UnsubscribeFromServices@CImmersiveMonitorNotificationServiceProxy@@EAGJPAUIServiceProvider@@@Z.c)
 *     ?SetThumbnail@InkWorkspaceHostedAppsManager@@UAGJPBGPAUIWICBitmap@@@Z @ 0x103011B0 (-SetThumbnail@InkWorkspaceHostedAppsManager@@UAGJPBGPAUIWICBitmap@@@Z.c)
 *     ?BeginLoadVisual@CSplashScreenDCompVisual@SplashScreen@@QAEXV?$function@$$A6GXXZ@std@@ABU_GUID@@PAPAX@Z @ 0x103ECB20 (-BeginLoadVisual@CSplashScreenDCompVisual@SplashScreen@@QAEXV-$function@$$A6GXXZ@std@@ABU_GUID@@.c)
 *     ?CompleteLoadVisual@CSplashScreenDCompVisual@SplashScreen@@QAEXXZ @ 0x103ECD77 (-CompleteLoadVisual@CSplashScreenDCompVisual@SplashScreen@@QAEXXZ.c)
 * Callees:
 *     <none>
 */

void __thiscall XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite>::~LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite>(
        PSRWLOCK *this)
{
  if ( *this )
  {
    ReleaseSRWLockExclusive(*this);
    *this = 0;
  }
}
