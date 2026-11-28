/*
 * XREFs of _DPA_MergeSort @ 0x6995D97A
 * Callers:
 *     _DPA_Sort@12 @ 0x6995D930 (_DPA_Sort@12.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?CCv6s_HeapFree@@YGJPAX0@Z @ 0x6995DA21 (-CCv6s_HeapFree@@YGJPAX0@Z.c)
 *     _DPA_MergeSort2 @ 0x6995DA3B (_DPA_MergeSort2.c)
 *     ??$CCv6s_HeapAllocArray@PAX@@YGJPAXKKKPAPAPAX@Z @ 0x6995DA58 (--$CCv6s_HeapAllocArray@PAX@@YGJPAXKKKPAPAPAX@Z.c)
 *     _DPA_MergeThem @ 0x69CED8A9 (_DPA_MergeThem.c)
 */

int __usercall DPA_MergeSort@<eax>(_DWORD **a1@<ecx>, void *a2@<ebx>)
{
  HANDLE ProcessHeap; // eax
  _DWORD **v4; // ebx
  void *v7; // [esp+0h] [ebp-8h]
  int v8; // [esp+4h] [ebp-4h]

  if ( !a1[3] )
    return 1;
  ProcessHeap = GetProcessHeap();
  v4 = a1 + 4;
  if ( CCv6s_HeapAllocArray<void *>(ProcessHeap, (int)ProcessHeap, (int)a1[3] / 2, (int)(a1 + 4)) < 0 )
  {
    *v4 = 0;
    return 0;
  }
  else
  {
    v8 = (int)a1[3];
    if ( v8 != 1 )
    {
      if ( v8 == 2 )
      {
        if ( ((int (__thiscall *)(_DWORD *, _DWORD, _DWORD, _DWORD *))a1[1])(a1[1], **a1, (*a1)[1], a1[2]) > 0 )
        {
          **v4 = **a1;
          **a1 = (*a1)[1];
          (*a1)[1] = **v4;
        }
      }
      else
      {
        DPA_MergeSort2(v8 / 2);
        DPA_MergeSort2(v8 - v8 / 2);
        DPA_MergeThem(v8);
      }
    }
    GetProcessHeap();
    CCv6s_HeapFree(a2, v7);
    return 1;
  }
}
