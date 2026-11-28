/*
 * XREFs of NtfsFormatMessage @ 0x1C0200D1C
 * Callers:
 *     NtfsBuildCorruptionDescriptionString @ 0x1C01FE8E0 (NtfsBuildCorruptionDescriptionString.c)
 *     NtfsFsLimitationWorker @ 0x1C02323D0 (NtfsFsLimitationWorker.c)
 * Callees:
 *     NtfsFormatMessageV @ 0x1C0200D48 (NtfsFormatMessageV.c)
 */

__int64 NtfsFormatMessage(ULONG a1, WCHAR *a2, ULONG a3, ULONG *a4, ...)
{
  va_list v5; // [rsp+30h] [rbp-18h] BYREF
  va_list va; // [rsp+70h] [rbp+28h] BYREF

  va_start(va, a4);
  va_copy(v5, va);
  return NtfsFormatMessageV(a1, a2, a3, a4, &v5);
}
