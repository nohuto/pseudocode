/*
 * XREFs of ?Provider@PostBootReminderLogger@@SGQBU_tlgProvider_t@@XZ @ 0x69B5C9E1
 * Callers:
 *     ?Stop@TempProfileWarningActivity@PostBootReminderTelemetry@@QAEX_N@Z @ 0x69B5D524 (-Stop@TempProfileWarningActivity@PostBootReminderTelemetry@@QAEX_N@Z.c)
 * Callees:
 *     ?Instance@PostBootReminderLogger@@KGPAV1@XZ @ 0x69996B07 (-Instance@PostBootReminderLogger@@KGPAV1@XZ.c)
 */

const struct _tlgProvider_t *__stdcall PostBootReminderLogger::Provider()
{
  return (const struct _tlgProvider_t *)*((_DWORD *)PostBootReminderLogger::Instance() + 1);
}
