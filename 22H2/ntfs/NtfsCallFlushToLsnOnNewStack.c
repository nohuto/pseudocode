/*
 * XREFs of NtfsCallFlushToLsnOnNewStack @ 0x1C0030EA0
 * Callers:
 *     TxfFlushToLsn @ 0x1C01A2DB0 (TxfFlushToLsn.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsCallFlushToLsnOnNewStack(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rax
  unsigned __int32 v4; // ebx
  _QWORD v6[3]; // [rsp+30h] [rbp-38h] BYREF
  __int128 v7; // [rsp+48h] [rbp-20h]

  v3 = *(_QWORD *)(a1 + 16);
  v7 = 0LL;
  v6[0] = a1;
  v6[1] = a2;
  v6[2] = a3;
  v4 = KeExpandKernelStackAndCalloutEx(TxfFlushToLsnCallout, v6, 0x3000uLL, 0, *(PVOID *)(v3 + 6656));
  if ( (v4 & 0x80000000) != 0 )
  {
    if ( v4 == -1073741801 )
      v4 = -1073741670;
  }
  else
  {
    v4 = DWORD2(v7);
  }
  if ( NtfsStatusDebugFlags
    && v4
    && v4 != 294
    && v4 - 298 > 1
    && v4 < 0xFFFFFFED
    && v4 != -1073741608
    && v4 != -1073741802
    && v4 + 2147483643 > 1
    && v4 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v4, 2638678LL);
  }
  return v4;
}
