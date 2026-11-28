/*
 * XREFs of ?_ClearProgressData@CBrowserProgressAggregator@@AEAAXXZ @ 0x1803F08F4
 * Callers:
 *     ?_ResetProgressOnSessionChange@CBrowserProgressAggregator@@AEAAXXZ @ 0x18003CC74 (-_ResetProgressOnSessionChange@CBrowserProgressAggregator@@AEAAXXZ.c)
 * Callees:
 *     ?_StartOrStopTimer@CBrowserProgressAggregator@@AEAAXXZ @ 0x1800382DC (-_StartOrStopTimer@CBrowserProgressAggregator@@AEAAXXZ.c)
 *     DSA_GetItemPtr @ 0x1800ACA10 (DSA_GetItemPtr.c)
 *     DSA_DeleteItem @ 0x1800B7FC0 (DSA_DeleteItem.c)
 */

void __fastcall CBrowserProgressAggregator::_ClearProgressData(CBrowserProgressAggregator *this)
{
  int *v1; // rax
  int v3; // ecx
  int v4; // edi

  v1 = (int *)*((_QWORD *)this + 15);
  if ( v1 )
    v3 = *v1;
  else
    v3 = 0;
  if ( v3 > 0 )
  {
    if ( v1 )
      v4 = *v1;
    else
      v4 = 0;
    while ( --v4 >= 0 )
    {
      if ( *((_DWORD *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 15), v4) + 7) == 1 )
        --*((_DWORD *)this + 21);
      g_pfn_DSA_DeleteItem(*((HDSA *)this + 15), v4);
    }
    CBrowserProgressAggregator::_StartOrStopTimer(this);
  }
}
