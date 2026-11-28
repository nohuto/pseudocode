/*
 * XREFs of ??1SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x180188BE8
 * Callers:
 *     _ComponentUIPlugin::HideComponent_::_1_::dtor$0 @ 0x18019C5D6 (_ComponentUIPlugin--HideComponent_--_1_--dtor$0.c)
 *     _ComponentUIPlugin::ShowComponent_::_1_::dtor$0 @ 0x18019D3E9 (_ComponentUIPlugin--ShowComponent_--_1_--dtor$0.c)
 *     _ComponentUIPlugin::UnregisterViewlessHost_::_1_::dtor$0 @ 0x18019D966 (_ComponentUIPlugin--UnregisterViewlessHost_--_1_--dtor$0.c)
 *     _ComponentUIPlugin::_MonitorViewlessHostForCrashes_::_1_::dtor$1 @ 0x18019E361 (_ComponentUIPlugin--_MonitorViewlessHostForCrashes_--_1_--dtor$1.c)
 *     _ComponentUIPlugin::_OnClientWindowReadyForPresentationChanged_::_1_::dtor$1 @ 0x18019E560 (_ComponentUIPlugin--_OnClientWindowReadyForPresentationChanged_--_1_--dtor$1.c)
 *     _ComponentUIPlugin::_OnViewEvent_::_1_::dtor$9 @ 0x18019ED4D (_ComponentUIPlugin--_OnViewEvent_--_1_--dtor$9.c)
 *     _ComponentUIPlugin::_RegisterForWindowReadiness_::_1_::dtor$1 @ 0x18019F103 (_ComponentUIPlugin--_RegisterForWindowReadiness_--_1_--dtor$1.c)
 *     __lambda_eaf5957f41e24c3ea6474ca01bac775d_::operator()_::_1_::dtor$1 @ 0x1802C5C74 (__lambda_eaf5957f41e24c3ea6474ca01bac775d_--operator()_--_1_--dtor$1.c)
 *     __anonymous_namespace_::EnsureQuickNoteTakingAppPackageRegistered_::_1_::dtor$0 @ 0x180358FF2 (__anonymous_namespace_--EnsureQuickNoteTakingAppPackageRegistered_--_1_--dtor$0.c)
 *     __anonymous_namespace_::EnsureScreenClipAppPackageRegistered_::_1_::dtor$0 @ 0x1803590EE (__anonymous_namespace_--EnsureScreenClipAppPackageRegistered_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::~SyncLockCriticalSection(
        _RTL_CRITICAL_SECTION **this)
{
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(this);
}
