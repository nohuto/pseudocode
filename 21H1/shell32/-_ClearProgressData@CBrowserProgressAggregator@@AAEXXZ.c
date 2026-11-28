/*
 * XREFs of ?_ClearProgressData@CBrowserProgressAggregator@@AAEXXZ @ 0x69BBD752
 * Callers:
 *     ?_ResetProgressOnSessionChange@CBrowserProgressAggregator@@AAEXXZ @ 0x69902C77 (-_ResetProgressOnSessionChange@CBrowserProgressAggregator@@AAEXXZ.c)
 * Callees:
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     _DSA_DeleteItem@8 @ 0x69959520 (_DSA_DeleteItem@8.c)
 */

void __thiscall CBrowserProgressAggregator::_ClearProgressData(CBrowserProgressAggregator *this)
{
  int v2; // edi
  int *v3; // eax
  int v4; // ecx

  v2 = 0;
  v3 = (int *)*((_DWORD *)this + 18);
  if ( v3 )
    v4 = *v3;
  else
    v4 = 0;
  if ( v4 > 0 )
  {
    if ( v3 )
      v2 = *v3;
    while ( --v2 >= 0 )
    {
      if ( *((_DWORD *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 18), v2) + 7) == 1 )
        --*((_DWORD *)this + 12);
      DSA_DeleteItem(*((HDSA *)this + 18), v2);
    }
    CBrowserProgressAggregator::_StartOrStopTimer(this);
  }
}
