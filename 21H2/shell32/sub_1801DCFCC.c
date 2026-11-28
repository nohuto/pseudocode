/*
 * XREFs of sub_1801DCFCC @ 0x1801DCFCC
 * Callers:
 *     sub_180057D74 @ 0x180057D74 (sub_180057D74.c)
 * Callees:
 *     sub_180042ACC @ 0x180042ACC (sub_180042ACC.c)
 *     sub_1801DD50C @ 0x1801DD50C (sub_1801DD50C.c)
 */

__int64 __fastcall sub_1801DCFCC(__int64 *a1)
{
  __int64 *v1; // rdi
  __int64 *v3; // r14
  char *v4; // rsi
  char *v5; // rbx
  HANDLE ProcessHeap; // rax

  v1 = a1 + 5;
  v3 = a1 + 15;
  while ( v1 != v3 )
  {
    v4 = (char *)*v1;
    while ( v4 )
    {
      v5 = v4;
      v4 = (char *)*((_QWORD *)v4 + 1);
      sub_1801DD50C(v5 + 16);
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v5);
    }
    *v1++ = 0LL;
  }
  sub_180042ACC(a1 + 3);
  sub_180042ACC(a1 + 2);
  return sub_180042ACC(a1 + 1);
}
