/*
 * XREFs of sub_1801DD50C @ 0x1801DD50C
 * Callers:
 *     sub_1801DCFCC @ 0x1801DCFCC (sub_1801DCFCC.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_1801DD50C(__int64 a1)
{
  char *v1; // rbx
  char *v3; // rbp
  char *v4; // rsi
  void *v5; // rbx
  HANDLE ProcessHeap; // rax
  HANDLE v7; // rax
  BOOL result; // eax

  v1 = *(char **)(a1 + 24);
  v3 = &v1[80 * *(unsigned __int16 *)(a1 + 32)];
  if ( v1 != v3 )
  {
    v4 = v1 + 64;
    do
    {
      v5 = *(void **)v4;
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v5);
      *(_QWORD *)v4 = 0LL;
      *((_QWORD *)v4 + 1) = 0LL;
      v4 += 80;
    }
    while ( v4 - 64 != v3 );
    v1 = *(char **)(a1 + 24);
  }
  v7 = GetProcessHeap();
  result = HeapFree(v7, 0, v1);
  *(_DWORD *)(a1 + 32) = 0;
  *(_QWORD *)(a1 + 24) = 0LL;
  return result;
}
