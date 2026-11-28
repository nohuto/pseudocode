/*
 * XREFs of ?Release@CBrowserProgressAggregator@@UAGKXZ @ 0x699020E0
 * Callers:
 *     _CBrowserProgressAggregator_CreateInstance@12 @ 0x69900C70 (_CBrowserProgressAggregator_CreateInstance@12.c)
 *     ??1CBrowserProgressAggregatorConnector@@EAE@XZ @ 0x69900D04 (--1CBrowserProgressAggregatorConnector@@EAE@XZ.c)
 *     ?Activate@CBrowserProgressAggregatorConnector@@QAEJXZ @ 0x6990158E (-Activate@CBrowserProgressAggregatorConnector@@QAEJXZ.c)
 *     ?s_WndProc@CBrowserProgressAggregator@@CGJPAUHWND__@@IIJ@Z @ 0x69901F60 (-s_WndProc@CBrowserProgressAggregator@@CGJPAUHWND__@@IIJ@Z.c)
 *     ?Release@CBrowserProgressAggregator@@W3AGKXZ @ 0x699AFE60 (-Release@CBrowserProgressAggregator@@W3AGKXZ.c)
 * Callees:
 *     ??_ECBrowserProgressAggregator@@EAEPAXI@Z @ 0x69902740 (--_ECBrowserProgressAggregator@@EAEPAXI@Z.c)
 */

signed __int32 __stdcall CBrowserProgressAggregator::Release(CBrowserProgressAggregator *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
    CBrowserProgressAggregator::`vector deleting destructor'(this, 1);
  return v1;
}
