/*
 * XREFs of PerfpAddInstanceToStream @ 0x180117EEC
 * Callers:
 *     PerfpAddQueryItemToStream @ 0x1801181B4 (PerfpAddQueryItemToStream.c)
 * Callees:
 *     PerfpAddCounterToStream @ 0x180117E38 (PerfpAddCounterToStream.c)
 *     PerfpGetStringSize @ 0x180118EBC (PerfpGetStringSize.c)
 *     StmAlignSize @ 0x1801198F8 (StmAlignSize.c)
 *     StmReserve @ 0x180119A58 (StmReserve.c)
 *     StmWrite @ 0x180119AE0 (StmWrite.c)
 */

ULONG __fastcall PerfpAddInstanceToStream(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 v4; // rbp
  ULONG result; // eax
  NTSTATUS v9; // eax
  _DWORD *v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r8
  unsigned int v13; // ebx
  _DWORD *v14; // [rsp+50h] [rbp+18h] BYREF
  unsigned int v15; // [rsp+58h] [rbp+20h] BYREF

  v4 = *(_QWORD *)(a3 + 16);
  if ( !a4 )
    goto LABEL_7;
  result = PerfpGetStringSize(&v15, *(_QWORD *)(a2 + 40));
  if ( result )
    return result;
  v9 = StmReserve(&v14, a1, 8LL);
  if ( v9 < 0 )
    return RtlNtStatusToDosError(v9);
  v10 = v14;
  v11 = v15;
  v14[1] = *(_DWORD *)(a2 + 76);
  *v10 = ((v11 + 7) & 0xFFFFFFF8) + 8;
  v9 = StmWrite(a1, *(_QWORD *)(a2 + 40), v11);
  if ( v9 < 0 )
    return RtlNtStatusToDosError(v9);
  v9 = StmAlignSize(a1);
  if ( v9 < 0 )
    return RtlNtStatusToDosError(v9);
LABEL_7:
  v12 = *(_QWORD *)(a3 + 32);
  if ( v12 )
    return PerfpAddCounterToStream(a1, a2, v12);
  v13 = 0;
  if ( !*(_DWORD *)(v4 + 224) )
    return 0;
  while ( 1 )
  {
    result = PerfpAddCounterToStream(a1, a2, 32LL * v13 + v4 + 232);
    if ( result )
      break;
    if ( ++v13 >= *(_DWORD *)(v4 + 224) )
      return 0;
  }
  return result;
}
