/*
 * XREFs of ?Log_Hr@in1diag3@details@wil@@YGJPAXIPBDJ@Z @ 0x1019E3D0
 * Callers:
 *     ?StopActivity@CalculateRudeWindows@RudeWindowTraceLogging@@MAEXXZ @ 0x100A3990 (-StopActivity@CalculateRudeWindows@RudeWindowTraceLogging@@MAEXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?_EnumSnappedWindows@CSnappedWindowModel@@AAEJW4SnappedWindowOcclusionModel@@@Z @ 0x100D96A0 (-_EnumSnappedWindows@CSnappedWindowModel@@AAEJW4SnappedWindowOcclusionModel@@@Z.c)
 *     ?Stop@ProcessView@CSnapComponentTelemetry@@QAEXPAUIApplicationView@@PAUIImmersiveMonitor@@_NW4SnappedWindowOcclusionModel@@2@Z @ 0x100DB120 (-Stop@ProcessView@CSnapComponentTelemetry@@QAEXPAUIApplicationView@@PAUIImmersiveMonitor@@_NW4Sn.c)
 *     ?StopActivity@EnumSnappedWindows@CSnapComponentTelemetry@@MAEXXZ @ 0x100DC2F0 (-StopActivity@EnumSnappedWindows@CSnapComponentTelemetry@@MAEXXZ.c)
 *     _lambda_6afb4a30d0f66bbbdbc1773a00421ee1_::operator() @ 0x1013CF8C (_lambda_6afb4a30d0f66bbbdbc1773a00421ee1_--operator().c)
 *     _lambda_5fe83fc3ef1fd8b6ef09dd732dee1468_::operator() @ 0x10144B3A (_lambda_5fe83fc3ef1fd8b6ef09dd732dee1468_--operator().c)
 *     ?LaunchIndependantStickyNotesApp@CPenWorkspaceExperienceManager@@AAEJXZ @ 0x10251898 (-LaunchIndependantStickyNotesApp@CPenWorkspaceExperienceManager@@AAEJXZ.c)
 *     ?GetNonServiceProcessListAndIds@GamingOverlayExperienceManager@@AAEXAAV?$vector@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@K@Z @ 0x1026F855 (-GetNonServiceProcessListAndIds@GamingOverlayExperienceManager@@AAEXAAV-$vector@U-$pair@KV-$basi.c)
 *     ?GetSortedUniqueProcessList@GamingOverlayExperienceManager@@AAEXABV?$vector@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@AAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@3@@Z @ 0x10270128 (-GetSortedUniqueProcessList@GamingOverlayExperienceManager@@AAEXABV-$vector@U-$pair@KV-$basic_st.c)
 *     ?GetEndpointSessions@AppList@GamingAudio@@AAEXV?$ComPtr@UIMMDevice@@@WRL@Microsoft@@@Z @ 0x10278E3C (-GetEndpointSessions@AppList@GamingAudio@@AAEXV-$ComPtr@UIMMDevice@@@WRL@Microsoft@@@Z.c)
 *     _lambda_894e28651ae326cab7a41a58096d0f99_::operator() @ 0x10299A10 (_lambda_894e28651ae326cab7a41a58096d0f99_--operator().c)
 *     ?ClearNextIfMatch@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@AAEJPAUIChainLink@2345@@Z @ 0x102CC1D7 (-ClearNextIfMatch@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@AAEJPAUIChai.c)
 *     ?Notify@ChainLinkNotifier@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@QAEXXZ @ 0x102CD90B (-Notify@ChainLinkNotifier@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@QAEX.c)
 *     ?_WaitForWindowReadyForPresentation@NotesManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x102FB5E3 (-_WaitForWindowReadyForPresentation@NotesManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@I.c)
 *     ?TryGetStagedPackagePathByFullNameAlloc@Common@ShellMRTHelper@@YG?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@PBG@Z @ 0x1039C93D (-TryGetStagedPackagePathByFullNameAlloc@Common@ShellMRTHelper@@YG-AV-$unique_any_t@V-$unique_sto.c)
 * Callees:
 *     ?ReportFailure_Hr@details@wil@@YGXPAXIPBD110W4FailureType@2@J@Z @ 0x100E4774 (-ReportFailure_Hr@details@wil@@YGXPAXIPBD110W4FailureType@2@J@Z.c)
 */

void *__userpurge wil::details::in1diag3::Log_Hr@<eax>(
        void *a1@<ecx>,
        wil::details::in1diag3 *this,
        void *a3,
        unsigned int a4,
        const char *a5,
        int a6)
{
  int retaddr; // [esp+4h] [ebp+4h]

  wil::details::ReportFailure_Hr(a1, (int)this, 0, 0, retaddr, 2, (int)a3);
  return a3;
}
