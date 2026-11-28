/*
 * XREFs of ??1Iterator@?$ObjectArrayAdapterImpl@UIGameFocusEvents@@V?$ComPtr@UIGameFocusEvents@@@WRL@Microsoft@@@details@@QAE@XZ @ 0x10131CA0
 * Callers:
 *     ?end@?$ObjectArrayAdapterImpl@UIApplicationView@@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@details@@QAE?AVIterator@12@XZ @ 0x100DC5D8 (-end@-$ObjectArrayAdapterImpl@UIApplicationView@@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@@d.c)
 *     ?begin@?$ObjectArrayAdapterImpl@UIApplicationView@@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@details@@QAE?AVIterator@12@XZ @ 0x100DC62C (-begin@-$ObjectArrayAdapterImpl@UIApplicationView@@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@.c)
 *     ??A?$map@KV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@@5@@std@@QAEAAV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@ABK@Z @ 0x101B7846 (--A-$map@KV-$ComPtr@UIHostedApplication@@@WRL@Microsoft@@U-$less@K@std@@V-$allocator@U-$pair@$$C.c)
 *     _lambda_d667b5498ea8b506ccba4021e14ffdae_::operator() @ 0x101D899B (_lambda_d667b5498ea8b506ccba4021e14ffdae_--operator().c)
 *     ?ControlGained@CompactOverlayPositioner@@UAGXPAUIObjectArray@@W4SHELL_POSITIONER_TYPE@@PAUIUnknown@@PAUIPresentationRequestedArgs@@@Z @ 0x101EAC00 (-ControlGained@CompactOverlayPositioner@@UAGXPAUIObjectArray@@W4SHELL_POSITIONER_TYPE@@PAUIUnkno.c)
 *     ?ControlGainedHelper@CompactOverlayPositioner@@AAEJPAUIObjectArray@@@Z @ 0x101EB29E (-ControlGainedHelper@CompactOverlayPositioner@@AAEJPAUIObjectArray@@@Z.c)
 *     ?GetCompactOverlayWindowPositions@CompactOverlayPositioner@@AAEJPAUIImmersiveMonitor@@PAUIApplicationView@@AAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@@Z @ 0x101EB939 (-GetCompactOverlayWindowPositions@CompactOverlayPositioner@@AAEJPAUIImmersiveMonitor@@PAUIApplic.c)
 *     ?GetViewSizeVectorFromObjectArray@CompactOverlayPositioner@@AAEJPAUIObjectArray@@AAV?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@@Z @ 0x101EC018 (-GetViewSizeVectorFromObjectArray@CompactOverlayPositioner@@AAEJPAUIObjectArray@@AAV-$vector@UVi.c)
 *     ??$RunWhenComplete@UIUnknown@@PAU?$IAsyncOperation@PAVTabThumbnail@Tabs@ComposableShell@Internal@Windows@@@Foundation@Windows@@V_lambda_7f9517e58184e3fdb0ec2fd8680b0cb5_@@@details@wil@@YGJPAU?$IAsyncOperation@PAVTabThumbnail@Tabs@ComposableShell@Internal@Windows@@@Foundation@Windows@@$$QAV_lambda_7f9517e58184e3fdb0ec2fd8680b0cb5_@@@Z @ 0x1022BB0B (--$RunWhenComplete@UIUnknown@@PAU-$IAsyncOperation@PAVTabThumbnail@Tabs@ComposableShell@Internal.c)
 *     ?RuntimeClassInitialize@CDCompShellTabThumbnail@@QAEJUDCompShellTabThumbnailInfo@@PBUtagSIZE@@PAUtagRECT@@PAUIDCompThumbnailParent@@PAUISwitchThumbnailDeviceManager@@PAUISwitchThumbnailFactory@@@Z @ 0x1022DD25 (-RuntimeClassInitialize@CDCompShellTabThumbnail@@QAEJUDCompShellTabThumbnailInfo@@PBUtagSIZE@@PA.c)
 *     ??$?0V_lambda_4bb396c0cb0ec707961dc125d98283e3_@@@?$COperationLambdaVar@$00V_lambda_4bb396c0cb0ec707961dc125d98283e3_@@VCUpdateFilesAsyncVectorViewResult@@UIPickerInitializationInfo@@@Internal@Windows@@QAE@$$QAV_lambda_4bb396c0cb0ec707961dc125d98283e3_@@PAUIPickerInitializationInfo@@@Z @ 0x10328B54 (--$-0V_lambda_4bb396c0cb0ec707961dc125d98283e3_@@@-$COperationLambdaVar@$00V_lambda_4bb396c0cb0e.c)
 *     ?UpdateFilesAsync@CCachedFileUpdateManager@@UAGJW4CachedFileTarget@Provider@Storage@Windows@@EUWindowId@WindowManagement@ApplicationModel@Internal@5@PAUIInspectable@@PAPAU?$IAsyncOperation@PAU?$IVectorView@PAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@5@@Z @ 0x1032CFF0 (-UpdateFilesAsync@CCachedFileUpdateManager@@UAGJW4CachedFileTarget@Provider@Storage@Windows@@EUW.c)
 * Callees:
 *     <none>
 */

int __thiscall details::ObjectArrayAdapterImpl<IGameFocusEvents,Microsoft::WRL::ComPtr<IGameFocusEvents>>::Iterator::~Iterator(
        int *this)
{
  return Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(this + 1);
}
