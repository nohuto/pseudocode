/*
 * XREFs of _DSA_MergeSort @ 0x180404EA4
 * Callers:
 *     DSA_Sort @ 0x1804051C0 (DSA_Sort.c)
 * Callees:
 *     ?CCv6s_HeapFree@@YAJPEAX0@Z @ 0x18008BE80 (-CCv6s_HeapFree@@YAJPEAX0@Z.c)
 *     ??$CCv6s_HeapAllocArray@X@@YAJPEAXK_K1PEAPEAX@Z @ 0x180404C5C (--$CCv6s_HeapAllocArray@X@@YAJPEAXK_K1PEAPEAX@Z.c)
 *     _DSA_MergeSort2 @ 0x180404D98 (_DSA_MergeSort2.c)
 */

__int64 __fastcall DSA_MergeSort(__int64 a1)
{
  unsigned int v2; // edi
  HANDLE ProcessHeap; // rax
  void **v4; // rsi
  __int64 v5; // rdx
  HANDLE v6; // rax

  v2 = 1;
  if ( *(_DWORD *)a1 )
  {
    ProcessHeap = GetProcessHeap();
    v4 = (void **)(a1 + 40);
    v5 = (unsigned int)(*(int *)a1 >> 31);
    LODWORD(v5) = *(_DWORD *)a1 % 2;
    if ( (int)CCv6s_HeapAllocArray<void>(ProcessHeap, v5, *(int *)(a1 + 16), *(_DWORD *)a1 / 2, (_QWORD *)(a1 + 40)) < 0 )
    {
      *v4 = 0LL;
      return 0;
    }
    else
    {
      DSA_MergeSort2(a1, 0, *(_DWORD *)a1);
      v6 = GetProcessHeap();
      CCv6s_HeapFree(v6, *v4);
    }
  }
  return v2;
}
