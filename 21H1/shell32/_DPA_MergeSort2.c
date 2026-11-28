/*
 * XREFs of _DPA_MergeSort2 @ 0x6995DA3B
 * Callers:
 *     _DPA_MergeSort @ 0x6995D97A (_DPA_MergeSort.c)
 *     _DPA_MergeSort2 @ 0x6995DA3B (_DPA_MergeSort2.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DPA_MergeSort2 @ 0x6995DA3B (_DPA_MergeSort2.c)
 *     _DPA_MergeThem @ 0x69CED8A9 (_DPA_MergeThem.c)
 */

int __fastcall DPA_MergeSort2(int a1, int a2, int a3)
{
  int result; // eax

  result = a3 - 1;
  if ( a3 != 1 )
  {
    if ( a3 == 2 )
    {
      result = (*(int (__thiscall **)(_DWORD, _DWORD, _DWORD, _DWORD))(a1 + 4))(
                 *(_DWORD *)(a1 + 4),
                 *(_DWORD *)(*(_DWORD *)a1 + 4 * a2),
                 *(_DWORD *)(*(_DWORD *)a1 + 4 * a2 + 4),
                 *(_DWORD *)(a1 + 8));
      if ( result > 0 )
      {
        **(_DWORD **)(a1 + 16) = *(_DWORD *)(*(_DWORD *)a1 + 4 * a2);
        *(_DWORD *)(*(_DWORD *)a1 + 4 * a2) = *(_DWORD *)(*(_DWORD *)a1 + 4 * a2 + 4);
        result = **(_DWORD **)(a1 + 16);
        *(_DWORD *)(*(_DWORD *)a1 + 4 * a2 + 4) = result;
      }
    }
    else
    {
      DPA_MergeSort2(a3 / 2);
      DPA_MergeSort2(a3 - a3 / 2);
      return DPA_MergeThem(a3);
    }
  }
  return result;
}
