/*
 * XREFs of EnumDateFormatsExW @ 0x1800EE6D0
 * Callers:
 *     <none>
 * Callees:
 *     NlsValidateLocale @ 0x18001CBB0 (NlsValidateLocale.c)
 *     Internal_EnumDateFormats @ 0x18006C1C0 (Internal_EnumDateFormats.c)
 */

BOOL __stdcall EnumDateFormatsExW(DATEFMT_ENUMPROCEXW lpDateFmtEnumProcEx, LCID Locale, DWORD dwFlags)
{
  unsigned int *v5; // rax
  LCID v7; // [rsp+58h] [rbp+10h] BYREF

  v7 = Locale;
  v5 = NlsValidateLocale(&v7, 0);
  return Internal_EnumDateFormats((__int64)lpDateFmtEnumProcEx, (__int64)v5, dwFlags, 1, 1, 0, 0LL);
}
