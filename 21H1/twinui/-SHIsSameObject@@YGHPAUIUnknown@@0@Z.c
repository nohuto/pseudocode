/*
 * XREFs of ?SHIsSameObject@@YGHPAUIUnknown@@0@Z @ 0x100C1E77
 * Callers:
 *     ?_PreAppClosing@CAppCrusher@@AAEXPAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@@PAW4AppCrusherCloseResult@@PA_N@Z @ 0x1009C2C0 (-_PreAppClosing@CAppCrusher@@AAEXPAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@@PAW4AppCr.c)
 *     ?HandleClosingPresenterView@CProjectingAppList@@QAEJPAUIImmersiveApplication@@PAUIImmersiveApplicationArrayService@@PAPAU2@@Z @ 0x1009CD99 (-HandleClosingPresenterView@CProjectingAppList@@QAEJPAUIImmersiveApplication@@PAUIImmersiveAppli.c)
 *     ??$remove_if@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UShellExperienceView@@@std@@@std@@@std@@VShellExperienceViewFindByView@@@std@@YG?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UShellExperienceView@@@std@@@std@@@0@V10@0VShellExperienceViewFindByView@@@Z @ 0x1009FF31 (--$remove_if@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@UShellExperienceView@@@std@@@st.c)
 *     ?_HandleActivationForMonitor@CSyncIAMEventHandler@@AAEXPAUIImmersiveMonitor@@PAUIImmersiveApplicationManagerSafeForSyncCallouts@@PAUIImmersiveApplication@@KW4MODE_CHANGE_REASON@@W4ACTIVATION_CALLOUT_FLAGS@@@Z @ 0x100AB78C (-_HandleActivationForMonitor@CSyncIAMEventHandler@@AAEXPAUIImmersiveMonitor@@PAUIImmersiveApplic.c)
 *     ?ControlLostHelper@CompactOverlayPositioner@@AAEJPAUIApplicationView@@@Z @ 0x100B9F15 (-ControlLostHelper@CompactOverlayPositioner@@AAEJPAUIApplicationView@@@Z.c)
 *     ?EnsureSizePreferenceCleared@CompactOverlayPositioner@@UAGJPAUIApplicationView@@@Z @ 0x100B9FE0 (-EnsureSizePreferenceCleared@CompactOverlayPositioner@@UAGJPAUIApplicationView@@@Z.c)
 *     ?_NotifyListener@CShellExperienceDispatcher@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4ShellExperienceViewState@Experience@456@PAUHSTRING__@@PAUIPropertySet@Collections@Foundation@6@@Z @ 0x100BE330 (-_NotifyListener@CShellExperienceDispatcher@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Intern.c)
 *     ?OnApplicationViewChanged@ShellTargetingTracker@@UAGJPAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PAUIUnknown@@@Z @ 0x100BE770 (-OnApplicationViewChanged@ShellTargetingTracker@@UAGJPAUIApplicationView@@W4APPLICATION_VIEW_CHA.c)
 *     ?HandleActivation@CApplicationTargetingTracker@@UAGJPAUIObjectArray@@PAUIImmersiveApplicationManagerSafeForSyncCallouts@@PAUIImmersiveApplication@@KW4MODE_CHANGE_REASON@@W4ACTIVATION_CALLOUT_FLAGS@@@Z @ 0x100BEF90 (-HandleActivation@CApplicationTargetingTracker@@UAGJPAUIObjectArray@@PAUIImmersiveApplicationMan.c)
 *     ?UpdateTarget@ShellTargetingTracker@@AAEXW4SHELL_TARGET_IDENTIFIER@@PAUIApplicationView@@@Z @ 0x100C5F85 (-UpdateTarget@ShellTargetingTracker@@AAEXW4SHELL_TARGET_IDENTIFIER@@PAUIApplicationView@@@Z.c)
 *     ?_InitializeExperienceId@CShellExperienceDispatcher@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x100CED38 (-_InitializeExperienceId@CShellExperienceDispatcher@@AAEJPAUIViewWrapper@ViewManagerInterop@Shel.c)
 *     ?_OnNavigateToView@CShellExperienceDispatcher@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x100CF177 (-_OnNavigateToView@CShellExperienceDispatcher@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Inte.c)
 *     ??$_Insert@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@U_Nil@std@@@?$_Hash@V?$_Uset_traits@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V?$_Uhash_compare@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@U?$hash@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@U?$equal_to@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@5@@std@@V?$allocator@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@5@$0A@@std@@@std@@IAE?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@@std@@@std@@_N@1@$$QAV?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@U_Nil@1@@Z @ 0x100D55F0 (--$_Insert@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@U_Nil@std@@@-$_Hash@V-$_Uset_traits@V-$.c)
 *     ?equal_range@?$_Hash@V?$_Uset_traits@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V?$_Uhash_compare@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@U?$hash@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@U?$equal_to@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@5@@std@@V?$allocator@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@5@$0A@@std@@@std@@QAE?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@@std@@@std@@V12@@2@ABV?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@Z @ 0x100D57D5 (-equal_range@-$_Hash@V-$_Uset_traits@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V-$_Uhash_com.c)
 *     ?OnViewStateChanged@CSingleViewShellExperience@@QAEJPAUIShellExperienceViewStateChangedEventArgs@Experience@Shell@Internal@Windows@@@Z @ 0x100D647F (-OnViewStateChanged@CSingleViewShellExperience@@QAEJPAUIShellExperienceViewStateChangedEventArgs.c)
 *     ?GetAdjacentHalfSnappedView@CShellSnapComponent@@UAGJPAUIApplicationView@@PAPAU2@@Z @ 0x100D9280 (-GetAdjacentHalfSnappedView@CShellSnapComponent@@UAGJPAUIApplicationView@@PAPAU2@@Z.c)
 *     ?_UpdateWorkArea@CLayoutManager@@AAEJW4ZBID@@@Z @ 0x100FBBDD (-_UpdateWorkArea@CLayoutManager@@AAEJW4ZBID@@@Z.c)
 *     _lambda_aba55d14837ff1ea319e0474d3bec1f4_::operator() @ 0x101431AC (_lambda_aba55d14837ff1ea319e0474d3bec1f4_--operator().c)
 *     ?DisplaySettingsChange@CAccessibilityDock@@UAGJPAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x1019F230 (-DisplaySettingsChange@CAccessibilityDock@@UAGJPAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY.c)
 *     std::_Find_if_std::shared_ptr_HostedApplicationExperienceManager::HostedApplicationActivationContext_____lambda_9ca304f0458acccd0cba38a7495f62a6___ @ 0x101B6C6E (std--_Find_if_std--shared_ptr_HostedApplicationExperienceManager--HostedApplicationActivationCon.c)
 *     ?HasRootSwitchableOwner@ApplicationViewHelpers@@YG_NPAUIApplicationView@@@Z @ 0x101BC129 (-HasRootSwitchableOwner@ApplicationViewHelpers@@YG_NPAUIApplicationView@@@Z.c)
 *     ?_OnTargetChanged@CApplicationTargetingTracker@@AAEXW4APPLICATION_TARGET_TYPE@@PAUIImmersiveApplication@@@Z @ 0x101C79C7 (-_OnTargetChanged@CApplicationTargetingTracker@@AAEXW4APPLICATION_TARGET_TYPE@@PAUIImmersiveAppl.c)
 *     ??$_Insert@ABV?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@@std@@U_Iterator_base0@2@@std@@@?$_Hash@V?$_Uset_traits@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V?$_Uhash_compare@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@U?$hash@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@U?$equal_to@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@5@@std@@V?$allocator@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@5@$0A@@std@@@std@@IAE?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@@std@@@std@@_N@1@ABV?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@@std@@U_Iterator_base0@2@@1@@Z @ 0x101E905D (--$_Insert@ABV-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V-$_List_unchecked_const_iterator@V-$.c)
 *     ?ClearFullscreenListenerForMonitor@CompactOverlayManager@@AAEJPAUIImmersiveMonitor@@@Z @ 0x101E97C1 (-ClearFullscreenListenerForMonitor@CompactOverlayManager@@AAEJPAUIImmersiveMonitor@@@Z.c)
 *     ?MonitorAdded@CompactOverlayManager@@UAGJPAUIImmersiveMonitor@@@Z @ 0x101E9A90 (-MonitorAdded@CompactOverlayManager@@UAGJPAUIImmersiveMonitor@@@Z.c)
 *     ?GetCompactOverlayWindowPositions@CompactOverlayPositioner@@AAEJPAUIImmersiveMonitor@@PAUIApplicationView@@AAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@@Z @ 0x101EB939 (-GetCompactOverlayWindowPositions@CompactOverlayPositioner@@AAEJPAUIImmersiveMonitor@@PAUIApplic.c)
 *     ?GetPreferredSizeForView@CompactOverlayPositioner@@UAGJPAUIApplicationView@@PAUtagSIZE@@PAH@Z @ 0x101EBD50 (-GetPreferredSizeForView@CompactOverlayPositioner@@UAGJPAUIApplicationView@@PAUtagSIZE@@PAH@Z.c)
 *     ?GetViewSizeConstraints@CompactOverlayPositioner@@AAEJPAUIApplicationView@@PAW4CompactOverlaySizeConstraints@ViewModePreferencesHelpers@@@Z @ 0x101EBFD4 (-GetViewSizeConstraints@CompactOverlayPositioner@@AAEJPAUIApplicationView@@PAW4CompactOverlaySiz.c)
 *     ?SetSizePreference@CompactOverlayPositioner@@UAGJPAUIApplicationView@@UtagSIZE@@@Z @ 0x101ED6C0 (-SetSizePreference@CompactOverlayPositioner@@UAGJPAUIApplicationView@@UtagSIZE@@@Z.c)
 *     ?SetViewSizeConstraints@CompactOverlayPositioner@@AAEJPAUIApplicationView@@W4CompactOverlaySizeConstraints@ViewModePreferencesHelpers@@@Z @ 0x101ED7A1 (-SetViewSizeConstraints@CompactOverlayPositioner@@AAEJPAUIApplicationView@@W4CompactOverlaySizeC.c)
 *     ??$FindEx@VCEdgeUiInputFinder@@@?$CTSimpleFixedArray@V?$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@@@@@QBEJABVCEdgeUiInputFinder@@ABV?$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@PAII@Z @ 0x10232829 (--$FindEx@VCEdgeUiInputFinder@@@-$CTSimpleFixedArray@V-$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@V-.c)
 *     ?HintVisualDestroyed@CEdgeUiManager@@UAGJPAUIEdgeUiHint@@@Z @ 0x102336F0 (-HintVisualDestroyed@CEdgeUiManager@@UAGJPAUIEdgeUiHint@@@Z.c)
 *     ?IsLauncherVisibleOnMonitor@ImmersiveMultimonHelpers@@YGJPAUIUnknown@@PAUIImmersiveLauncher@@PA_N@Z @ 0x102338AD (-IsLauncherVisibleOnMonitor@ImmersiveMultimonHelpers@@YGJPAUIUnknown@@PAUIImmersiveLauncher@@PA_.c)
 *     ?_IndexFromEdgeInput@CEdgeUiManager@@AAE?AW4EDGEUI_INDEX@@PAUIEdgeUiInput@@@Z @ 0x10234714 (-_IndexFromEdgeInput@CEdgeUiManager@@AAE-AW4EDGEUI_INDEX@@PAUIEdgeUiInput@@@Z.c)
 *     ?_TryShowEdgeHint@CEdgeUiManager@@AAEJPAUIEdgeUiInput@@_N1UtagPOINT@@PA_N@Z @ 0x10234B5D (-_TryShowEdgeHint@CEdgeUiManager@@AAEJPAUIEdgeUiInput@@_N1UtagPOINT@@PA_N@Z.c)
 *     ?IsForegroundView@BadgeWindowController@@AAE_NPAUIApplicationView@@@Z @ 0x1023D58D (-IsForegroundView@BadgeWindowController@@AAE_NPAUIApplicationView@@@Z.c)
 *     ?IsForegroundViewOwnedToView@BadgeWindowController@@AAE_NPAUIApplicationView@@@Z @ 0x1023D5EB (-IsForegroundViewOwnedToView@BadgeWindowController@@AAE_NPAUIApplicationView@@@Z.c)
 *     ?IsTargetView@BadgeWindowController@@AAE_NPAUIApplicationView@@@Z @ 0x1023D688 (-IsTargetView@BadgeWindowController@@AAE_NPAUIApplicationView@@@Z.c)
 *     ??$_Insert@AAU?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@@std@@@std@@@2@@?$_Hash@V?$_Umap_traits@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@V?$_Uhash_compare@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@U?$hash@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@std@@U?$equal_to@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@5@@std@@V?$allocator@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@@7@$0A@@std@@@std@@IAE?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@@std@@@std@@@std@@_N@1@AAU?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@1@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@@std@@@std@@@1@@Z @ 0x1023F30D (--$_Insert@AAU-$pair@$$CBV-$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@Ba.c)
 *     ??$_Insert@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@U_Nil@2@@?$_Hash@V?$_Umap_traits@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@V?$_Uhash_compare@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@U?$hash@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@std@@U?$equal_to@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@5@@std@@V?$allocator@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@@7@$0A@@std@@@std@@IAE?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@@std@@@std@@@std@@_N@1@$$QAU?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@1@U_Nil@1@@Z @ 0x1023F54E (--$_Insert@U-$pair@$$CBV-$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgeP_ea_1023F54E.c)
 *     ?equal_range@?$_Hash@V?$_Umap_traits@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@V?$_Uhash_compare@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@U?$hash@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@std@@U?$equal_to@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@5@@std@@V?$allocator@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@@7@$0A@@std@@@std@@QAE?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@@std@@@std@@@std@@V12@@2@ABV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@Z @ 0x1024007E (-equal_range@-$_Hash@V-$_Umap_traits@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadg.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@V?$_Uhash_compare@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@U?$hash@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@std@@U?$equal_to@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@5@@std@@V?$allocator@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@@7@$0A@@std@@@std@@QAE?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@@std@@@std@@@2@ABV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@Z @ 0x102402DC (-lower_bound@-$_Hash@V-$_Umap_traits@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadg.c)
 *     ?OnApplicationViewChanged@CSharePickerExperienceManager@@UAGJPAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PAUIUnknown@@@Z @ 0x1024CB50 (-OnApplicationViewChanged@CSharePickerExperienceManager@@UAGJPAUIApplicationView@@W4APPLICATION_.c)
 *     ?OnClientWindowReadyForPresentationChanged@CSingleViewShellExperience@@AAEJPAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PAUIClientWindowReadyForPresentationChangedEventArgs@3456@@Z @ 0x1025D500 (-OnClientWindowReadyForPresentationChanged@CSingleViewShellExperience@@AAEJPAUIClientWindowState.c)
 *     std::_Find_if_std::_List_unchecked_iterator_std::_List_val_std::_List_simple_types_std::pair___int64_const__std::shared_ptr_ViewInfoAuto___________lambda_fe8b474b86d1387368d3ddcd405c04c2___ @ 0x102C9C29 (std--_Find_if_std--_List_unchecked_iterator_std--_List_val_std--_List_simple_types_s_ea_102C9C29.c)
 *     ?AppendChainLinkInternal@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@IAEJPAUIChainLink@2345@AAVChainLinkNotifier@12345@@Z @ 0x102CBB54 (-AppendChainLinkInternal@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@IAEJP.c)
 *     ?ClearNextIfMatch@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@AAEJPAUIChainLink@2345@@Z @ 0x102CC1D7 (-ClearNextIfMatch@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@AAEJPAUIChai.c)
 *     ?HandleChainLinkEventInternal@ModalExperienceDialog@@EAEXPAUIChainLink@Chaining@Shell@Internal@Windows@@W4ChainLinkEventTypeInternal@?$ChainLink@VObjectWithSrwLock@@@3456@@Z @ 0x102CD340 (-HandleChainLinkEventInternal@ModalExperienceDialog@@EAEXPAUIChainLink@Chaining@Shell@Internal@W.c)
 *     ?IsEqualNoLock@CImmersiveProxyMonitor@@EAGJPAUIImmersiveMonitor@@PAH@Z @ 0x102D7CA0 (-IsEqualNoLock@CImmersiveProxyMonitor@@EAGJPAUIImmersiveMonitor@@PAH@Z.c)
 *     ?_CheckForClosingViewDestruction@NotesManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x102F08F2 (-_CheckForClosingViewDestruction@NotesManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Inte.c)
 *     ?_HandleDisableActivationTimeoutPolicyTimerReturn@NotesManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x102F4116 (-_HandleDisableActivationTimeoutPolicyTimerReturn@NotesManager@@AAEJPAUIViewWrapper@ViewManagerI.c)
 *     ?_HandleViewCreated@NotesManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x102F5175 (-_HandleViewCreated@NotesManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@.c)
 *     ?_OnViewDestroyed@NotesManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x102F6BFB (-_OnViewDestroyed@NotesManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@.c)
 *     ?_ShowView@NotesManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x102F9845 (-_ShowView@NotesManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z.c)
 *     ?Compare@CImmersiveAppFinderByApplication@@QBEHABV?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@0@Z @ 0x1034025A (-Compare@CImmersiveAppFinderByApplication@@QBEHABV-$ComPtr@UIProjectionContext@@@WRL@Microsoft@@.c)
 *     ?Compare@CImmersiveAppFinderByMonitor@@QBEHABV?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@0@Z @ 0x103402B5 (-Compare@CImmersiveAppFinderByMonitor@@QBEHABV-$ComPtr@UIProjectionContext@@@WRL@Microsoft@@0@Z.c)
 *     ?_DoStartProjecting@CProjectionManager@@AAEJPAUIImmersiveApplication@@0PAUIImmersiveMonitor@@PBGW4GlomFlags@1@3PAUIProjectionContext@@@Z @ 0x10342B4D (-_DoStartProjecting@CProjectionManager@@AAEJPAUIImmersiveApplication@@0PAUIImmersiveMonitor@@PBG.c)
 *     ?_DoSwapDisplays@CProjectionManager@@AAEJPAUIImmersiveApplication@@0PAUIImmersiveMonitor@@W4GlomFlags@1@2@Z @ 0x10343890 (-_DoSwapDisplays@CProjectionManager@@AAEJPAUIImmersiveApplication@@0PAUIImmersiveMonitor@@W4Glom.c)
 *     ?InAppBackResult@BackTracker@@UAGJPAUIApplicationView@@W4InAppBackResponse@@@Z @ 0x10381AC0 (-InAppBackResult@BackTracker@@UAGJPAUIApplicationView@@W4InAppBackResponse@@@Z.c)
 *     ?PopBackActionResult@BackStack@@QAEJPAUIApplicationView@@PAUITabletModePositioner@@PAW4Action@@PAPAUIAppLayoutOperation@@@Z @ 0x1038391D (-PopBackActionResult@BackStack@@QAEJPAUIApplicationView@@PAUITabletModePositioner@@PAW4Action@@P.c)
 *     ?_IsEdgeCompletelyOccluded@CShellSnapComponent@@AAE_NABUCRect@Geometry@@PAUISnappedWindow@@1@Z @ 0x103874A6 (-_IsEdgeCompletelyOccluded@CShellSnapComponent@@AAE_NABUCRect@Geometry@@PAUISnappedWindow@@1@Z.c)
 *     ?CommitTrackedInputTypeForApplication@InputTracker@@EAGXPAUIApplicationView@@@Z @ 0x103897C0 (-CommitTrackedInputTypeForApplication@InputTracker@@EAGXPAUIApplicationView@@@Z.c)
 *     ?GetLastCommittedInputTypeForApplication@InputTracker@@EAG?AW4InputTrackerType@@PAUIApplicationView@@@Z @ 0x103897F0 (-GetLastCommittedInputTypeForApplication@InputTracker@@EAG-AW4InputTrackerType@@PAUIApplicationV.c)
 *     ?IsUnoccluded@SnapLayoutHelpers@@YGJPAUIApplicationView@@PAUIObjectArray@@0PA_N@Z @ 0x1038C66C (-IsUnoccluded@SnapLayoutHelpers@@YGJPAUIApplicationView@@PAUIObjectArray@@0PA_N@Z.c)
 *     ?IsEqualByView@CSnappedWindow@@UBG_NPAUIApplicationView@@@Z @ 0x1038CB90 (-IsEqualByView@CSnappedWindow@@UBG_NPAUIApplicationView@@@Z.c)
 *     ?OnApplicationViewChanged@ApplicationViewFilteredCollection@@UAGJPAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PAUIUnknown@@@Z @ 0x1038DE50 (-OnApplicationViewChanged@ApplicationViewFilteredCollection@@UAGJPAUIApplicationView@@W4APPLICAT.c)
 *     ?GetApplicationWithTargetingIndicator@@YGJPAUIUnknown@@PAUIImmersiveMonitor@@PAPAUIImmersiveApplication@@@Z @ 0x1040886A (-GetApplicationWithTargetingIndicator@@YGJPAUIUnknown@@PAUIImmersiveMonitor@@PAPAUIImmersiveAppl.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UISettingsProvider@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100A7EF0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UISet.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __fastcall SHIsSameObject(int **a1, int **a2)
{
  int *v3; // esi
  int v4; // ebx
  int v5; // ecx
  int v6; // edi
  unsigned int (__stdcall *v7)(int); // esi
  unsigned int (__stdcall *v8)(int); // esi
  int v11; // [esp+4h] [ebp-8h] BYREF
  int v12; // [esp+8h] [ebp-4h] BYREF

  if ( !a1 || !a2 )
    return 0;
  if ( a1 == a2 )
    return 1;
  v3 = *a1;
  v4 = 0;
  v5 = **a1;
  v12 = 0;
  v11 = 0;
  if ( ((int (__thiscall *)(int, int **, GUID *, int *))*v3)(v5, a1, &_GUID_00000000_0000_0000_c000_000000000046, &v12) >= 0 )
  {
    v6 = ((int (__thiscall *)(int, int **, GUID *, int *))**a2)(
           **a2,
           a2,
           &_GUID_00000000_0000_0000_c000_000000000046,
           &v11);
    if ( v6 >= 0 )
    {
      v7 = *(unsigned int (__stdcall **)(int))(*(_DWORD *)v11 + 8);
      if ( v7 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,ISettingsProvider>::Release )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,ISettingsProvider>::Release(v11);
      else
        ((void (__thiscall *)(_DWORD, int))v7)(*(_DWORD *)(*(_DWORD *)v11 + 8), v11);
    }
    v8 = *(unsigned int (__stdcall **)(int))(*(_DWORD *)v12 + 8);
    if ( v8 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,ISettingsProvider>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,ISettingsProvider>::Release(v12);
    else
      ((void (__thiscall *)(_DWORD, int))v8)(*(_DWORD *)(*(_DWORD *)v12 + 8), v12);
    if ( v6 >= 0 && v12 == v11 )
      return 1;
  }
  return v4;
}
