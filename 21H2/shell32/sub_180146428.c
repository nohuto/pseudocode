/*
 * XREFs of sub_180146428 @ 0x180146428
 * Callers:
 *     sub_18013DC18 @ 0x18013DC18 (sub_18013DC18.c)
 *     sub_18013F79C @ 0x18013F79C (sub_18013F79C.c)
 *     sub_18014014C @ 0x18014014C (sub_18014014C.c)
 * Callees:
 *     sub_18014030C @ 0x18014030C (sub_18014030C.c)
 */

void __fastcall sub_180146428(__int64 a1)
{
  void *v1; // rdi
  unsigned __int64 v3; // rsi
  __int64 v4; // rdi
  HANDLE ProcessHeap; // rax

  v1 = *(void **)a1;
  if ( *(_QWORD *)a1 )
  {
    v3 = 0LL;
    if ( *(_QWORD *)(a1 + 16) )
    {
      v4 = 0LL;
      do
      {
        sub_18014030C(v4 + *(_QWORD *)a1);
        ++v3;
        v4 += 104LL;
      }
      while ( v3 < *(_QWORD *)(a1 + 16) );
      v1 = *(void **)a1;
    }
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v1);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
}
