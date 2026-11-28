/*
 * XREFs of ?Return_Win32@in1diag3@details@wil@@YGJPAXIPBDK@Z @ 0x69A44416
 * Callers:
 *     SetUserChoiceAndHash__lambda_9dfc917611e40fa71eef36bf72b6b014___ @ 0x698C9A33 (SetUserChoiceAndHash__lambda_9dfc917611e40fa71eef36bf72b6b014___.c)
 *     ?LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MAEJXZ @ 0x69908DB0 (-LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MAEJXZ.c)
 *     ?create_common@?$registry_watcher_t@V?$unique_storage@U?$resource_policy@PAUregistry_watcher_state@details@wil@@P6GXPAU123@@Z$1?delete_registry_watcher_state@23@YGX0@ZU?$integral_constant@I$01@wistd@@PAU123@PAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@AAEJ$$QAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1?RegCloseKey@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@2@_N$$QAV?$function@$$A6GXW4RegistryChangeKind@wil@@@Z@wistd@@@Z @ 0x6992328C (-create_common@-$registry_watcher_t@V-$unique_storage@U-$resource_policy@PAUregistry_watcher_sta.c)
 *     ?GetTruncatedSystemTimeFromRegKey@@YGJPAUHKEY__@@PBGPAU_SYSTEMTIME@@@Z @ 0x6992354F (-GetTruncatedSystemTimeFromRegKey@@YGJPAUHKEY__@@PBGPAU_SYSTEMTIME@@@Z.c)
 *     ?GetEvent@FileSystemInterruptSource@@UAGJHPAPAX@Z @ 0x699360C0 (-GetEvent@FileSystemInterruptSource@@UAGJHPAPAX@Z.c)
 *     ?Initialize@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AAEJXZ @ 0x69960A05 (-Initialize@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AAEJXZ.c)
 *     ?OpenInterruptHandle@FileSystemInterruptSource@@UAGJH@Z @ 0x69970BE0 (-OpenInterruptHandle@FileSystemInterruptSource@@UAGJH@Z.c)
 *     ??R_lambda_647f25926e1efa3bbb3940eead9b1d79_@@QBEJXZ @ 0x699858EE (--R_lambda_647f25926e1efa3bbb3940eead9b1d79_@@QBEJXZ.c)
 *     ??R_lambda_ab4027872427e99ed75f184edbbd4919_@@QBEJPAGIPAI@Z @ 0x69985B4D (--R_lambda_ab4027872427e99ed75f184edbbd4919_@@QBEJPAGIPAI@Z.c)
 *     _lambda_c879580ab729df68bce725de98189578_::operator() @ 0x69990A49 (_lambda_c879580ab729df68bce725de98189578_--operator().c)
 *     ?CreateAndCacheIconOverlay@@YGJPAV?$CDSA@UFSIconOverlay@@@@PAU_DCA@@_N2HPBU_GUID@@@Z @ 0x6999420A (-CreateAndCacheIconOverlay@@YGJPAV-$CDSA@UFSIconOverlay@@@@PAU_DCA@@_N2HPBU_GUID@@@Z.c)
 *     _CreatePerUserExtensionIdentifier@4 @ 0x699A4E2D (_CreatePerUserExtensionIdentifier@4.c)
 *     ??R_lambda_0ca33aaf5aefc92f946860875f234693_@@QBEJXZ @ 0x699A5903 (--R_lambda_0ca33aaf5aefc92f946860875f234693_@@QBEJXZ.c)
 *     ??R_lambda_c2e87b265a3e714d1f03bcf50418b0d2_@@QBEJXZ @ 0x699A5A73 (--R_lambda_c2e87b265a3e714d1f03bcf50418b0d2_@@QBEJXZ.c)
 *     ??R_lambda_d7a8cae0b441089e9a4e16a406e2e507_@@QBEJXZ @ 0x699A5B67 (--R_lambda_d7a8cae0b441089e9a4e16a406e2e507_@@QBEJXZ.c)
 *     ?Persist@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@ABEJPAVBannerMetaData@2345@_N1@Z @ 0x699A69BB (-Persist@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@ABEJPAVBannerMetaData@2345@_N1@Z.c)
 *     ?DisableFeaturedApplication@ApplicationDefaultCategoriesImpl@@UAGJW4ApplicationDefaultCategory@ApplicationDefaults@Internal@Windows@@E@Z @ 0x69AEE560 (-DisableFeaturedApplication@ApplicationDefaultCategoriesImpl@@UAGJW4ApplicationDefaultCategory@A.c)
 *     ?SetAppIdAsDefaultForKind@ApplicationDefaultCategoriesImpl@@AAEJPBG0@Z @ 0x69AEEA0A (-SetAppIdAsDefaultForKind@ApplicationDefaultCategoriesImpl@@AAEJPBG0@Z.c)
 *     ?ConsolidateNewMenuExtensions@@YGJXZ @ 0x69C763EC (-ConsolidateNewMenuExtensions@@YGJXZ.c)
 *     ?GetNewMenuCacheStamp@@YGJPAUSHELLNEW_CACHE_STAMP@@@Z @ 0x69C7748D (-GetNewMenuCacheStamp@@YGJPAUSHELLNEW_CACHE_STAMP@@@Z.c)
 *     ?GetProcessAppId@CallerIdentity@@YGJPAXPAPAG@Z @ 0x69CEB3AD (-GetProcessAppId@CallerIdentity@@YGJPAXPAPAG@Z.c)
 * Callees:
 *     ?ReportFailure_Win32@details@wil@@YGJPAXIPBD110W4FailureType@2@K@Z @ 0x69A44138 (-ReportFailure_Win32@details@wil@@YGJPAXIPBD110W4FailureType@2@K@Z.c)
 */

unsigned int __userpurge wil::details::in1diag3::Return_Win32@<eax>(
        void *a1@<ecx>,
        wil::details::in1diag3 *this,
        void *a3,
        unsigned int a4,
        const char *a5,
        unsigned int a6)
{
  int retaddr; // [esp+4h] [ebp+4h]

  return wil::details::ReportFailure_Win32(a1, (int)this, (int)a1, (int)a1, retaddr, 1, (int)a3);
}
