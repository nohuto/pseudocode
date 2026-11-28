/*
 * XREFs of sub_1802596AC @ 0x1802596AC
 * Callers:
 *     sub_1802583A4 @ 0x1802583A4 (sub_1802583A4.c)
 * Callees:
 *     sub_1801489EC @ 0x1801489EC (sub_1801489EC.c)
 */

__int64 __fastcall sub_1802596AC(__int64 a1, _WORD *a2)
{
  __int64 result; // rax
  SIZE_T v5; // rbx
  HANDLE ProcessHeap; // rax

  result = -1LL;
  do
    ++result;
  while ( a2[result] );
  if ( result )
  {
    v5 = 2 * result + 2;
    ProcessHeap = GetProcessHeap();
    result = (__int64)HeapAlloc(ProcessHeap, 0, v5);
    *(_QWORD *)(a1 + 16) = result;
    if ( result )
    {
      *(_BYTE *)(a1 + 24) = 1;
      return sub_1801489EC((void *)result, v5, a2, v5);
    }
  }
  return result;
}
