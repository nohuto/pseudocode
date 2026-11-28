/*
 * XREFs of ?get@?$static_lazy@VShellExperienceDispatcherLogging@@@details@wil@@QEAAPEAVShellExperienceDispatcherLogging@@P6AXXZ@Z @ 0x18003A350
 * Callers:
 *     ?Invoke@CShellExperienceDispatcher@@UEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x1800399A0 (-Invoke@CShellExperienceDispatcher@@UEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Wind.c)
 *     ?StopActivity@Invoke@ShellExperienceDispatcherTelemetry@@MEAAXXZ @ 0x180039C90 (-StopActivity@Invoke@ShellExperienceDispatcherTelemetry@@MEAAXXZ.c)
 *     ?StartActivity@Invoke@ShellExperienceDispatcherTelemetry@@QEAAXW4ViewEventType@ViewManagerInterop@Shell@Internal@Windows@@IPEBG@Z @ 0x180039D70 (-StartActivity@Invoke@ShellExperienceDispatcherTelemetry@@QEAAXW4ViewEventType@ViewManagerIntero.c)
 *     ?OnMessage@CImmersiveShellHookService@@EEAAJI_K_J@Z @ 0x180060840 (-OnMessage@CImmersiveShellHookService@@EEAAJI_K_J@Z.c)
 *     ??$NotificationDroppedBecauseNoListenerFound@IAEAIPEBG@ShellExperienceDispatcherTelemetry@@SAX$$QEAIAEAI$$QEAPEBG@Z @ 0x18012C840 (--$NotificationDroppedBecauseNoListenerFound@IAEAIPEBG@ShellExperienceDispatcherTelemetry@@SAX$$.c)
 *     ??$NotificationDroppedDueToNoExperienceSet@IAEAIPEBG@ShellExperienceDispatcherTelemetry@@SAX$$QEAIAEAI$$QEAPEBG@Z @ 0x18012C8C4 (--$NotificationDroppedDueToNoExperienceSet@IAEAIPEBG@ShellExperienceDispatcherTelemetry@@SAX$$QE.c)
 *     ??1?$ActivityData@VShellExperienceDispatcherLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VShellExperienceDispatcherLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18012D45C (--1-$ActivityData@VShellExperienceDispatcherLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$.c)
 *     ?NotifyFailure@?$ActivityBase@VShellExperienceDispatcherLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x18012E000 (-NotifyFailure@-$ActivityBase@VShellExperienceDispatcherLogging@@$0A@$0A@$04$0A@U_TlgReflectorTa.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_tlgProvider_t@@P6AXPEBU_GUID@@KE_K2PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z@Z @ 0x180083B44 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_tlgProvider_t@@P6AXPEBU_GUID@@KE_K2PEAU_EVENT_FILT.c)
 *     atexit @ 0x1800B89B8 (atexit.c)
 */

_QWORD *__fastcall wil::details::static_lazy<ShellExperienceDispatcherLogging>::get(__int64 a1, void (__cdecl *a2)())
{
  void (*v4)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF
  _QWORD *v6; // [rsp+40h] [rbp+18h] BYREF

  v5 = a1;
  v6 = 0LL;
  if ( InitOnceBeginInitialize(
         &`ShellExperienceDispatcherLogging::Instance'::`2'::wrapper,
         0,
         (PBOOL)&v5,
         (LPVOID *)&v6)
    && (_DWORD)v5 )
  {
    v6 = qword_1805C05F8;
    qword_1805C05F8[0] = &TabletModeControllerTelemetry::`vftable';
    qword_1805C0610 = (struct _tlgProvider_t *)&`ShellExperienceDispatcherLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)qword_1805C05F8, qword_1805C0610, v4);
    InitOnceComplete(&`ShellExperienceDispatcherLogging::Instance'::`2'::wrapper, 0, qword_1805C05F8);
  }
  return v6;
}
