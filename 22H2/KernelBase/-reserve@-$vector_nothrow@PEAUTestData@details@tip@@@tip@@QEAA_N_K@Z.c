/*
 * XREFs of ?reserve@?$vector_nothrow@PEAUTestData@details@tip@@@tip@@QEAA_N_K@Z @ 0x1800B18A4
 * Callers:
 *     ??$recover_vector@PEAUTestData@details@tip@@@details@tip@@YA_NQEAXPEBXAEAV?$vector_nothrow@PEAUTestData@details@tip@@@1@@Z @ 0x1800A49B4 (--$recover_vector@PEAUTestData@details@tip@@@details@tip@@YA_NQEAXPEBXAEAV-$vector_nothrow@PEAUT.c)
 * Callees:
 *     GetProcessHeap @ 0x18003C980 (GetProcessHeap.c)
 */

char __fastcall tip::vector_nothrow<tip::details::TestData *>::reserve(__int64 a1, unsigned __int64 a2)
{
  HANDLE ProcessHeap; // rax
  _QWORD *Heap; // rax
  unsigned __int64 v6; // rdx
  _QWORD *v7; // r14
  void *v8; // rdi
  HANDLE v9; // rax

  if ( a2 <= *(_QWORD *)(a1 + 8) )
  {
LABEL_9:
    LOBYTE(Heap) = 1;
    return (char)Heap;
  }
  ProcessHeap = GetProcessHeap();
  Heap = RtlAllocateHeap(ProcessHeap, 0, 8 * a2);
  v6 = 0LL;
  v7 = Heap;
  if ( Heap )
  {
    v8 = *(void **)a1;
    if ( *(_QWORD *)a1 )
    {
      if ( *(_QWORD *)(a1 + 16) )
      {
        do
        {
          Heap[v6] = *(_QWORD *)(*(_QWORD *)a1 + 8 * v6);
          ++v6;
        }
        while ( v6 < *(_QWORD *)(a1 + 16) );
        v8 = *(void **)a1;
      }
      v9 = GetProcessHeap();
      RtlFreeHeap(v9, 0, v8);
    }
    *(_QWORD *)a1 = v7;
    *(_QWORD *)(a1 + 8) = a2;
    goto LABEL_9;
  }
  return (char)Heap;
}
