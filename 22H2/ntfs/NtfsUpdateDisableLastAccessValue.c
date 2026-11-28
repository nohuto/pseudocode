/*
 * XREFs of NtfsUpdateDisableLastAccessValue @ 0x1C0232FD8
 * Callers:
 *     NtfsMountVolume @ 0x1C0188ED8 (NtfsMountVolume.c)
 * Callees:
 *     NtfsInitializeCompatibilityModeKeyPath @ 0x1C01AA72C (NtfsInitializeCompatibilityModeKeyPath.c)
 *     NtfsSetDWordValueKey @ 0x1C0232ED8 (NtfsSetDWordValueKey.c)
 */

NTSTATUS NtfsUpdateDisableLastAccessValue()
{
  NTSTATUS result; // eax
  _UNICODE_STRING v1; // [rsp+20h] [rbp-28h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-18h] BYREF

  v1 = 0LL;
  DestinationString = 0LL;
  result = NtfsInitializeCompatibilityModeKeyPath();
  if ( result >= 0 )
  {
    RtlInitUnicodeString(&DestinationString, NtfsCompatibilityModeKeyPath);
    RtlInitUnicodeString(&v1, L"NtfsDisableLastAccessUpdate");
    return NtfsSetDWordValueKey(&DestinationString, &v1, dword_1C0095154);
  }
  return result;
}
