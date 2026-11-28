/*
 * XREFs of ?Instance@ShellExperienceDispatcherLogging@@KGPAV1@XZ @ 0x1012AF8C
 * Callers:
 *     ??$ImmersiveShellHookForwardedIAMLayoutCompleted@ABQAUHWND__@@@ShellExperienceDispatcherTelemetry@@SGXABQAUHWND__@@@Z @ 0x100CB27A (--$ImmersiveShellHookForwardedIAMLayoutCompleted@ABQAUHWND__@@@ShellExperienceDispatcherTelemetr.c)
 *     ?Invoke@CShellExperienceDispatcher@@UAGJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PAUIViewEventArgs@3456@@Z @ 0x100CD660 (-Invoke@CShellExperienceDispatcher@@UAGJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Window.c)
 *     ?Stop@?$ActivityBase@VShellExperienceDispatcherLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x100CD8D3 (-Stop@-$ActivityBase@VShellExperienceDispatcherLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0I.c)
 *     ?StartActivity@Invoke@ShellExperienceDispatcherTelemetry@@QAEXW4ViewEventType@ViewManagerInterop@Shell@Internal@Windows@@IPBG@Z @ 0x100CD9A7 (-StartActivity@Invoke@ShellExperienceDispatcherTelemetry@@QAEXW4ViewEventType@ViewManagerInterop.c)
 *     ?StopActivity@Invoke@ShellExperienceDispatcherTelemetry@@MAEXXZ @ 0x100CDB90 (-StopActivity@Invoke@ShellExperienceDispatcherTelemetry@@MAEXXZ.c)
 *     ?Destroy@?$ActivityBase@VShellExperienceDispatcherLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x100CDFD5 (-Destroy@-$ActivityBase@VShellExperienceDispatcherLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Para.c)
 *     ??$NotificationDroppedBecauseNoListenerFound@IAAIPBG@ShellExperienceDispatcherTelemetry@@SGX$$QAIAAI$$QAPBG@Z @ 0x1019CF11 (--$NotificationDroppedBecauseNoListenerFound@IAAIPBG@ShellExperienceDispatcherTelemetry@@SGX$$QA.c)
 *     ??$NotificationDroppedDueToNoExperienceSet@IAAIPBG@ShellExperienceDispatcherTelemetry@@SGX$$QAIAAI$$QAPBG@Z @ 0x1019CF67 (--$NotificationDroppedDueToNoExperienceSet@IAAIPBG@ShellExperienceDispatcherTelemetry@@SGX$$QAIA.c)
 *     ??1Invoke@ShellExperienceDispatcherTelemetry@@QAE@XZ @ 0x1019DBC8 (--1Invoke@ShellExperienceDispatcherTelemetry@@QAE@XZ.c)
 *     ?NotifyFailure@?$ActivityBase@VShellExperienceDispatcherLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UAE_NABUFailureInfo@2@@Z @ 0x1019E3F0 (-NotifyFailure@-$ActivityBase@VShellExperienceDispatcherLogging@@$0A@$0A@$04$0A@U_TlgReflectorTa.c)
 * Callees:
 *     ?get@?$static_lazy@VShellExperienceDispatcherLogging@@@details@wil@@QAEPAVShellExperienceDispatcherLogging@@P6AXXZ@Z @ 0x100CDE3B (-get@-$static_lazy@VShellExperienceDispatcherLogging@@@details@wil@@QAEPAVShellExperienceDispatc.c)
 */

struct ShellExperienceDispatcherLogging *__stdcall ShellExperienceDispatcherLogging::Instance()
{
  return (struct ShellExperienceDispatcherLogging *)wil::details::static_lazy<ShellExperienceDispatcherLogging>::get(_lambda_3c6ab18acae7148b4f080a0a0039ef13_::_lambda_invoker_cdecl_);
}
