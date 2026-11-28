/*
 * XREFs of ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18012E948
 * Callers:
 *     ?CreateAndShowFromDelegateExecute@CImmersiveOpenWithUI@@UEAAJPEAUIExecuteCommand@@W4IMMERSIVE_OPENWITH_FLAGS@@PEBG@Z @ 0x180008C00 (-CreateAndShowFromDelegateExecute@CImmersiveOpenWithUI@@UEAAJPEAUIExecuteCommand@@W4IMMERSIVE_OP.c)
 *     ?RuntimeClassInitialize@CLegacyProcessLifetimeManagerProxy@@QEAAJXZ @ 0x18006A150 (-RuntimeClassInitialize@CLegacyProcessLifetimeManagerProxy@@QEAAJXZ.c)
 *     ?IsSessionConnected@@YA_NXZ @ 0x180090470 (-IsSessionConnected@@YA_NXZ.c)
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x18012E5E8 (-ResultFromCaughtException@wil@@YAJXZ.c)
 *     ?CreateAppLaunchUriFromComponents@@YA?AV?$ComPtr@UIUriRuntimeClass@Foundation@Windows@@@WRL@Microsoft@@PEBG00@Z @ 0x18018DFE4 (-CreateAppLaunchUriFromComponents@@YA-AV-$ComPtr@UIUriRuntimeClass@Foundation@Windows@@@WRL@Micr.c)
 *     ?widen_string@cloud_store@wil@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@4@@Z @ 0x18027D89C (-widen_string@cloud_store@wil@@CA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@.c)
 *     ?InitializeMRTObjects@MRTHelperBase@ShellMRTHelper@@AEAAJXZ @ 0x1803B4FA0 (-InitializeMRTObjects@MRTHelperBase@ShellMRTHelper@@AEAAJXZ.c)
 * Callees:
 *     ?ReportFailure_Hr@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J@Z @ 0x1800276E8 (-ReportFailure_Hr@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J@Z.c)
 */

void __fastcall wil::details::in1diag3::FailFast_Hr(wil::details::in1diag3 *this, void *a2, __int64 a3, const char *a4)
{
  wil::details::ReportFailure_Hr((__int64)this);
}
