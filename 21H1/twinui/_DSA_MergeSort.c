/*
 * XREFs of _DSA_MergeSort @ 0x103D7CB3
 * Callers:
 *     _DSA_Sort@12 @ 0x103D7F20 (_DSA_Sort@12.c)
 * Callees:
 *     ?CCv6s_HeapFree@@YGJPAX0@Z @ 0x100AB2CC (-CCv6s_HeapFree@@YGJPAX0@Z.c)
 *     ??$CCv6s_HeapAllocArray@X@@YGJPAXKKKPAPAX@Z @ 0x103D7B07 (--$CCv6s_HeapAllocArray@X@@YGJPAXKKKPAPAX@Z.c)
 *     _DSA_MergeSort2 @ 0x103D7BF0 (_DSA_MergeSort2.c)
 */

int __thiscall DSA_MergeSort(int *this)
{
  int v2; // edi
  HANDLE ProcessHeap; // eax
  void **v4; // ebx
  HANDLE v5; // eax

  v2 = 1;
  if ( *this )
  {
    ProcessHeap = GetProcessHeap();
    v4 = (void **)(this + 5);
    if ( CCv6s_HeapAllocArray<void>(ProcessHeap, this[2], *this / 2, this + 5) < 0 )
    {
      *v4 = 0;
      return 0;
    }
    else
    {
      DSA_MergeSort2(0, (int)this, (int)this, *this);
      v5 = GetProcessHeap();
      CCv6s_HeapFree(v5, *v4);
    }
  }
  return v2;
}
