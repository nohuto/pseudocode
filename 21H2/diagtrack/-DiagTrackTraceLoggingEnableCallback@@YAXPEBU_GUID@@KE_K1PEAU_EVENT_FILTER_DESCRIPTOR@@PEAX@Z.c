/*
 * XREFs of ?DiagTrackTraceLoggingEnableCallback@@YAXPEBU_GUID@@KE_K1PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z @ 0x18015A870
 * Callers:
 *     <none>
 * Callees:
 *     ?CaptureState@LifetimeManager@Diagnostics@Microsoft@@SAXXZ @ 0x180174B70 (-CaptureState@LifetimeManager@Diagnostics@Microsoft@@SAXXZ.c)
 */

void __fastcall DiagTrackTraceLoggingEnableCallback(const struct _GUID *a1, int a2)
{
  if ( a2 == 2 )
    Microsoft::Diagnostics::LifetimeManager::CaptureState();
}
