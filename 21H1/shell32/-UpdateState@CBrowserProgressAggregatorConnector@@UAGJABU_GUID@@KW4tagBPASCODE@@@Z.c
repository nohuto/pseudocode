/*
 * XREFs of ?UpdateState@CBrowserProgressAggregatorConnector@@UAGJABU_GUID@@KW4tagBPASCODE@@@Z @ 0x699029D0
 * Callers:
 *     <none>
 * Callees:
 *     ?UpdateState@CBrowserProgressAggregator@@QAGJABU_GUID@@KW4tagBPASCODE@@@Z @ 0x69902A0F (-UpdateState@CBrowserProgressAggregator@@QAGJABU_GUID@@KW4tagBPASCODE@@@Z.c)
 *     ?IsCurrentSession@CBrowserProgressAggregator@@QAEJKPAH@Z @ 0x69902AB1 (-IsCurrentSession@CBrowserProgressAggregator@@QAEJKPAH@Z.c)
 */

int __stdcall CBrowserProgressAggregatorConnector::UpdateState(int a1, int a2, int a3, int a4)
{
  int IsCurrentSession; // edi
  int v6; // [esp+8h] [ebp-4h] BYREF

  IsCurrentSession = CBrowserProgressAggregator::IsCurrentSession(
                       *(CBrowserProgressAggregator **)(a1 + 48),
                       *(_DWORD *)(a1 + 44),
                       &v6);
  if ( IsCurrentSession >= 0 && v6 )
    CBrowserProgressAggregator::UpdateState(*(_DWORD *)(a1 + 48), a2, a3, a4);
  return IsCurrentSession;
}
