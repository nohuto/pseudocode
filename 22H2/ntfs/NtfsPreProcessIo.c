/*
 * XREFs of NtfsPreProcessIo @ 0x1C0020590
 * Callers:
 *     NtfsNonCachedIo @ 0x1C000C460 (NtfsNonCachedIo.c)
 *     NtfsMultipleAsync @ 0x1C0020360 (NtfsMultipleAsync.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsPreProcessIo(__int64 a1, __int64 a2, unsigned int a3)
{
  char v4; // r10
  signed __int32 v5; // edx
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 (__fastcall *v8)(__int64, __int64, int *); // rax
  __int64 v9; // rcx

  v4 = *(_BYTE *)(a1 + 12) & 1;
  v5 = 0;
  if ( a3 )
  {
    if ( v4 )
      *(_DWORD *)(a2 + 24) = a3;
    else
      v5 = _InterlockedExchangeAdd((volatile signed __int32 *)(a2 + 24), a3);
  }
  if ( !v4 )
    *(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) |= 1u;
  if ( !v5 )
  {
    if ( a3 )
    {
      v6 = *(_QWORD *)(a2 + 184);
      *(_OWORD *)(v6 - 72) = *(_OWORD *)v6;
      *(_OWORD *)(v6 - 56) = *(_OWORD *)(v6 + 16);
      *(_OWORD *)(v6 - 40) = *(_OWORD *)(v6 + 32);
      *(_QWORD *)(v6 - 24) = *(_QWORD *)(v6 + 48);
      *(_BYTE *)(v6 - 69) = 0;
    }
    v7 = *(_QWORD *)(a1 + 200);
    v8 = (__int64 (__fastcall *)(__int64, __int64, int *))NtfsMasterIrpSyncCompletionRoutine;
    v9 = *(_QWORD *)(a2 + 184);
    if ( !v4 )
      v8 = NtfsMasterIrpAsyncCompletionRoutine;
    *(_QWORD *)(v9 - 16) = v8;
    *(_QWORD *)(v9 - 8) = v7;
    *(_BYTE *)(v9 - 69) = -32;
    if ( a3 )
    {
      --*(_BYTE *)(a2 + 67);
      *(_QWORD *)(a2 + 184) -= 72LL;
    }
  }
}
