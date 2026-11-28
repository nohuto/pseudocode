/*
 * XREFs of NtfsDeleteStorageReserveWorker @ 0x1C0251220
 * Callers:
 *     <none>
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveStorageReserveTable @ 0x1C0032F24 (NtfsAcquireExclusiveStorageReserveTable.c)
 *     NtfsReleaseStorageReserveTable @ 0x1C0032F74 (NtfsReleaseStorageReserveTable.c)
 */

__int64 __fastcall NtfsDeleteStorageReserveWorker(__int64 a1, __int64 a2)
{
  unsigned int v3; // edi
  __int64 v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // r8
  int v7; // eax
  char v9; // [rsp+20h] [rbp-18h]

  v3 = 0;
  v9 = 0;
  v4 = *(_QWORD *)(a2 + 96);
  v5 = *(unsigned int *)(v4 + 10560);
  if ( (int)v5 < 0 )
  {
    if ( !NtfsStatusDebugFlags
      || (unsigned int)v5 >= 0xFFFFFFED
      || (_DWORD)v5 == -1073741802
      || (unsigned int)(v5 + 2147483643) <= 1
      || (_DWORD)v5 == -1073741608 )
    {
      goto LABEL_19;
    }
    v6 = 4523783LL;
    goto LABEL_18;
  }
  a1 = *(unsigned __int8 *)(a2 + 37);
  v7 = *(unsigned __int16 *)(v4 + 10564);
  if ( !_bittest(&v7, a1) )
    goto LABEL_20;
  NtfsAcquireExclusiveStorageReserveTable(a1, v4, 1u);
  v9 = 1;
  v5 = *(unsigned int *)(v4 + 10560);
  if ( (int)v5 >= 0 )
  {
    v5 = 3221226672LL;
    *(_DWORD *)(v4 + 10560) = -1073740624;
  }
  if ( NtfsStatusDebugFlags
    && (unsigned int)(v5 - 298) > 1
    && (unsigned int)v5 < 0xFFFFFFED
    && (_DWORD)v5 != -1073741608
    && (_DWORD)v5 != -1073741802
    && (unsigned int)(v5 + 2147483643) > 1 )
  {
    v6 = 4523803LL;
LABEL_18:
    NtfsStatusTraceAndDebugInternal(0LL, v5, v6);
  }
LABEL_19:
  v3 = *(_DWORD *)(v4 + 10560);
LABEL_20:
  if ( v9 )
    NtfsReleaseStorageReserveTable(a1, v4);
  return v3;
}
