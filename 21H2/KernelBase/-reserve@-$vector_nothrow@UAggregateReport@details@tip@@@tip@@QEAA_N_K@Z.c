/*
 * XREFs of ?reserve@?$vector_nothrow@UAggregateReport@details@tip@@@tip@@QEAA_N_K@Z @ 0x1800B1E1C
 * Callers:
 *     ?ConsumeReportingData@TestReportingCache@details@tip@@QEAA_NAEAV?$vector_nothrow@UAggregateReport@details@tip@@@3@@Z @ 0x1800A6108 (-ConsumeReportingData@TestReportingCache@details@tip@@QEAA_NAEAV-$vector_nothrow@UAggregateRepor.c)
 *     ?ensure@?$vector_nothrow@UAggregateReport@details@tip@@@tip@@AEAA_NXZ @ 0x1800B0E54 (-ensure@-$vector_nothrow@UAggregateReport@details@tip@@@tip@@AEAA_NXZ.c)
 *     ?resize@?$vector_nothrow@UAggregateReport@details@tip@@@tip@@QEAA_N_K@Z @ 0x1800B22E8 (-resize@-$vector_nothrow@UAggregateReport@details@tip@@@tip@@QEAA_N_K@Z.c)
 * Callees:
 *     GetProcessHeap @ 0x18003C990 (GetProcessHeap.c)
 */

char __fastcall tip::vector_nothrow<tip::details::AggregateReport>::reserve(char **a1, unsigned __int64 a2)
{
  HANDLE ProcessHeap; // rax
  char *Heap; // rax
  unsigned __int64 v6; // rcx
  char *v7; // rbp
  char *v8; // rdi
  __int64 v9; // rdx
  char *v10; // rax
  HANDLE v11; // rax

  if ( a2 <= (unsigned __int64)a1[1] )
  {
LABEL_10:
    LOBYTE(Heap) = 1;
    return (char)Heap;
  }
  ProcessHeap = GetProcessHeap();
  Heap = (char *)RtlAllocateHeap(ProcessHeap, 0, 24 * a2);
  v6 = 0LL;
  v7 = Heap;
  if ( Heap )
  {
    v8 = *a1;
    if ( *a1 )
    {
      if ( a1[2] )
      {
        v9 = 0LL;
        do
        {
          v10 = *a1;
          ++v6;
          *(_OWORD *)&v7[v9] = *(_OWORD *)&(*a1)[v9];
          *(_QWORD *)&v7[v9 + 16] = *(_QWORD *)&v10[v9 + 16];
          v9 += 24LL;
        }
        while ( v6 < (unsigned __int64)a1[2] );
        v8 = *a1;
      }
      v11 = GetProcessHeap();
      RtlFreeHeap(v11, 0, v8);
    }
    *a1 = v7;
    a1[1] = (char *)a2;
    goto LABEL_10;
  }
  return (char)Heap;
}
