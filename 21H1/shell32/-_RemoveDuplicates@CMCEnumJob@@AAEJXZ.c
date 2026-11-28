/*
 * XREFs of ?_RemoveDuplicates@CMCEnumJob@@AAEJXZ @ 0x69C3E793
 * Callers:
 *     ?v_DoWork@CMCEnumJob@@UAEXXZ @ 0x69C3ECB0 (-v_DoWork@CMCEnumJob@@UAEXXZ.c)
 * Callees:
 *     _DSA_Sort@12 @ 0x69916370 (_DSA_Sort@12.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     _DSA_DeleteItem@8 @ 0x69959520 (_DSA_DeleteItem@8.c)
 *     ?CanContinue@CMCJob@@IAEHXZ @ 0x69C3D1CE (-CanContinue@CMCJob@@IAEHXZ.c)
 *     ?s_CandidateSortByValue@@YGHPBUCMCCandidate@@0J@Z @ 0x69C3EA47 (-s_CandidateSortByValue@@YGHPBUCMCCandidate@@0J@Z.c)
 */

int __thiscall CMCEnumJob::_RemoveDuplicates(CMCEnumJob *this)
{
  struct _DSA *v2; // eax
  int *v3; // eax
  int v4; // edi
  int i; // edi
  const struct CMCCandidate *ItemPtr; // ebx
  int v7; // ecx
  bool v8; // zf
  BOOL v9; // ecx
  LPARAM v11; // [esp-4h] [ebp-18h]
  const struct CMCCandidate *v12; // [esp+10h] [ebp-4h]

  v2 = (struct _DSA *)*((_DWORD *)this + 9);
  if ( v2
    && (LODWORD(v11) = 0, DSA_Sort(v2, s_CandidateOrderedSortByValue, v11), (v3 = (int *)*((_DWORD *)this + 9)) != 0) )
  {
    v4 = *v3;
  }
  else
  {
    v4 = 0;
  }
  for ( i = v4 - 1; CMCJob::CanContinue(this) && i > 0; --i )
  {
    ItemPtr = (const struct CMCCandidate *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 9), i - 1);
    v12 = (const struct CMCCandidate *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 9), i);
    if ( !s_CandidateSortByValue(ItemPtr, v12, 0) )
    {
      v7 = *((_DWORD *)ItemPtr + 1);
      if ( v7 >= *((_DWORD *)v12 + 1) )
        v7 = *((_DWORD *)v12 + 1);
      v8 = *((_DWORD *)ItemPtr + 2) == 0;
      *((_DWORD *)ItemPtr + 1) = v7;
      v9 = !v8 || *((_DWORD *)v12 + 2);
      *((_DWORD *)ItemPtr + 2) = v9;
      CoTaskMemFree(*(LPVOID *)v12);
      --g_cMCObjects;
      DSA_DeleteItem(*((HDSA *)this + 9), i);
    }
  }
  return CMCJob::CanContinue(this) != 0 ? 0 : -2147467260;
}
