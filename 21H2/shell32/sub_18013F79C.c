/*
 * XREFs of sub_18013F79C @ 0x18013F79C
 * Callers:
 *     sub_18013F260 @ 0x18013F260 (sub_18013F260.c)
 * Callees:
 *     sub_1801401B8 @ 0x1801401B8 (sub_1801401B8.c)
 *     sub_180146428 @ 0x180146428 (sub_180146428.c)
 *     sub_180200208 @ 0x180200208 (sub_180200208.c)
 */

__int64 __fastcall sub_18013F79C(_QWORD *a1)
{
  void *v2; // rdi
  unsigned __int64 v3; // rsi
  HANDLE ProcessHeap; // rax
  void *v5; // rdi
  unsigned __int64 v6; // rsi
  __int64 v7; // rdi
  HANDLE v8; // rax

  sub_180146428(a1 + 14);
  v2 = (void *)a1[11];
  if ( v2 )
  {
    v3 = 0LL;
    if ( a1[13] )
    {
      do
        sub_180200208(a1[11] + 8 * v3++);
      while ( v3 < a1[13] );
      v2 = (void *)a1[11];
    }
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v2);
    a1[11] = 0LL;
  }
  a1[12] = 0LL;
  a1[13] = 0LL;
  v5 = (void *)a1[8];
  if ( v5 )
  {
    v6 = 0LL;
    if ( a1[10] )
    {
      v7 = 0LL;
      do
      {
        sub_1801401B8(v7 + a1[8]);
        ++v6;
        v7 += 160LL;
      }
      while ( v6 < a1[10] );
      v5 = (void *)a1[8];
    }
    v8 = GetProcessHeap();
    HeapFree(v8, 0, v5);
    a1[8] = 0LL;
  }
  a1[9] = 0LL;
  a1[10] = 0LL;
  return sub_180200208(a1);
}
