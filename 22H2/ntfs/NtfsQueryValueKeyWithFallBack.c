/*
 * XREFs of NtfsQueryValueKeyWithFallBack @ 0x1C01AA3C0
 * Callers:
 *     NtfsTelemetryReadIoPerfRegistry @ 0x1C01A8CF0 (NtfsTelemetryReadIoPerfRegistry.c)
 *     NtfsUpdateDynamicRegistrySettings @ 0x1C01A8EC0 (NtfsUpdateDynamicRegistrySettings.c)
 *     DriverEntry @ 0x1C0292A80 (DriverEntry.c)
 * Callees:
 *     NtfsQueryValueKey @ 0x1C01AA438 (NtfsQueryValueKey.c)
 */

__int64 __fastcall NtfsQueryValueKeyWithFallBack(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  __int64 result; // rax

  result = NtfsQueryValueKey(a1, a3, a4, a5, a6);
  if ( a2 )
  {
    if ( (_DWORD)result == -1073741772 )
      return NtfsQueryValueKey(a2, a3, a4, a5, a6);
  }
  return result;
}
