/*
 * XREFs of EnumCalendarInfoW @ 0x1800EE1A0
 * Callers:
 *     <none>
 * Callees:
 *     Internal_EnumCalendarInfo @ 0x1800114C0 (Internal_EnumCalendarInfo.c)
 *     NlsValidateLocale @ 0x18001CBB0 (NlsValidateLocale.c)
 */

BOOL __stdcall EnumCalendarInfoW(CALINFO_ENUMPROCW lpCalInfoEnumProc, LCID Locale, CALID Calendar, CALTYPE CalType)
{
  unsigned int *v7; // rax
  LCID v9; // [rsp+58h] [rbp+10h] BYREF

  v9 = Locale;
  v7 = NlsValidateLocale(&v9, 0);
  return Internal_EnumCalendarInfo(
           (__int64 (__fastcall *)(_QWORD, _QWORD))lpCalInfoEnumProc,
           v7,
           Calendar,
           CalType,
           1,
           0,
           0,
           0LL);
}
