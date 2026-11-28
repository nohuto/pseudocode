/*
 * XREFs of ?resize_old@?$vector_nothrow@Utest_flag@tip@@@tip@@QEAAX_K@Z @ 0x140045138
 * Callers:
 *     ??$load_nothrow@Utest_flag@tip@@@tson@@YAXAEAVinput_archive@0@AEAV?$vector_nothrow@Utest_flag@tip@@@tip@@@Z @ 0x14003DC84 (--$load_nothrow@Utest_flag@tip@@@tson@@YAXAEAVinput_archive@0@AEAV-$vector_nothrow@Utest_flag@ti.c)
 * Callees:
 *     ??0test_flag@tip@@QEAA@$$QEAU01@@Z @ 0x14003EFD8 (--0test_flag@tip@@QEAA@$$QEAU01@@Z.c)
 */

int __fastcall tip::vector_nothrow<tip::test_flag>::resize_old(__int64 a1, __int64 a2)
{
  SIZE_T v4; // rbx
  HANDLE ProcessHeap; // rax
  LPVOID v6; // rax
  unsigned __int64 v7; // rbx
  LPVOID v8; // rbp
  __int64 v9; // rsi
  HANDLE v10; // rax

  v4 = 104 * a2;
  ProcessHeap = GetProcessHeap();
  v6 = HeapAlloc(ProcessHeap, 0, v4);
  v7 = 0LL;
  v8 = v6;
  if ( v6 )
  {
    if ( *(_QWORD *)(a1 + 16) )
    {
      v9 = 0LL;
      do
      {
        tip::test_flag::test_flag((__int64)v8 + v9, v9 + *(_QWORD *)a1);
        ++v7;
        v9 += 104LL;
      }
      while ( v7 < *(_QWORD *)(a1 + 16) );
    }
    v10 = GetProcessHeap();
    LODWORD(v6) = HeapFree(v10, 0, *(LPVOID *)a1);
    *(_QWORD *)a1 = v8;
    *(_QWORD *)(a1 + 8) = a2;
  }
  return (int)v6;
}
