/*
 * XREFs of ?FailFast_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x1019E969
 * Callers:
 *     ?IsSessionConnected@@YG_NXZ @ 0x10105903 (-IsSessionConnected@@YG_NXZ.c)
 *     ?RuntimeClassInitialize@CLegacyProcessLifetimeManagerProxy@@QAEJXZ @ 0x10105CA7 (-RuntimeClassInitialize@CLegacyProcessLifetimeManagerProxy@@QAEJXZ.c)
 *     ?ResultFromCaughtException@wil@@YGJXZ @ 0x1019E6E7 (-ResultFromCaughtException@wil@@YGJXZ.c)
 *     ?CreateAppLaunchUriFromComponents@@YG?AV?$ComPtr@UIUriRuntimeClass@Foundation@Windows@@@WRL@Microsoft@@PBG00@Z @ 0x101E7274 (-CreateAppLaunchUriFromComponents@@YG-AV-$ComPtr@UIUriRuntimeClass@Foundation@Windows@@@WRL@Micr.c)
 *     ?CreateAndShowFromDelegateExecute@CImmersiveOpenWithUI@@UAGJPAUIExecuteCommand@@W4IMMERSIVE_OPENWITH_FLAGS@@PBG@Z @ 0x102846C0 (-CreateAndShowFromDelegateExecute@CImmersiveOpenWithUI@@UAGJPAUIExecuteCommand@@W4IMMERSIVE_OPEN.c)
 *     ?widen_string@cloud_store@wil@@CG?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@ABV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@4@@Z @ 0x102A092D (-widen_string@cloud_store@wil@@CG-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@.c)
 *     ?InitializeMRTObjects@MRTHelperBase@ShellMRTHelper@@AAEJXZ @ 0x10398953 (-InitializeMRTObjects@MRTHelperBase@ShellMRTHelper@@AAEJXZ.c)
 * Callees:
 *     ?ReportFailure_Hr@details@wil@@YGXPAXIPBD110W4FailureType@2@J@Z @ 0x100E4774 (-ReportFailure_Hr@details@wil@@YGXPAXIPBD110W4FailureType@2@J@Z.c)
 */

void __userpurge wil::details::in1diag3::FailFast_Hr(
        void *a1@<ecx>,
        wil::details::in1diag3 *this,
        void *a3,
        unsigned int a4,
        const char *a5,
        int a6)
{
  int retaddr; // [esp+4h] [ebp+4h]

  wil::details::ReportFailure_Hr(a1, (int)this, 0, 0, retaddr, 3, (int)a3);
}
