/*
 * XREFs of NtfsCommonSetInformationCallout @ 0x1C0210540
 * Callers:
 *     <none>
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsExceptionFilter @ 0x1C000F7EC (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C0010098 (NtfsProcessException.c)
 *     NtfsCommonSetInformation @ 0x1C00EF6A0 (NtfsCommonSetInformation.c)
 */

void __fastcall NtfsCommonSetInformationCallout(_DWORD **Parameter, __int64 a2, __int64 a3)
{
  *((_DWORD *)Parameter + 8) = NtfsCommonSetInformation(*Parameter, (unsigned __int64)Parameter[1], a3);
}
