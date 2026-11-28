/*
 * XREFs of sub_1801211DC @ 0x1801211DC
 * Callers:
 *     sub_1801209D8 @ 0x1801209D8 (sub_1801209D8.c)
 *     sub_180120A8C @ 0x180120A8C (sub_180120A8C.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1801211DC(__int64 a1)
{
  void *v2; // rbx
  HANDLE ProcessHeap; // rax

  if ( *(_DWORD *)(a1 + 80) )
  {
    v2 = *(void **)(a1 + 56);
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v2);
    *(_QWORD *)(a1 + 56) = 0LL;
    *(_QWORD *)(a1 + 24) = 0LL;
  }
}
