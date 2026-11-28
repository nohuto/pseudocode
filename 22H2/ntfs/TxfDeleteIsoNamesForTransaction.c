/*
 * XREFs of TxfDeleteIsoNamesForTransaction @ 0x1C016B890
 * Callers:
 *     TxfTransCleanupOnTransEnd @ 0x1C0169FDC (TxfTransCleanupOnTransEnd.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecrementCloseCounts @ 0x1C0018E60 (NtfsDecrementCloseCounts.c)
 *     TxfReportDirNotifyOnCommit @ 0x1C016BA9C (TxfReportDirNotifyOnCommit.c)
 */

char __fastcall TxfDeleteIsoNamesForTransaction(int a1, __int64 a2, __int64 a3)
{
  _RTL_AVL_TABLE *v5; // r14
  BOOLEAN i; // dl
  _BYTE *v7; // rax
  _BYTE *v8; // rdi
  __int16 v9; // cx
  _BYTE *v10; // rbx
  char v11; // al
  _RTL_AVL_TABLE *Table; // [rsp+50h] [rbp-38h]

  v5 = (_RTL_AVL_TABLE *)(a2 + 120);
  Table = (_RTL_AVL_TABLE *)(a2 + 120);
  for ( i = 1; ; i = 0 )
  {
    v7 = RtlEnumerateGenericTableAvl(v5, i);
    v8 = v7;
    if ( !v7 )
      break;
    v9 = *(_WORD *)v7 & 3;
    if ( v9 == 2 )
    {
      v10 = v7;
    }
    else if ( v9 == 1 )
    {
      v10 = (_BYTE *)*((_QWORD *)v7 + 1);
    }
    else
    {
      v10 = 0LL;
    }
    if ( *((_QWORD *)v10 + 3) == a3 )
    {
      v11 = v10[32];
      if ( v9 == 1 )
      {
        v10[32] = --v11;
      }
      else
      {
        v8 = (_BYTE *)*((_QWORD *)v10 + 1);
        if ( v11 )
          continue;
      }
      if ( v8 )
      {
        if ( v8[3] )
          TxfReportDirNotifyOnCommit(a2, a3, v8);
        RtlDeleteElementGenericTableAvl(v5, v8);
        v11 = v10[32];
      }
      if ( !v11 )
      {
        if ( v10[3] )
          TxfReportDirNotifyOnCommit(a2, a3, v10);
        RtlDeleteElementGenericTableAvl(v5, v10);
      }
    }
  }
  if ( *(_QWORD *)(a2 + 48) )
  {
    LOBYTE(v7) = RtlIsGenericTableEmptyAvl(Table);
    if ( (_BYTE)v7 )
    {
      LOBYTE(v7) = (unsigned __int8)NtfsDecrementCloseCounts(a1, *(_QWORD *)(a2 + 48), 0LL, 0, 0, 1, 0LL);
      *(_QWORD *)(a2 + 48) = 0LL;
    }
  }
  return (char)v7;
}
