/*
 * XREFs of ?DiagTrackTraceLoggingEnableCallback@@YAXPEBU_GUID@@KE_K1PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z @ 0x18015B140
 * Callers:
 *     <none>
 * Callees:
 *     ?CaptureState@LifetimeManager@Diagnostics@Microsoft@@SAXXZ @ 0x1801753C8 (-CaptureState@LifetimeManager@Diagnostics@Microsoft@@SAXXZ.c)
 */

void __fastcall DiagTrackTraceLoggingEnableCallback(const struct _GUID *a1, int a2)
{
  if ( a2 == 2 )
    Microsoft::Diagnostics::LifetimeManager::CaptureState();
}
