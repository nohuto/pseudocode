/*
 * XREFs of NlsIsUserDefaultLocale @ 0x1800113B0
 * Callers:
 *     IsValidCalendarType @ 0x180011334 (IsValidCalendarType.c)
 *     GetNumberFormatWorker @ 0x18006A854 (GetNumberFormatWorker.c)
 *     LocaleNameToLCID @ 0x18006BC50 (LocaleNameToLCID.c)
 *     EnumDateTime @ 0x18006C41C (EnumDateTime.c)
 *     DoFormatCurrency @ 0x1800F3B2C (DoFormatCurrency.c)
 *     GetCurrencyFormatWorker @ 0x1800F4380 (GetCurrencyFormatWorker.c)
 * Callees:
 *     GetCurrentNlsCache @ 0x18001B3A0 (GetCurrentNlsCache.c)
 */

_BOOL8 __fastcall NlsIsUserDefaultLocale(__int64 a1)
{
  return a1 == *(_QWORD *)(GetCurrentNlsCache() + 16);
}
