/*
 * XREFs of ?InsertItem@?$CDSA_Base@UCONNECTORITEM@CBrowserProgressAggregator@@@@QAEJHPBUCONNECTORITEM@CBrowserProgressAggregator@@PAH@Z @ 0x69902D98
 * Callers:
 *     ?BeginSession@CBrowserProgressAggregator@@UAGJPAK@Z @ 0x69900DB0 (-BeginSession@CBrowserProgressAggregator@@UAGJPAK@Z.c)
 * Callees:
 *     _DSA_InsertItem@12 @ 0x69956800 (_DSA_InsertItem@12.c)
 */

int __thiscall CDSA_Base<CBrowserProgressAggregator::CONNECTORITEM>::InsertItem(
        HDSA *this,
        int a2,
        void *pitem,
        int a4)
{
  int v4; // esi

  v4 = 0;
  if ( g_pfn_DSA_InsertItem(*this, 0, pitem) == -1 )
    return -2147024882;
  return v4;
}
