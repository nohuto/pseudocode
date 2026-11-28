/*
 * XREFs of NtfsCorruptLogDecideCorruptionBatch @ 0x1C01FD13C
 * Callers:
 *     NtfsCorruptLogPurgeRecords @ 0x1C01FDAAC (NtfsCorruptLogPurgeRecords.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCorruptLogReadRecord @ 0x1C01FE1A4 (NtfsCorruptLogReadRecord.c)
 *     NtfsDecideCorruption @ 0x1C02039FC (NtfsDecideCorruption.c)
 *     NtfsInitializeCorruptionReference @ 0x1C0204C60 (NtfsInitializeCorruptionReference.c)
 *     NtfsIsCorruptionRecordWellFormed @ 0x1C0204D64 (NtfsIsCorruptionRecordWellFormed.c)
 */

__int64 __fastcall NtfsCorruptLogDecideCorruptionBatch(
        int a1,
        __int64 a2,
        __int64 a3,
        unsigned __int64 a4,
        int a5,
        int a6)
{
  unsigned __int64 v6; // r14
  unsigned int v8; // ebx
  unsigned int v9; // r12d
  unsigned __int64 v10; // rsi
  __int64 v11; // r8
  unsigned __int64 v12; // r8
  unsigned __int64 v13; // rdi
  unsigned __int64 v14; // rdx
  BOOL v15; // eax
  unsigned __int64 v16; // rdx
  unsigned __int64 v17; // rcx
  BOOL v18; // eax
  int Record; // eax
  __int64 v20; // r8
  char IsCorruptionRecordWellFormed; // al
  int v22; // edx
  int v23; // r9d
  int Buffer; // [rsp+20h] [rbp-88h]
  size_t Size; // [rsp+28h] [rbp-80h]
  char *P; // [rsp+48h] [rbp-60h]
  __int64 v28; // [rsp+50h] [rbp-58h]
  _OWORD v29[4]; // [rsp+60h] [rbp-48h] BYREF
  __int64 v32; // [rsp+C0h] [rbp+18h] BYREF
  __int64 v33; // [rsp+C8h] [rbp+20h] BYREF

  v6 = a4;
  v8 = 0;
  v29[0] = 0LL;
  v9 = 4096;
  LODWORD(v32) = 0;
  P = 0LL;
  v10 = *(_QWORD *)(a3 + 40);
  v11 = *(_QWORD *)(a3 + 56);
  v33 = v11;
  v28 = *(_QWORD *)(*(_QWORD *)(a2 + 168) + 96LL);
  if ( a4 == -1LL )
    v6 = v11;
  if ( !v6 )
    return 0LL;
  v12 = HIWORD(v10);
  v13 = HIWORD(v6);
  v14 = HIWORD(v10) - HIWORD(v6);
  if ( HIWORD(v6) >= HIWORD(v10) )
    v14 = HIWORD(v6) - HIWORD(v10);
  if ( v14 <= (unsigned int)(*(_DWORD *)(a3 + 4) + 5) )
  {
    if ( v13 < v12 )
      return 0LL;
    v15 = 0;
  }
  else
  {
    v15 = v13 > v12;
  }
  if ( v15 || v13 == v12 && (v6 & 0xFFFFFFFFFFFFLL) < (v10 & 0xFFFFFFFFFFFFLL) || v6 == v10 || !*(_DWORD *)(a3 + 32) )
    return 0LL;
  while ( 1 )
  {
    v16 = HIWORD(v10);
    v17 = v13 - HIWORD(v10);
    if ( HIWORD(v10) >= v13 )
      v17 = HIWORD(v10) - v13;
    if ( v17 <= (unsigned int)(*(_DWORD *)(a3 + 4) + 5) )
    {
      if ( v16 < v13 )
        goto LABEL_24;
      v18 = 0;
    }
    else
    {
      v18 = v16 > v13;
    }
    if ( !v18 )
    {
      if ( v16 != v13 )
        goto LABEL_49;
      LODWORD(v17) = v10;
      if ( (v10 & 0xFFFFFFFFFFFFLL) >= (v6 & 0xFFFFFFFFFFFFLL) )
        goto LABEL_49;
    }
    do
    {
LABEL_24:
      if ( v9 < (unsigned int)v32 )
      {
        ExFreePoolWithTag(P, 0);
        P = 0LL;
        v9 = v32;
      }
      if ( !P )
        P = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v9, 0x6C46744Eu);
      LODWORD(Size) = v9;
      Record = NtfsCorruptLogReadRecord(v17, a2, a3, v10, (PUCHAR)P, Size, (__int64)&v32, (__int64)&v33);
    }
    while ( Record == -2147483643 );
    if ( Record < 0 )
    {
      v8 = Record;
      if ( NtfsStatusDebugFlags
        && (unsigned int)Record < 0xFFFFFFED
        && Record != -1073741802
        && Record != -2147483642
        && Record != -1073741608 )
      {
        v20 = 4396076LL;
LABEL_48:
        NtfsStatusTraceAndDebugInternal(0LL, v8, v20);
        goto LABEL_49;
      }
      goto LABEL_49;
    }
    LOBYTE(Buffer) = 0;
    if ( (int)NtfsInitializeCorruptionReference(v29, P + 24, 0LL, (unsigned int)v32, Buffer) < 0 )
    {
      ++*(_DWORD *)(v28 + 7336);
      v8 = 0;
      goto LABEL_53;
    }
    IsCorruptionRecordWellFormed = NtfsIsCorruptionRecordWellFormed(P + 24, &v32, 0LL);
    v22 = -805304310;
    if ( IsCorruptionRecordWellFormed )
      v22 = a6;
    v23 = 9;
    if ( IsCorruptionRecordWellFormed )
      v23 = a5;
    v8 = NtfsDecideCorruption(a1, v28, (unsigned int)v29, v23, v22, (__int64)&v33, a2 == *(_QWORD *)(v28 + 176));
    if ( (v8 & 0x80000000) != 0 )
      break;
LABEL_53:
    v10 = v33;
  }
  if ( NtfsStatusDebugFlags && v8 < 0xFFFFFFED && v8 != -1073741802 && v8 + 2147483643 > 1 && v8 != -1073741608 )
  {
    v20 = 4396130LL;
    goto LABEL_48;
  }
LABEL_49:
  if ( P )
    ExFreePoolWithTag(P, 0);
  return v8;
}
