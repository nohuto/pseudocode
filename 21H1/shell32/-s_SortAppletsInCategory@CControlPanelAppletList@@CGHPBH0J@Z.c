/*
 * XREFs of ?s_SortAppletsInCategory@CControlPanelAppletList@@CGHPBH0J@Z @ 0x698D19C0
 * Callers:
 *     _DSA_MergeThem @ 0x698D184C (_DSA_MergeThem.c)
 *     _DSA_MergeSort2 @ 0x6991644F (_DSA_MergeSort2.c)
 * Callees:
 *     ?s_FindAppletInSortArray@CControlPanelAppletList@@CGHPBGPBQBGH@Z @ 0x698D1A52 (-s_FindAppletInSortArray@CControlPanelAppletList@@CGHPBGPBQBGH@Z.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 */

int __userpurge CControlPanelAppletList::s_SortAppletsInCategory@<eax>(
        const unsigned __int16 *const *a1@<edi>,
        _DWORD *p1,
        _DWORD *p2,
        LPARAM lParam)
{
  int v4; // ebx
  int AppletInSortArray; // edi
  int v6; // eax
  INT_PTR v8; // [esp-8h] [ebp-18h]
  INT_PTR v9; // [esp-4h] [ebp-14h]
  const unsigned __int16 *const *v10; // [esp-4h] [ebp-14h]
  int v11; // [esp+0h] [ebp-10h]
  int v12; // [esp+0h] [ebp-10h]
  unsigned __int16 *v13; // [esp+Ch] [ebp-4h]

  v4 = 0;
  LODWORD(v9) = *p1;
  if ( g_pfn_DPA_GetPtr(*(HDPA *)(lParam + 8), v9) )
  {
    v13 = (&dword_6981F7A4)[2 * *(_DWORD *)(lParam + 64)];
    AppletInSortArray = CControlPanelAppletList::s_FindAppletInSortArray(v13, a1, v11);
    if ( AppletInSortArray < 0 )
    {
      return 1;
    }
    else
    {
      LODWORD(v8) = *p2;
      if ( g_pfn_DPA_GetPtr(*(HDPA *)(lParam + 8), v8) )
      {
        v6 = CControlPanelAppletList::s_FindAppletInSortArray(v13, v10, v12);
        if ( v6 < 0 )
        {
          return -1;
        }
        else
        {
          LOBYTE(v4) = AppletInSortArray > v6;
          return 2 * v4 - 1;
        }
      }
    }
  }
  return v4;
}
