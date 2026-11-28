/*
 * XREFs of NtfsCommonReadCallout @ 0x1C004FB90
 * Callers:
 *     <none>
 * Callees:
 *     NtfsCommonRead @ 0x1C00078B0 (NtfsCommonRead.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsExceptionFilter @ 0x1C000F7EC (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C0010098 (NtfsProcessException.c)
 */

void __fastcall NtfsCommonReadCallout(PVOID Parameter)
{
  *((_DWORD *)Parameter + 8) = NtfsCommonRead(*(void **)Parameter, *((_IRP **)Parameter + 1));
}
