/*
 * XREFs of _DSA_MergeSort2 @ 0x103D7BF0
 * Callers:
 *     _DSA_MergeSort2 @ 0x103D7BF0 (_DSA_MergeSort2.c)
 *     _DSA_MergeSort @ 0x103D7CB3 (_DSA_MergeSort.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _memcpy @ 0x10127BE2 (_memcpy.c)
 *     _memmove @ 0x10127BE8 (_memmove.c)
 *     _DSA_MergeSort2 @ 0x103D7BF0 (_DSA_MergeSort2.c)
 *     _DSA_MergeThem @ 0x103D7D09 (_DSA_MergeThem.c)
 */

void *__userpurge DSA_MergeSort2@<eax>(int a1@<edx>, int a2@<ecx>, int a3@<esi>, int a4)
{
  void *result; // eax
  size_t v7; // [esp-20h] [ebp-28h]
  size_t v8; // [esp-14h] [ebp-1Ch]
  size_t v9; // [esp-8h] [ebp-10h]

  result = (void *)(a4 - 1);
  if ( a4 != 1 )
  {
    HIDWORD(v9) = a3;
    if ( a4 == 2 )
    {
      result = (void *)(*(int (__thiscall **)(_DWORD, int, int, _DWORD))(a2 + 12))(
                         *(_DWORD *)(a2 + 12),
                         *(_DWORD *)(a2 + 4) + a1 * *(_DWORD *)(a2 + 8),
                         *(_DWORD *)(a2 + 4) + (a1 + 1) * *(_DWORD *)(a2 + 8),
                         *(_DWORD *)(a2 + 16));
      if ( (int)result > 0 )
      {
        LODWORD(v9) = *(_DWORD *)(a2 + 8);
        memcpy(*(void **)(a2 + 20), (const void *)(*(_DWORD *)(a2 + 4) + a1 * v9), v9);
        LODWORD(v8) = *(_DWORD *)(a2 + 8);
        memmove((void *)(*(_DWORD *)(a2 + 4) + a1 * v8), (const void *)(*(_DWORD *)(a2 + 4) + (a1 + 1) * v8), v8);
        LODWORD(v7) = *(_DWORD *)(a2 + 8);
        return memcpy((void *)(*(_DWORD *)(a2 + 4) + (a1 + 1) * v7), *(const void **)(a2 + 20), v7);
      }
    }
    else
    {
      DSA_MergeSort2(a4 / 2);
      DSA_MergeSort2(a4 - a4 / 2);
      return (void *)DSA_MergeThem(a4);
    }
  }
  return result;
}
