/*
 * XREFs of sub_18014763C @ 0x18014763C
 * Callers:
 *     sub_180147408 @ 0x180147408 (sub_180147408.c)
 * Callees:
 *     sub_1800C61CC @ 0x1800C61CC (sub_1800C61CC.c)
 *     sub_1801401B8 @ 0x1801401B8 (sub_1801401B8.c)
 */

char __fastcall sub_18014763C(__int64 a1, unsigned __int64 a2)
{
  SIZE_T v4; // rbx
  HANDLE ProcessHeap; // rax
  LPVOID v6; // rax
  unsigned __int64 v7; // rbx
  LPVOID v8; // rbp
  void *v9; // rsi
  __int64 v10; // rsi
  HANDLE v11; // rax

  if ( a2 <= *(_QWORD *)(a1 + 8) )
  {
LABEL_10:
    LOBYTE(v6) = 1;
    return (char)v6;
  }
  v4 = 160 * a2;
  ProcessHeap = GetProcessHeap();
  v6 = HeapAlloc(ProcessHeap, 0, v4);
  v7 = 0LL;
  v8 = v6;
  if ( v6 )
  {
    v9 = *(void **)a1;
    if ( *(_QWORD *)a1 )
    {
      if ( *(_QWORD *)(a1 + 16) )
      {
        v10 = 0LL;
        do
        {
          sub_1800C61CC((__int64)v8 + v10, v10 + *(_QWORD *)a1);
          sub_1801401B8(v10 + *(_QWORD *)a1);
          ++v7;
          v10 += 160LL;
        }
        while ( v7 < *(_QWORD *)(a1 + 16) );
        v9 = *(void **)a1;
      }
      v11 = GetProcessHeap();
      HeapFree(v11, 0, v9);
    }
    *(_QWORD *)a1 = v8;
    *(_QWORD *)(a1 + 8) = a2;
    goto LABEL_10;
  }
  return (char)v6;
}
