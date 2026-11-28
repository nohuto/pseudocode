/*
 * XREFs of SetRegValue @ 0x180081E1C
 * Callers:
 *     _AddMUIStringToCache @ 0x1800052C0 (_AddMUIStringToCache.c)
 *     LoadStringByReference @ 0x180022850 (LoadStringByReference.c)
 *     SetCurrentUserRegValue @ 0x1800EC610 (SetCurrentUserRegValue.c)
 *     SetLocaleInfoHelper @ 0x1800EC698 (SetLocaleInfoHelper.c)
 *     SetTwoDigitYearInfo @ 0x1800ED518 (SetTwoDigitYearInfo.c)
 *     SetUserOverrideSparse @ 0x1800EDC04 (SetUserOverrideSparse.c)
 *     SetUserGeoNameAndIdHelper @ 0x1800F7DA8 (SetUserGeoNameAndIdHelper.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall SetRegValue(HANDLE KeyHandle, const WCHAR *a2, void *a3, ULONG a4)
{
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-18h] BYREF

  RtlInitUnicodeString(&DestinationString, a2);
  return NtSetValueKey(KeyHandle, &DestinationString, 0, 1u, a3, a4);
}
