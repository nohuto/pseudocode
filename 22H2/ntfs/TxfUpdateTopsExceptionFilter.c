/*
 * XREFs of TxfUpdateTopsExceptionFilter @ 0x1C005D0F8
 * Callers:
 *     TxfFsctlModifyRm @ 0x1C01700E8 (TxfFsctlModifyRm.c)
 *     TxfConvertRmPoliciesToClfsPolicies @ 0x1C019AF40 (TxfConvertRmPoliciesToClfsPolicies.c)
 *     TxfCreateNewRMGuid @ 0x1C025CFDC (TxfCreateNewRMGuid.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCorruptionBreakPointTest @ 0x1C0018708 (NtfsCorruptionBreakPointTest.c)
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
    NtfsStatusTraceAndDebugInternal(0LL, v4, 3345148LL);
  }
  v5 = **a2;
  NtfsCorruptionBreakPointTest(a1, v5);
  return v5 == -1073741608 || v5 == -1073741432;
}
