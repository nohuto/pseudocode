/*
 * XREFs of ?s_FindAppletInSortArray@CControlPanelAppletList@@CGHPBGPBQBGH@Z @ 0x698D1A52
 * Callers:
 *     ?s_SortAppletsInCategory@CControlPanelAppletList@@CGHPBH0J@Z @ 0x698D19C0 (-s_SortAppletsInCategory@CControlPanelAppletList@@CGHPBH0J@Z.c)
 *     ?SortAppletsInSearchResultsRank@CControlPanelAppletList@@SGHPBG0PBQBGH@Z @ 0x69C4BBF3 (-SortAppletsInSearchResultsRank@CControlPanelAppletList@@SGHPBG0PBQBGH@Z.c)
 * Callees:
 *     <none>
 */

int __userpurge CControlPanelAppletList::s_FindAppletInSortArray@<eax>(
        int a1@<edx>,
        const WCHAR *a2@<ecx>,
        const unsigned __int16 *a3,
        const unsigned __int16 *const *a4,
        int a5)
{
  const WCHAR *v5; // ebx
  int v6; // edi
  const WCHAR *v7; // esi
  _WORD *v8; // ecx
  int v10; // esi
  int v12; // [esp+Ch] [ebp-4h]

  v5 = a2;
  v12 = a1;
  v6 = 0;
  if ( *a2 == 58 )
  {
    v7 = a2;
    v8 = a2 + 1;
    while ( *v7++ )
      ;
    if ( (unsigned int)(v7 - v8) > 2 )
      v5 += 2;
  }
  v10 = -1;
  do
  {
    if ( v6 >= (int)a3 )
      break;
    if ( !lstrcmpiW(v5, *(LPCWSTR *)(a1 + 4 * v6)) )
      v10 = v6;
    a1 = v12;
    ++v6;
  }
  while ( v10 < 0 );
  return v10;
}
