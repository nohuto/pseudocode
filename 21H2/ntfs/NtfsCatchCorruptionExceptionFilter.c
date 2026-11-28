/*
 * XREFs of NtfsCatchCorruptionExceptionFilter @ 0x1C02343AC
 * Callers:
 *     NtfsMountVolume @ 0x1C01A19F0 (NtfsMountVolume.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 */

_BOOL8 __fastcall NtfsCatchCorruptionExceptionFilter(int **a1)
{
  __int64 v2; // rdx
  int v3; // ecx

  v2 = (unsigned int)**a1;
  if ( NtfsStatusDebugFlags
    && (_DWORD)v2 != 294
    && (_DWORD)v2
    && (unsigned int)(v2 - 298) > 1
    && (unsigned int)v2 < 0xFFFFFFED
    && (_DWORD)v2 != -1073741608
    && (_DWORD)v2 != -1073741802
    && (unsigned int)(v2 + 2147483643) > 1
    && (_DWORD)v2 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v2, 4587828LL);
  }
  v3 = **a1;
  return v3 == -1073741566 || v3 == -1073741774 || v3 == -1073741741;
}
