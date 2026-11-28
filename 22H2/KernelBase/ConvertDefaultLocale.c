/*
 * XREFs of ConvertDefaultLocale @ 0x18007FF50
 * Callers:
 *     <none>
 * Callees:
 *     NlsValidateLocale @ 0x18001CBB0 (NlsValidateLocale.c)
 */

LCID __stdcall ConvertDefaultLocale(LCID Locale)
{
  unsigned int *v1; // rax
  LCID v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = Locale;
  v1 = NlsValidateLocale(&v3, 0);
  if ( v1 )
    return *v1;
  else
    return v3;
}
