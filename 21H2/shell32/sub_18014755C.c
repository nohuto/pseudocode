/*
 * XREFs of sub_18014755C @ 0x18014755C
 * Callers:
 *     sub_18013DC18 @ 0x18013DC18 (sub_18013DC18.c)
 * Callees:
 *     sub_18013F01C @ 0x18013F01C (sub_18013F01C.c)
 *     sub_18014030C @ 0x18014030C (sub_18014030C.c)
 */

char __fastcall sub_18014755C(__int64 a1, unsigned __int64 a2)
{
  HANDLE ProcessHeap; // rax
  LPVOID v5; // rax
  unsigned __int64 v6; // rbx
  LPVOID v7; // r14
  void *v8; // rsi
  __int64 v9; // rsi
  HANDLE v10; // rax

  if ( a2 <= *(_QWORD *)(a1 + 8) )
  {
LABEL_10:
    LOBYTE(v5) = 1;
    return (char)v5;
  }
  ProcessHeap = GetProcessHeap();
  v5 = HeapAlloc(ProcessHeap, 0, 104 * a2);
  v6 = 0LL;
  v7 = v5;
  if ( v5 )
  {
    v8 = *(void **)a1;
    if ( *(_QWORD *)a1 )
    {
      if ( *(_QWORD *)(a1 + 16) )
      {
        v9 = 0LL;
        do
        {
          sub_18013F01C((__int64)v7 + v9, v9 + *(_QWORD *)a1);
          sub_18014030C(v9 + *(_QWORD *)a1);
          ++v6;
          v9 += 104LL;
        }
        while ( v6 < *(_QWORD *)(a1 + 16) );
        v8 = *(void **)a1;
      }
      v10 = GetProcessHeap();
      HeapFree(v10, 0, v8);
    }
    *(_QWORD *)a1 = v7;
    *(_QWORD *)(a1 + 8) = a2;
    goto LABEL_10;
  }
  return (char)v5;
}
