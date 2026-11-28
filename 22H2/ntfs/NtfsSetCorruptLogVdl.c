/*
 * XREFs of NtfsSetCorruptLogVdl @ 0x1C016F2D0
 * Callers:
 *     NtfsFormatCorruptLog @ 0x1C016EDC8 (NtfsFormatCorruptLog.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSetCcFileSizes @ 0x1C0013104 (NtfsSetCcFileSizes.c)
 *     NtfsWriteFileSizes @ 0x1C00E2AB0 (NtfsWriteFileSizes.c)
 */

__int64 __fastcall NtfsSetCorruptLogVdl(__int64 a1, __int64 a2, signed __int64 a3)
{
  unsigned int v3; // ebx
  int v6; // ecx
  signed __int64 v8; // rdx
  signed __int64 v9; // r9
  __int64 v10; // r8

  v3 = 0;
  if ( *(_QWORD *)(a2 + 32) < a3 )
    a3 = *(_QWORD *)(a2 + 32);
  if ( *(_QWORD *)(a2 + 40) >= a3 )
  {
LABEL_9:
    if ( NtfsStatusDebugFlags
      && v3
      && v3 != 294
      && v3 - 298 > 1
      && v3 < 0xFFFFFFED
      && v3 != -1073741608
      && v3 != -1073741802
      && v3 + 2147483643 > 1
      && v3 != 259 )
    {
      v10 = 4392034LL;
      goto LABEL_29;
    }
    return v3;
  }
  v6 = *(_DWORD *)(a2 + 184);
  if ( (v6 & 0x200) != 0 )
    v6 = *(_DWORD *)(a2 + 184);
  if ( (v6 & 0x20000) != 0 )
  {
    v8 = *(_QWORD *)(a2 + 448);
    if ( v8 < a3 )
      goto LABEL_18;
    if ( *(_QWORD *)(a2 + 40) <= a3 )
      goto LABEL_7;
    if ( !*(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) || a3 == 0x7FFFFFFFFFFFFFFFLL )
    {
LABEL_18:
      *(_QWORD *)(a2 + 448) = a3;
    }
    else
    {
      v9 = (a3 + 4095) & 0xFFFFFFFFFFFFF000uLL;
      if ( v9 < v8 )
        *(_QWORD *)(a2 + 448) = v9;
    }
  }
LABEL_7:
  *(_QWORD *)(a2 + 40) = a3;
  if ( NtfsWriteFileSizes(a1, a2, 0LL, 1, 1, 0) )
  {
    v3 = NtfsSetCcFileSizes(*(_FILE_OBJECT **)(a2 + 264), a2, (struct _CC_FILE_SIZES *)(a2 + 24));
    goto LABEL_9;
  }
  v3 = -1073739765;
  if ( NtfsStatusDebugFlags )
  {
    v10 = 4392019LL;
LABEL_29:
    NtfsStatusTraceAndDebugInternal(0LL, v3, v10);
  }
  return v3;
}
