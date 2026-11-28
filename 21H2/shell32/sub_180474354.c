/*
 * XREFs of sub_180474354 @ 0x180474354
 * Callers:
 *     sub_18047417C @ 0x18047417C (sub_18047417C.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_180474354(__int64 a1)
{
  __int64 i; // rsi
  void *v3; // rbx
  HANDLE ProcessHeap; // rax
  void *v5; // rbx
  HANDLE v6; // rax

  for ( i = 0LL; (unsigned int)i < **(_DWORD **)a1; i = (unsigned int)(i + 1) )
  {
    v3 = *(void **)(**(_QWORD **)(a1 + 8) + 8 * i);
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v3);
  }
  v5 = **(void ***)(a1 + 8);
  v6 = GetProcessHeap();
  return HeapFree(v6, 0, v5);
}
