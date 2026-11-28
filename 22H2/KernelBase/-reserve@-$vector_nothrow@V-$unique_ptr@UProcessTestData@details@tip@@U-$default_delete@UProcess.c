/*
 * XREFs of ?reserve@?$vector_nothrow@V?$unique_ptr@UProcessTestData@details@tip@@U?$default_delete@UProcessTestData@details@tip@@@std@@@std@@@tip@@QEAA_N_K@Z @ 0x1800B1A14
 * Callers:
 *     ??$CreateTestInVector@UProcessTestData@details@tip@@@details@tip@@YAPEAUProcessTestData@01@IW4TestStorage@@AEAV?$vector_nothrow@V?$unique_ptr@UProcessTestData@details@tip@@U?$default_delete@UProcessTestData@details@tip@@@std@@@std@@@1@PEBDW4TestProperties@@AEAU_GUID@@@Z @ 0x180098028 (--$CreateTestInVector@UProcessTestData@details@tip@@@details@tip@@YAPEAUProcessTestData@01@IW4Te.c)
 * Callees:
 *     GetProcessHeap @ 0x18003C980 (GetProcessHeap.c)
 *     ??1?$unique_ptr@UProcessTestData@details@tip@@U?$default_delete@UProcessTestData@details@tip@@@std@@@std@@QEAA@XZ @ 0x1800A577C (--1-$unique_ptr@UProcessTestData@details@tip@@U-$default_delete@UProcessTestData@details@tip@@@s.c)
 */

char __fastcall tip::vector_nothrow<std::unique_ptr<tip::details::ProcessTestData>>::reserve(
        __int64 a1,
        unsigned __int64 a2)
{
  HANDLE ProcessHeap; // rax
  _QWORD *Heap; // rax
  _QWORD *v6; // r14
  void *v7; // rdi
  unsigned __int64 v8; // rbp
  __int64 v9; // rax
  HANDLE v10; // rax

  if ( a2 <= *(_QWORD *)(a1 + 8) )
  {
LABEL_9:
    LOBYTE(Heap) = 1;
    return (char)Heap;
  }
  ProcessHeap = GetProcessHeap();
  Heap = RtlAllocateHeap(ProcessHeap, 0, 8 * a2);
  v6 = Heap;
  if ( Heap )
  {
    v7 = *(void **)a1;
    if ( *(_QWORD *)a1 )
    {
      v8 = 0LL;
      if ( *(_QWORD *)(a1 + 16) )
      {
        do
        {
          v9 = *(_QWORD *)(*(_QWORD *)a1 + 8 * v8);
          *(_QWORD *)(*(_QWORD *)a1 + 8 * v8) = 0LL;
          v6[v8] = v9;
          std::unique_ptr<tip::details::ProcessTestData>::~unique_ptr<tip::details::ProcessTestData>((tip::details::ProcessTestData **)(*(_QWORD *)a1 + 8 * v8++));
        }
        while ( v8 < *(_QWORD *)(a1 + 16) );
        v7 = *(void **)a1;
      }
      v10 = GetProcessHeap();
      RtlFreeHeap(v10, 0, v7);
    }
    *(_QWORD *)a1 = v6;
    *(_QWORD *)(a1 + 8) = a2;
    goto LABEL_9;
  }
  return (char)Heap;
}
