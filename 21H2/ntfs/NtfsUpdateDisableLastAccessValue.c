/*
 * XREFs of NtfsUpdateDisableLastAccessValue @ 0x1C0236E28
 * Callers:
 *     NtfsMountVolume @ 0x1C01A19F0 (NtfsMountVolume.c)
 * Callees:
 *     NtfsInitializeCompatibilityModeKeyPath @ 0x1C01B4D8C (NtfsInitializeCompatibilityModeKeyPath.c)
 *     NtfsSetDWordValueKey @ 0x1C0236D28 (NtfsSetDWordValueKey.c)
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
    return NtfsSetDWordValueKey(&DestinationString, &v1, dword_1C0097754);
  }
  return result;
}
