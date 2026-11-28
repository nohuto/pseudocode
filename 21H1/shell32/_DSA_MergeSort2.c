/*
 * XREFs of _DSA_MergeSort2 @ 0x6991644F
 * Callers:
 *     _DSA_MergeSort @ 0x699163C4 (_DSA_MergeSort.c)
 *     _DSA_MergeSort2 @ 0x6991644F (_DSA_MergeSort2.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DSA_MergeThem @ 0x698D184C (_DSA_MergeThem.c)
 *     ?s_SortAppletsAlphabetically@CControlPanelAppletList@@CGHPBH0J@Z @ 0x698D1960 (-s_SortAppletsAlphabetically@CControlPanelAppletList@@CGHPBH0J@Z.c)
 *     ?s_SortAppletsInCategory@CControlPanelAppletList@@CGHPBH0J@Z @ 0x698D19C0 (-s_SortAppletsInCategory@CControlPanelAppletList@@CGHPBH0J@Z.c)
 *     _DSA_MergeSort2 @ 0x6991644F (_DSA_MergeSort2.c)
 *     _memcpy @ 0x699A8481 (_memcpy.c)
 *     _memmove @ 0x699A8487 (_memmove.c)
 */

void *__userpurge DSA_MergeSort2@<eax>(int a1@<edx>, int a2@<ecx>, int a3@<esi>, int a4)
{
  void *result; // eax
  int v7; // eax
  int (__thiscall *v8)(_DWORD, _DWORD, _DWORD, _DWORD); // esi
  size_t v9; // [esp-20h] [ebp-28h]
  size_t v10; // [esp-14h] [ebp-1Ch]
  _DWORD *v11; // [esp-10h] [ebp-18h]
  _DWORD *v12; // [esp-Ch] [ebp-14h]
  size_t v13; // [esp-8h] [ebp-10h]

  result = (void *)(a4 - 1);
  if ( a4 != 1 )
  {
    HIDWORD(v13) = a3;
    if ( a4 == 2 )
    {
      v7 = *(_DWORD *)(a2 + 8);
      LODWORD(v13) = *(_DWORD *)(a2 + 16);
      v8 = *(int (__thiscall **)(_DWORD, _DWORD, _DWORD, _DWORD))(a2 + 12);
      v12 = (_DWORD *)(*(_DWORD *)(a2 + 4) + (a1 + 1) * v7);
      v11 = (_DWORD *)(*(_DWORD *)(a2 + 4) + a1 * v7);
      if ( (char *)v8 == (char *)CControlPanelAppletList::s_SortAppletsAlphabetically )
      {
        result = (void *)CControlPanelAppletList::s_SortAppletsAlphabetically(v11, v12, v13);
      }
      else if ( (char *)v8 == (char *)CControlPanelAppletList::s_SortAppletsInCategory )
      {
        result = (void *)CControlPanelAppletList::s_SortAppletsInCategory(
                           (const unsigned __int16 *const *)a2,
                           v11,
                           v12,
                           v13);
      }
      else
      {
        result = (void *)v8(v8, v11, v12, v13);
      }
      if ( (int)result > 0 )
      {
        LODWORD(v13) = *(_DWORD *)(a2 + 8);
        memcpy(*(void **)(a2 + 20), (const void *)(*(_DWORD *)(a2 + 4) + a1 * v13), v13);
        LODWORD(v10) = *(_DWORD *)(a2 + 8);
        memmove((void *)(*(_DWORD *)(a2 + 4) + a1 * v10), (const void *)(*(_DWORD *)(a2 + 4) + (a1 + 1) * v10), v10);
        LODWORD(v9) = *(_DWORD *)(a2 + 8);
        return memcpy((void *)(*(_DWORD *)(a2 + 4) + (a1 + 1) * v9), *(const void **)(a2 + 20), v9);
      }
    }
    else
    {
      DSA_MergeSort2(a4 / 2);
      DSA_MergeSort2(a4 - a4 / 2);
      return DSA_MergeThem(a2, a1, a4);
    }
  }
  return result;
}
