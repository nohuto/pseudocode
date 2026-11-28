/*
 * XREFs of sub_1800468E8 @ 0x1800468E8
 * Callers:
 *     sub_180164F40 @ 0x180164F40 (sub_180164F40.c)
 * Callees:
 *     <none>
 */

__int64 *sub_1800468E8()
{
  __int64 *v0; // rdi
  __int64 v1; // rsi
  __int64 *result; // rax
  void *v3; // rbx
  HANDLE ProcessHeap; // rax

  v0 = (__int64 *)&unk_180704060;
  do
  {
    v1 = *v0;
    while ( v1 )
    {
      v3 = (void *)v1;
      v1 = *(_QWORD *)(v1 + 8);
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v3);
    }
    *v0 = 0LL;
    result = &qword_1807040B0;
    ++v0;
  }
  while ( v0 != &qword_1807040B0 );
  return result;
}
