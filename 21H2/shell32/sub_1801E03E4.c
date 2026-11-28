/*
 * XREFs of sub_1801E03E4 @ 0x1801E03E4
 * Callers:
 *     sub_1801DFA08 @ 0x1801DFA08 (sub_1801DFA08.c)
 *     sub_1801E09F0 @ 0x1801E09F0 (sub_1801E09F0.c)
 * Callees:
 *     sub_180058960 @ 0x180058960 (sub_180058960.c)
 *     sub_1801489EC @ 0x1801489EC (sub_1801489EC.c)
 *     sub_1801E0314 @ 0x1801E0314 (sub_1801E0314.c)
 */

char __fastcall sub_1801E03E4(volatile signed __int32 **a1, const void *a2, volatile signed __int32 *a3)
{
  HANDLE ProcessHeap; // rax
  volatile signed __int32 *v7; // rax
  volatile signed __int32 *v8; // rbx

  if ( !a3 )
  {
    sub_180058960((__int64)a1);
LABEL_7:
    LOBYTE(v7) = 1;
    return (char)v7;
  }
  ProcessHeap = GetProcessHeap();
  v7 = (volatile signed __int32 *)HeapAlloc(ProcessHeap, 0, (SIZE_T)(a3 + 1));
  v8 = v7;
  if ( v7 )
  {
    *v7 = 0;
    if ( a2 )
      sub_1801489EC((void *)(v7 + 1), (size_t)a3, a2, (size_t)a3);
    sub_1801E0314(a1, v8, a3);
    goto LABEL_7;
  }
  return (char)v7;
}
