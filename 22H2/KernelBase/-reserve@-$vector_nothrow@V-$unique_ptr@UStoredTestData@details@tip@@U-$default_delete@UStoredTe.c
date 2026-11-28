/*
 * XREFs of ?reserve@?$vector_nothrow@V?$unique_ptr@UStoredTestData@details@tip@@U?$default_delete@UStoredTestData@details@tip@@@std@@@std@@@tip@@QEAA_N_K@Z @ 0x1800B1ADC
 * Callers:
 *     ?push_back@?$vector_nothrow@V?$unique_ptr@UStoredTestData@details@tip@@U?$default_delete@UStoredTestData@details@tip@@@std@@@std@@@tip@@QEAA_N$$QEAV?$unique_ptr@UStoredTestData@details@tip@@U?$default_delete@UStoredTestData@details@tip@@@std@@@std@@@Z @ 0x1800B1608 (-push_back@-$vector_nothrow@V-$unique_ptr@UStoredTestData@details@tip@@U-$default_delete@UStored.c)
 * Callees:
 *     GetProcessHeap @ 0x18003C980 (GetProcessHeap.c)
 *     ??1?$unique_ptr@UStoredTestData@details@tip@@U?$default_delete@UStoredTestData@details@tip@@@std@@@std@@QEAA@XZ @ 0x1800A57A8 (--1-$unique_ptr@UStoredTestData@details@tip@@U-$default_delete@UStoredTestData@details@tip@@@std.c)
 */

char __fastcall tip::vector_nothrow<std::unique_ptr<tip::details::StoredTestData>>::reserve(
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
          std::unique_ptr<tip::details::StoredTestData>::~unique_ptr<tip::details::StoredTestData>((tip::details::StoredTestData **)(*(_QWORD *)a1 + 8 * v8++));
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
