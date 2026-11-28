/*
 * XREFs of ?_RemoveDuplicates@CMCEnumJob@@AEAAJXZ @ 0x18049F798
 * Callers:
 *     ?v_DoWork@CMCEnumJob@@UEAAXXZ @ 0x18049FF30 (-v_DoWork@CMCEnumJob@@UEAAXXZ.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800ACA10 (DSA_GetItemPtr.c)
 *     DSA_Sort @ 0x1800B1B40 (DSA_Sort.c)
 *     DSA_DeleteItem @ 0x1800B7FC0 (DSA_DeleteItem.c)
 *     ?CanContinue@CMCJob@@IEAAHXZ @ 0x18049DA98 (-CanContinue@CMCJob@@IEAAHXZ.c)
 *     ?s_CandidateSortByValue@@YAHPEBUCMCCandidate@@0_J@Z @ 0x18049FBA4 (-s_CandidateSortByValue@@YAHPEBUCMCCandidate@@0_J@Z.c)
 */

__int64 __fastcall CMCEnumJob::_RemoveDuplicates(CMCEnumJob *this)
{
  int *v2; // rax
  int v3; // edi
  int i; // edi
  const struct CMCCandidate *ItemPtr; // rsi
  const struct CMCCandidate *v6; // r14
  int v7; // eax
  int v8; // ecx
  struct _DSA *v9; // rcx

  if ( *((_QWORD *)this + 8)
    && (g_pfn_DSA_Sort(*((HDSA *)this + 8), s_CandidateOrderedSortByValue, 0LL),
        (v2 = (int *)*((_QWORD *)this + 8)) != 0LL) )
  {
    v3 = *v2;
  }
  else
  {
    v3 = 0;
  }
  for ( i = v3 - 1; (unsigned int)CMCJob::CanContinue(this) && i > 0; --i )
  {
    ItemPtr = (const struct CMCCandidate *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 8), i - 1);
    v6 = (const struct CMCCandidate *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 8), i);
    v7 = s_CandidateSortByValue(ItemPtr, v6, 0LL);
    if ( !v7 )
    {
      v8 = *((_DWORD *)ItemPtr + 2);
      if ( v8 >= *((_DWORD *)v6 + 2) )
        v8 = *((_DWORD *)v6 + 2);
      *((_DWORD *)ItemPtr + 2) = v8;
      if ( *((_DWORD *)ItemPtr + 4) || *((_DWORD *)v6 + 4) )
        v7 = 1;
      *((_DWORD *)ItemPtr + 4) = v7;
      CoTaskMemFree(*(LPVOID *)v6);
      v9 = (struct _DSA *)*((_QWORD *)this + 8);
      --g_cMCObjects;
      g_pfn_DSA_DeleteItem(v9, i);
    }
  }
  return (unsigned int)CMCJob::CanContinue(this) == 0 ? 0x80004004 : 0;
}
