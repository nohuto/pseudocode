/*
 * XREFs of SetRegValue @ 0x180081E2C
 * Callers:
 *     _AddMUIStringToCache @ 0x1800052C0 (_AddMUIStringToCache.c)
 *     LoadStringByReference @ 0x180022850 (LoadStringByReference.c)
 *     SetCurrentUserRegValue @ 0x1800ECAD0 (SetCurrentUserRegValue.c)
 *     SetLocaleInfoHelper @ 0x1800ECB58 (SetLocaleInfoHelper.c)
 *     SetTwoDigitYearInfo @ 0x1800ED9D8 (SetTwoDigitYearInfo.c)
 *     SetUserOverrideSparse @ 0x1800EE0C4 (SetUserOverrideSparse.c)
 *     SetUserGeoNameAndIdHelper @ 0x1800F8268 (SetUserGeoNameAndIdHelper.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall SetRegValue(HANDLE KeyHandle, const WCHAR *a2, void *a3, ULONG a4)
{
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-18h] BYREF

  RtlInitUnicodeString(&DestinationString, a2);
  return NtSetValueKey(KeyHandle, &DestinationString, 0, 1u, a3, a4);
}
