/*
 * XREFs of NtfsInitializeCompatibilityModeKeyPath @ 0x1C01AA72C
 * Callers:
 *     NtfsUpdateDynamicRegistrySettings @ 0x1C01A8EC0 (NtfsUpdateDynamicRegistrySettings.c)
 *     NtfsUpdateDisableLastAccessValue @ 0x1C0232FD8 (NtfsUpdateDisableLastAccessValue.c)
 *     DriverEntry @ 0x1C0292A80 (DriverEntry.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0034840 (memset.c)
 */

__int64 NtfsInitializeCompatibilityModeKeyPath()
{
  __int64 v0; // rax
  unsigned __int32 PersistedStateLocation; // ebx
  ULONG BufferLengthOut; // [rsp+50h] [rbp+8h] BYREF

  BufferLengthOut = 0;
  v0 = -1LL;
  do
    ++v0;
  while ( NtfsCompatibilityModeKeyPath[v0] );
  if ( v0 )
    return 0LL;
  PersistedStateLocation = RtlGetPersistedStateLocation(
                             L"FileSystem",
                             0LL,
                             L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\FileSystem",
                             LocationTypeRegistry,
                             NtfsCompatibilityModeKeyPath,
                             0x104u,
                             &BufferLengthOut);
  if ( (PersistedStateLocation & 0x80000000) != 0 )
    memset(NtfsCompatibilityModeKeyPath, 0, 0x104uLL);
  if ( NtfsStatusDebugFlags
    && PersistedStateLocation
    && PersistedStateLocation != 294
    && PersistedStateLocation - 298 > 1
    && PersistedStateLocation < 0xFFFFFFED
    && PersistedStateLocation != -1073741608
    && PersistedStateLocation != -1073741802
    && PersistedStateLocation + 2147483643 > 1
    && PersistedStateLocation != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, PersistedStateLocation, 1710708LL);
  }
  return PersistedStateLocation;
}
