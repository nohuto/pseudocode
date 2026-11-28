/*
 * XREFs of ?_ResetProgressOnSessionChange@CBrowserProgressAggregator@@AAEXXZ @ 0x69902C77
 * Callers:
 *     ?BeginSession@CBrowserProgressAggregator@@UAGJPAK@Z @ 0x69900DB0 (-BeginSession@CBrowserProgressAggregator@@UAGJPAK@Z.c)
 *     ?EndSession@CBrowserProgressAggregator@@UAGJK@Z @ 0x69902BD0 (-EndSession@CBrowserProgressAggregator@@UAGJK@Z.c)
 * Callees:
 *     ?CancelProgressUI@CBrowserProgressAggregator@@QAGJXZ @ 0x698E6F46 (-CancelProgressUI@CBrowserProgressAggregator@@QAGJXZ.c)
 *     ?_ClearProgressData@CBrowserProgressAggregator@@AAEXXZ @ 0x69BBD752 (-_ClearProgressData@CBrowserProgressAggregator@@AAEXXZ.c)
 */

void __thiscall CBrowserProgressAggregator::_ResetProgressOnSessionChange(CBrowserProgressAggregator *this)
{
  int *v2; // eax
  int v3; // eax

  v2 = (int *)*((_DWORD *)this + 18);
  if ( v2 )
    v3 = *v2;
  else
    v3 = 0;
  if ( v3 > 0 )
  {
    if ( !*((_DWORD *)this + 13) )
      CBrowserProgressAggregator::CancelProgressUI((int)this);
    CBrowserProgressAggregator::_ClearProgressData(this);
    CBrowserProgressAggregator::_ResetProgress(this);
  }
}
