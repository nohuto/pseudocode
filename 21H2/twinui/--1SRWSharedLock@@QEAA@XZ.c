/*
 * XREFs of ??1SRWSharedLock@@QEAA@XZ @ 0x1800C7A08
 * Callers:
 *     ?EnsureGlobalToolsEntry@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@@Z @ 0x180276CE4 (-EnsureGlobalToolsEntry@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@@Z.c)
 *     ?GetActiveTool@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAI1@Z @ 0x1802771A4 (-GetActiveTool@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAI1@Z.c)
 *     _AppCustomizedMenuMap::GetActiveTool_::_1_::dtor$0 @ 0x180277347 (_AppCustomizedMenuMap--GetActiveTool_--_1_--dtor$0.c)
 *     ?GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@@Z @ 0x180277470 (-GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@.c)
 *     _AppCustomizedMenuMap::GetAggregateMenuItemsForView_::_1_::dtor$6 @ 0x180278257 (_AppCustomizedMenuMap--GetAggregateMenuItemsForView_--_1_--dtor$6.c)
 *     ?GetAppToolsIdCollection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAV?$vector@IV?$allocator@I@std@@@std@@@Z @ 0x1802783C8 (-GetAppToolsIdCollection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAV-$vector@IV-$allocator@I@std.c)
 *     _AppCustomizedMenuMap::GetAppToolsIdCollection_::_1_::dtor$0 @ 0x18027842D (_AppCustomizedMenuMap--GetAppToolsIdCollection_--_1_--dtor$0.c)
 *     ?ResetGlobalTools@AppCustomizedMenuMap@@QEAAXPEAUHWND__@@@Z @ 0x1802795C0 (-ResetGlobalTools@AppCustomizedMenuMap@@QEAAXPEAUHWND__@@@Z.c)
 *     ?SendCustomToolActivationToApp@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@I@Z @ 0x180279CA8 (-SendCustomToolActivationToApp@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@I@Z.c)
 *     _AppCustomizedMenuMap::SendCustomToolActivationToApp_::_1_::dtor$0 @ 0x180279DAA (_AppCustomizedMenuMap--SendCustomToolActivationToApp_--_1_--dtor$0.c)
 *     ?_GetGlobalToolsFromSettingsWithDefault@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@Z @ 0x18027BE20 (-_GetGlobalToolsFromSettingsWithDefault@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV-$vector@W4InputD.c)
 *     _AppCustomizedMenuMap::_GetGlobalToolsFromSettingsWithDefault_::_1_::dtor$4 @ 0x18027C5CA (_AppCustomizedMenuMap--_GetGlobalToolsFromSettingsWithDefault_--_1_--dtor$4.c)
 *     _AppCustomizedMenuMap::_GetGlobalToolsFromSettingsWithDefault_::_1_::dtor$6 @ 0x18027C5E2 (_AppCustomizedMenuMap--_GetGlobalToolsFromSettingsWithDefault_--_1_--dtor$6.c)
 *     _AppCustomizedMenuMap::_GetGlobalToolsFromSettingsWithDefault_::_1_::dtor$7 @ 0x18027C5EE (_AppCustomizedMenuMap--_GetGlobalToolsFromSettingsWithDefault_--_1_--dtor$7.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall SRWSharedLock::~SRWSharedLock(SRWSharedLock *this)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(this);
}
