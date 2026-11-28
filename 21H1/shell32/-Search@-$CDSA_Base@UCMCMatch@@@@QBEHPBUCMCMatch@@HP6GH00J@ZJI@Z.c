/*
 * XREFs of ?Search@?$CDSA_Base@UCMCMatch@@@@QBEHPBUCMCMatch@@HP6GH00J@ZJI@Z @ 0x69C3DA84
 * Callers:
 *     ?SetCheck@CMultiComplete@@UAGJPBGH@Z @ 0x69C3DB90 (-SetCheck@CMultiComplete@@UAGJPBGH@Z.c)
 * Callees:
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     ?s_MatchSortByCandidate@@YGHPBUCMCMatch@@0J@Z @ 0x69C3EB90 (-s_MatchSortByCandidate@@YGHPBUCMCMatch@@0J@Z.c)
 */

int __userpurge CDSA_Base<CMCMatch>::Search@<eax>(
        HDSA *a1@<ecx>,
        int a2@<esi>,
        void *p1,
        int a4,
        int a5,
        int a6,
        int a7)
{
  int v7; // edi
  int v8; // eax
  int v9; // ebx
  int v10; // edi
  int v11; // esi
  PVOID ItemPtr; // eax
  int matched; // eax
  int v14; // ebx
  PVOID v15; // eax
  LPARAM v17; // [esp-8h] [ebp-18h]
  HDSA *v18; // [esp+8h] [ebp-8h]
  int v19; // [esp+Ch] [ebp-4h]

  v18 = a1;
  if ( *a1 )
    v7 = *(_DWORD *)*a1;
  else
    v7 = 0;
  v8 = 0;
  v9 = -1;
  v10 = v7 - 1;
  v19 = 0;
  if ( v10 < 0 )
    return v9;
  HIDWORD(v17) = a2;
  while ( 1 )
  {
    v11 = (v10 + v8) / 2;
    ItemPtr = g_pfn_DSA_GetItemPtr(*a1, v11);
    LODWORD(v17) = 0;
    matched = s_MatchSortByCandidate(p1, ItemPtr, v17);
    if ( matched >= 0 )
      break;
    v8 = v19;
    v10 = v11 - 1;
LABEL_10:
    a1 = v18;
    if ( v8 > v10 )
      return v9;
  }
  if ( matched > 0 )
  {
    v8 = v11 + 1;
    v19 = v11 + 1;
    goto LABEL_10;
  }
  if ( v11 > 0 )
  {
    do
    {
      v14 = v11 - 1;
      v15 = g_pfn_DSA_GetItemPtr(*v18, v11 - 1);
      LODWORD(v17) = 0;
      if ( s_MatchSortByCandidate(p1, v15, v17) )
        break;
      --v11;
    }
    while ( v14 > 0 );
  }
  return v11;
}
