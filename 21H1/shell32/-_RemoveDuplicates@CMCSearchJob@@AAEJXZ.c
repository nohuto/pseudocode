/*
 * XREFs of ?_RemoveDuplicates@CMCSearchJob@@AAEJXZ @ 0x69C3E85B
 * Callers:
 *     ?_GetMatches@CMCSearchJob@@AAEJXZ @ 0x69C3E554 (-_GetMatches@CMCSearchJob@@AAEJXZ.c)
 * Callees:
 *     _DSA_Sort@12 @ 0x69916370 (_DSA_Sort@12.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     _DSA_DeleteItem@8 @ 0x69959520 (_DSA_DeleteItem@8.c)
 *     ?CanContinue@CMCJob@@IAEHXZ @ 0x69C3D1CE (-CanContinue@CMCJob@@IAEHXZ.c)
 */

int __thiscall CMCSearchJob::_RemoveDuplicates(CMCSearchJob *this)
{
  int v2; // edi
  struct _DSA *v3; // eax
  int *v4; // eax
  int i; // edi
  _DWORD *ItemPtr; // ebx
  _DWORD *v7; // ecx
  unsigned int v8; // eax
  LPARAM v10; // [esp-4h] [ebp-18h]

  v2 = 0;
  v3 = (struct _DSA *)*((_DWORD *)this + 8);
  if ( v3 )
  {
    LODWORD(v10) = 0;
    DSA_Sort(v3, s_MatchSortByCandidate, v10);
    v4 = (int *)*((_DWORD *)this + 8);
    if ( v4 )
      v2 = *v4;
  }
  for ( i = v2 - 1; CMCJob::CanContinue(this) && i > 0; --i )
  {
    ItemPtr = g_pfn_DSA_GetItemPtr(*((HDSA *)this + 8), i - 1);
    v7 = g_pfn_DSA_GetItemPtr(*((HDSA *)this + 8), i);
    if ( !((*ItemPtr - *v7) / 12) )
    {
      v8 = ItemPtr[1];
      if ( v8 >= v7[1] )
        v8 = v7[1];
      ItemPtr[1] = v8;
      DSA_DeleteItem(*((HDSA *)this + 8), i);
    }
  }
  return CMCJob::CanContinue(this) != 0 ? 0 : -2147467260;
}
