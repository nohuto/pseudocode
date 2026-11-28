/*
 * XREFs of ?s_SortAppletsAlphabetically@CControlPanelAppletList@@CGHPBH0J@Z @ 0x698D1960
 * Callers:
 *     _DSA_MergeThem @ 0x698D184C (_DSA_MergeThem.c)
 *     _DSA_MergeSort2 @ 0x6991644F (_DSA_MergeSort2.c)
 * Callees:
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 */

int __stdcall CControlPanelAppletList::s_SortAppletsAlphabetically(_DWORD *p1, _DWORD *p2, LPARAM lParam)
{
  int v3; // edi
  const WCHAR *Ptr; // ebx
  const WCHAR *v5; // eax
  INT_PTR v7; // [esp-4h] [ebp-10h]
  INT_PTR v8; // [esp-4h] [ebp-10h]

  LODWORD(v7) = *p1;
  v3 = 0;
  Ptr = (const WCHAR *)g_pfn_DPA_GetPtr(*(HDPA *)(lParam + 8), v7);
  LODWORD(v8) = *p2;
  v5 = (const WCHAR *)g_pfn_DPA_GetPtr(*(HDPA *)(lParam + 8), v8);
  if ( Ptr && v5 )
    return CompareStringW(0x400u, 0, Ptr, -1, v5, -1) - 2;
  return v3;
}
