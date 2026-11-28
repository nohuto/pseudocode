/*
 * XREFs of TxfUpdateTopsExceptionFilter @ 0x1C005E858
 * Callers:
 *     TxfFsctlModifyRm @ 0x1C01793F8 (TxfFsctlModifyRm.c)
 *     TxfConvertRmPoliciesToClfsPolicies @ 0x1C018C830 (TxfConvertRmPoliciesToClfsPolicies.c)
 *     TxfCreateNewRMGuid @ 0x1C0261E5C (TxfCreateNewRMGuid.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCorruptionBreakPointTest @ 0x1C000FA6C (NtfsCorruptionBreakPointTest.c)
 */

_BOOL8 __fastcall TxfUpdateTopsExceptionFilter(__int64 a1, int **a2)
{
  __int64 v4; // rdx
  int v5; // ebx

  v4 = (unsigned int)**a2;
  if ( NtfsStatusDebugFlags
    && (_DWORD)v4 != 294
    && (_DWORD)v4
    && (unsigned int)(v4 - 298) > 1
    && (unsigned int)v4 < 0xFFFFFFED
    && (_DWORD)v4 != -1073741608
    && (_DWORD)v4 != -1073741802
    && (unsigned int)(v4 + 2147483643) > 1
    && (_DWORD)v4 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v4, 3345161LL);
  }
  v5 = **a2;
  NtfsCorruptionBreakPointTest(a1, v5);
  return v5 == -1073741608 || v5 == -1073741432;
}
