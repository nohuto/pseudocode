/*
 * XREFs of ??1WindowsTipPresentActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@QEAA@XZ @ 0x180222768
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c1178275aee7860951c7cbe8fdb2b6a4___::_scalar_deleting_destructor_ @ 0x180222E60 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_c1178275aee7860951c7cbe8fdb2b6a4___--_scala.c)
 *     ?NotificationSLBubbleStateChangedCallback@@YAJUWnfContentIdPathData@Triggers@CreativeFramework@@@Z @ 0x180223458 (-NotificationSLBubbleStateChangedCallback@@YAJUWnfContentIdPathData@Triggers@CreativeFramework@@.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18003A8F8 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ??1?$ActivityData@VShellPlacementLogging@Logging@CreativeFramework@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1802224CC (--1-$ActivityData@VShellPlacementLogging@Logging@CreativeFramework@@U_TlgReflectorTag_Param0IsPr.c)
 *     ?Destroy@?$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180223050 (-Destroy@-$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$00$0EAAAAAAAAAAA@$04$.c)
 *     ?reset@?$shared_object@V?$ActivityData@VShellPlacementLogging@Logging@CreativeFramework@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x1802264B0 (-reset@-$shared_object@V-$ActivityData@VShellPlacementLogging@Logging@CreativeFramework@@U_TlgRe.c)
 */

void __fastcall CreativeFramework::Logging::ShellPlacementTelemetry::WindowsTipPresentActivity::~WindowsTipPresentActivity(
        CreativeFramework::Logging::ShellPlacementTelemetry::WindowsTipPresentActivity *this)
{
  *(_QWORD *)this = &CreativeFramework::Logging::ShellPlacementTelemetry::WindowsTipPresentActivity::`vftable';
  wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::details::shared_object<wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CreativeFramework::Logging::ShellPlacementLogging,_TlgReflectorTag_Param0IsProviderType>>::reset((char *)this + 304);
  wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CreativeFramework::Logging::ShellPlacementLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<CreativeFramework::Logging::ShellPlacementLogging,_TlgReflectorTag_Param0IsProviderType>((__int64)this + 56);
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((CreativeFramework::Logging::ShellPlacementTelemetry::WindowsTipPresentActivity *)((char *)this + 8));
}
