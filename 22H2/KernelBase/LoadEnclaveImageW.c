/*
 * XREFs of LoadEnclaveImageW @ 0x180123460
 * Callers:
 *     LoadEnclaveImageA @ 0x180123410 (LoadEnclaveImageA.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002E0B0 (BaseSetLastNTError.c)
 */

BOOL __stdcall LoadEnclaveImageW(LPVOID lpEnclaveAddress, LPCWSTR lpImageName)
{
  int v3; // eax
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF

  RtlInitUnicodeString(&DestinationString, lpImageName);
  v3 = LdrLoadEnclaveModule(lpEnclaveAddress, 0LL, &DestinationString);
  if ( v3 >= 0 )
    return 1;
  BaseSetLastNTError(v3);
  return 0;
}
