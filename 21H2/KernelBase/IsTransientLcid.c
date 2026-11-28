/*
 * XREFs of IsTransientLcid @ 0x18007BD10
 * Callers:
 *     InsertLocaleHashNode @ 0x180011C88 (InsertLocaleHashNode.c)
 *     LCIDToLocaleName @ 0x1800124F0 (LCIDToLocaleName.c)
 *     LCMapStringW @ 0x1800148F0 (LCMapStringW.c)
 *     GetLocaleInfoW @ 0x180015F90 (GetLocaleInfoW.c)
 *     CompareStringA @ 0x1800160C0 (CompareStringA.c)
 *     lstrcmpW @ 0x18001B840 (lstrcmpW.c)
 *     lstrcmpiW @ 0x18001BEB0 (lstrcmpiW.c)
 *     StrStrIW @ 0x18001C130 (StrStrIW.c)
 *     CompareStringW @ 0x18001C360 (CompareStringW.c)
 *     GetStringTypeExW @ 0x18001C690 (GetStringTypeExW.c)
 *     NlsValidateLocale @ 0x18001CBB0 (NlsValidateLocale.c)
 *     SetThreadLocale @ 0x180060AF0 (SetThreadLocale.c)
 *     NlsUpdateLocale @ 0x1800EC3B0 (NlsUpdateLocale.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsTransientLcid(int a1)
{
  return a1 == 4096 || (a1 & 0x3FF) == 0 && (unsigned int)(a1 - 0x2000) <= 0x2C00;
}
