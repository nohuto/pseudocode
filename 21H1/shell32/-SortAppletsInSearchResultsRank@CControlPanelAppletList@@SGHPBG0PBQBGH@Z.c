/*
 * XREFs of ?SortAppletsInSearchResultsRank@CControlPanelAppletList@@SGHPBG0PBQBGH@Z @ 0x69C4BBF3
 * Callers:
 *     ?s_SortAppletsInSearchResultsRank@CAppletAndTaskEnum@@CGHPBUSEARCHRESULTAPPLET@1@0J@Z @ 0x69B84D50 (-s_SortAppletsInSearchResultsRank@CAppletAndTaskEnum@@CGHPBUSEARCHRESULTAPPLET@1@0J@Z.c)
 *     ?s_SortAppletsInSearchResultsRank@CControlPanelCategoryModuleInner@@CGHPBUSEARCHRESULTAPPLET@1@0J@Z @ 0x69BF17A0 (-s_SortAppletsInSearchResultsRank@CControlPanelCategoryModuleInner@@CGHPBUSEARCHRESULTAPPLET@1@0.c)
 * Callees:
 *     ?s_FindAppletInSortArray@CControlPanelAppletList@@CGHPBGPBQBGH@Z @ 0x698D1A52 (-s_FindAppletInSortArray@CControlPanelAppletList@@CGHPBGPBQBGH@Z.c)
 */

int __userpurge CControlPanelAppletList::SortAppletsInSearchResultsRank@<eax>(
        const WCHAR *a1@<edx>,
        const WCHAR *a2@<ecx>,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *const *a5,
        int a6)
{
  int AppletInSortArray; // esi
  int v9; // eax
  const unsigned __int16 *const *v10; // [esp+0h] [ebp-Ch]
  const unsigned __int16 *const *v11; // [esp+0h] [ebp-Ch]
  int v12; // [esp+4h] [ebp-8h]
  int v13; // [esp+4h] [ebp-8h]

  AppletInSortArray = CControlPanelAppletList::s_FindAppletInSortArray(
                        (int)off_6981DF28,
                        a2,
                        (const unsigned __int16 *)0x2D,
                        v10,
                        v12);
  if ( AppletInSortArray < 0 )
    return 1;
  v9 = CControlPanelAppletList::s_FindAppletInSortArray((int)off_6981DF28, a1, (const unsigned __int16 *)0x2D, v11, v13);
  if ( v9 >= 0 )
    return 2 * (AppletInSortArray > v9) - 1;
  else
    return -1;
}
