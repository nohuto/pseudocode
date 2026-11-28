/*
 * XREFs of ?Provider@OpenWithLogging@@SGQBU_tlgProvider_t@@XZ @ 0x6990A49F
 * Callers:
 *     ?Stop@SetDefaultProgramAggregated@OpenWithTelemetry@@QAEXKPBG0@Z @ 0x69AC1086 (-Stop@SetDefaultProgramAggregated@OpenWithTelemetry@@QAEXKPBG0@Z.c)
 * Callees:
 *     ?Instance@OpenWithLogging@@KGPAV1@XZ @ 0x6990A4A8 (-Instance@OpenWithLogging@@KGPAV1@XZ.c)
 */

const struct _tlgProvider_t *__stdcall OpenWithLogging::Provider()
{
  return (const struct _tlgProvider_t *)*((_DWORD *)OpenWithLogging::Instance() + 1);
}
