/*
 * XREFs of NtfsIsNoSpaceForReserve @ 0x1C010A5B8
 * Callers:
 *     NtfsReserveClusters @ 0x1C000F668 (NtfsReserveClusters.c)
 *     NtfsSetupUsnJournal @ 0x1C01A6000 (NtfsSetupUsnJournal.c)
 * Callees:
 *     NtfsAddCachedRun @ 0x1C01192D8 (NtfsAddCachedRun.c)
 *     NtfsSetTPMap @ 0x1C01F623C (NtfsSetTPMap.c)
 */

char __fastcall NtfsIsNoSpaceForReserve(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  int v5; // ebp
  __int64 v7; // rdx
  __int64 v8; // rax
  unsigned __int64 v9; // r8
  __int64 v10; // rsi
  unsigned __int64 v11; // rcx
  ULONG v12; // edi
  ULONG ClearBits; // eax
  int v14; // r9d
  int v15; // edi
  int v16; // esi
  ULONG ClearBitsAndSet; // eax

  v3 = *(_QWORD *)(a1 + 96);
  v5 = a1;
  if ( a2 <= a3 )
  {
    if ( !*(_QWORD *)(v3 + 8184) )
      return 0;
    v7 = *(_QWORD *)(v3 + 296) - *(_QWORD *)(v3 + 288);
    if ( a2 <= a3 - v7 )
      return 0;
    v8 = *(unsigned int *)(v3 + 8200) - a3;
    v9 = *(_QWORD *)(v3 + 8224);
    v10 = (a2 + v7 - 1 + v8) / *(unsigned int *)(v3 + 8200);
    v11 = *(unsigned int *)(v3 + 356) * *(_QWORD *)(v3 + 4968);
    if ( v11 < v9 )
      v12 = 0;
    else
      v12 = (v9 != 0) + (unsigned int)((v11 - v9) / *(_QWORD *)(v3 + 0x2000));
    ClearBits = RtlFindClearBits((PRTL_BITMAP)(v3 + 8176), v10, v12);
    if ( ClearBits == -1 )
    {
      if ( !(_DWORD)v10 )
        return 0;
      while ( 1 )
      {
        ClearBitsAndSet = RtlFindClearBitsAndSet((PRTL_BITMAP)(v3 + 8176), 1u, v12);
        v12 = ClearBitsAndSet;
        if ( ClearBitsAndSet == -1 || (int)NtfsSetTPMap(v5) < 0 )
          break;
        LODWORD(v10) = v10 - 1;
        if ( !(_DWORD)v10 )
          return 0;
      }
    }
    else
    {
      v14 = *(_DWORD *)(v3 + 8200);
      if ( ClearBits )
        v15 = *(_QWORD *)(v3 + 8224) / (unsigned __int64)*(unsigned int *)(v3 + 356)
            + v14 * (ClearBits - (*(_QWORD *)(v3 + 8224) != 0LL));
      else
        v15 = 0;
      v16 = v14 * v10;
      if ( (int)NtfsSetTPMap(v5) >= 0 )
      {
        NtfsAddCachedRun(v5, v3, v15, v16, 2);
        return 0;
      }
    }
  }
  return 1;
}
