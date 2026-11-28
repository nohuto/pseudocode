/*
 * XREFs of _DPA_MergeSort2 @ 0x100AB2E6
 * Callers:
 *     _DPA_MergeSort @ 0x100AB26A (_DPA_MergeSort.c)
 *     _DPA_MergeSort2 @ 0x100AB2E6 (_DPA_MergeSort2.c)
 * Callees:
 *     _DPA_MergeSort2 @ 0x100AB2E6 (_DPA_MergeSort2.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _DPA_MergeThem @ 0x103D779E (_DPA_MergeThem.c)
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
