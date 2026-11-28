/*
 * XREFs of NtfsBootSectorExceptionFilter @ 0x1C0205F40
 * Callers:
 *     NtfsSynchronizeBootSectors @ 0x1C01A4260 (NtfsSynchronizeBootSectors.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 */

_BOOL8 __fastcall NtfsBootSectorExceptionFilter(unsigned __int32 Exception)
{
  if ( NtfsStatusDebugFlags
    && Exception != 294
    && Exception
    && Exception - 298 > 1
    && Exception < 0xFFFFFFED
    && Exception != -1073741608
    && Exception != -1073741802
    && Exception + 2147483643 > 1
    && Exception != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, Exception, 808196LL);
  }
  return FsRtlIsNtstatusExpected(Exception) && Exception != -1073741670;
}
