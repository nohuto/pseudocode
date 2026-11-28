/*
 * XREFs of ?Provider@PWSExperienceManagerLogging@@SGQBU_tlgProvider_t@@XZ @ 0x10253740
 * Callers:
 *     ?Stop@CustomApplicationLaunch@PWSExperienceManagerTelemetry@@QAEX_N@Z @ 0x10254847 (-Stop@CustomApplicationLaunch@PWSExperienceManagerTelemetry@@QAEX_N@Z.c)
 *     ?Stop@NotesApplicationLaunch@PWSExperienceManagerTelemetry@@QAEX_N@Z @ 0x10254A0A (-Stop@NotesApplicationLaunch@PWSExperienceManagerTelemetry@@QAEX_N@Z.c)
 * Callees:
 *     ?Instance@PWSExperienceManagerLogging@@KGPAV1@XZ @ 0x10139FDE (-Instance@PWSExperienceManagerLogging@@KGPAV1@XZ.c)
 */

const struct _tlgProvider_t *__stdcall PWSExperienceManagerLogging::Provider()
{
  return (const struct _tlgProvider_t *)*((_DWORD *)PWSExperienceManagerLogging::Instance() + 1);
}
