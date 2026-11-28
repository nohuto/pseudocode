/*
 * XREFs of ?Search@?$CDSA_Base@UCMCCandidate@@@@QBEHPBUCMCCandidate@@HP6GH00J@ZJI@Z @ 0x69C3D962
 * Callers:
 *     ?SetCheck@CMultiComplete@@UAGJPBGH@Z @ 0x69C3DB90 (-SetCheck@CMultiComplete@@UAGJPBGH@Z.c)
 * Callees:
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     ?s_CandidateSortByValue@@YGHPBUCMCCandidate@@0J@Z @ 0x69C3EA47 (-s_CandidateSortByValue@@YGHPBUCMCCandidate@@0J@Z.c)
 */

int __thiscall CDSA_Base<CMCCandidate>::Search(HDSA *this, struct CMCCandidate *a2, int a3, int a4, int a5, int a6)
{
  int v6; // edi
  int v7; // eax
  int v8; // ebx
  int v9; // edi
  int v10; // esi
  const struct CMCCandidate *ItemPtr; // eax
  int v12; // eax
  int v13; // ebx
  const struct CMCCandidate *v14; // eax
  HDSA *v16; // [esp+8h] [ebp-8h]
  int v17; // [esp+Ch] [ebp-4h]

  v16 = this;
  if ( *this )
    v6 = *(_DWORD *)*this;
  else
    v6 = 0;
  v7 = 0;
  v8 = -1;
  v9 = v6 - 1;
  v17 = 0;
  if ( v9 < 0 )
    return v8;
  while ( 1 )
  {
    v10 = (v9 + v7) / 2;
    ItemPtr = (const struct CMCCandidate *)g_pfn_DSA_GetItemPtr(*this, v10);
    v12 = s_CandidateSortByValue(a2, ItemPtr, 0);
    if ( v12 >= 0 )
      break;
    v7 = v17;
    v9 = v10 - 1;
LABEL_9:
    this = v16;
    if ( v7 > v9 )
      return v8;
  }
  if ( v12 > 0 )
  {
    v7 = v10 + 1;
    v17 = v10 + 1;
    goto LABEL_9;
  }
  if ( v10 > 0 )
  {
    do
    {
      v13 = v10 - 1;
      v14 = (const struct CMCCandidate *)g_pfn_DSA_GetItemPtr(*v16, v10 - 1);
      if ( s_CandidateSortByValue(a2, v14, 0) )
        break;
      --v10;
    }
    while ( v13 > 0 );
  }
  return v10;
}
