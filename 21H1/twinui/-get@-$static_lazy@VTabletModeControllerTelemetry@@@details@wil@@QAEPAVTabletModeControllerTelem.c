/*
 * XREFs of ?get@?$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QAEPAVTabletModeControllerTelemetry@@P6AXXZ@Z @ 0x10106634
 * Callers:
 *     ?IsEnabled@TabletModeControllerTelemetry@@SG_NE_K@Z @ 0x100CB248 (-IsEnabled@TabletModeControllerTelemetry@@SG_NE_K@Z.c)
 *     ?Instance@TabletModeControllerTelemetry@@KGPAV1@XZ @ 0x100CF3EB (-Instance@TabletModeControllerTelemetry@@KGPAV1@XZ.c)
 *     ??$TabletModeSettings@AAW4SHELLMODE_PREFERENCE@@AAW4SHELLMODE_TRIGGER_CONFIG@@_N@TabletModeControllerTelemetry@@SGXAAW4SHELLMODE_PREFERENCE@@AAW4SHELLMODE_TRIGGER_CONFIG@@$$QA_N@Z @ 0x101065EB (--$TabletModeSettings@AAW4SHELLMODE_PREFERENCE@@AAW4SHELLMODE_TRIGGER_CONFIG@@_N@TabletModeContr.c)
 *     ??$TMCPromptActivated@AAW4_TABLETMODESTATE@@_N@TabletModeControllerTelemetry@@SGXAAW4_TABLETMODESTATE@@$$QA_N@Z @ 0x103B5C4C (--$TMCPromptActivated@AAW4_TABLETMODESTATE@@_N@TabletModeControllerTelemetry@@SGXAAW4_TABLETMODE.c)
 * Callees:
 *     ?Instance@WindowManagementLogging@@KGPAV1@XZ @ 0x100ADCD4 (-Instance@WindowManagementLogging@@KGPAV1@XZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??0TraceLoggingProvider@wil@@IAE@XZ @ 0x100CF5F6 (--0TraceLoggingProvider@wil@@IAE@XZ.c)
 *     _atexit @ 0x10126737 (_atexit.c)
 */

LPVOID __stdcall wil::details::static_lazy<TabletModeControllerTelemetry>::get(void (__cdecl *a1)())
{
  BOOL fPending; // [esp+Ch] [ebp-8h] BYREF
  LPVOID Context; // [esp+10h] [ebp-4h] BYREF

  Context = 0;
  if ( InitOnceBeginInitialize(&`TabletModeControllerTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context)
    && fPending )
  {
    Context = &dword_10440770;
    wil::TraceLoggingProvider::TraceLoggingProvider((wil::TraceLoggingProvider *)&dword_10440770);
    dword_10440770 = &ImmersiveIconsLogging::`vftable';
    atexit(a1);
    dword_10440774 = *((_DWORD *)WindowManagementLogging::Instance() + 1);
    byte_10440778 = 0;
    dword_1044077C = 1;
    (*(void (__thiscall **)(void *))(dword_10440770 + 4))(&dword_10440770);
    InitOnceComplete(&`TabletModeControllerTelemetry::Instance'::`2'::wrapper, 0, &dword_10440770);
  }
  return Context;
}
