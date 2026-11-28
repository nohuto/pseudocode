/*
 * XREFs of ?IsCurrentSession@CBrowserProgressAggregator@@QAEJKPAH@Z @ 0x69902AB1
 * Callers:
 *     ?CancelProgressUI@CBrowserProgressAggregatorConnector@@UAGJXZ @ 0x698E6F10 (-CancelProgressUI@CBrowserProgressAggregatorConnector@@UAGJXZ.c)
 *     ?CancelInform@CBrowserProgressAggregatorConnector@@UAGJABU_GUID@@@Z @ 0x699009E0 (-CancelInform@CBrowserProgressAggregatorConnector@@UAGJABU_GUID@@@Z.c)
 *     ?ActivateSession@CBrowserProgressAggregator@@UAGJK@Z @ 0x69901530 (-ActivateSession@CBrowserProgressAggregator@@UAGJK@Z.c)
 *     ?Register@CBrowserProgressAggregatorConnector@@UAGJABU_GUID@@PAK@Z @ 0x69902770 (-Register@CBrowserProgressAggregatorConnector@@UAGJABU_GUID@@PAK@Z.c)
 *     ?Unregister@CBrowserProgressAggregatorConnector@@UAGJABU_GUID@@K@Z @ 0x69902900 (-Unregister@CBrowserProgressAggregatorConnector@@UAGJABU_GUID@@K@Z.c)
 *     ?UpdateState@CBrowserProgressAggregatorConnector@@UAGJABU_GUID@@KW4tagBPASCODE@@@Z @ 0x699029D0 (-UpdateState@CBrowserProgressAggregatorConnector@@UAGJABU_GUID@@KW4tagBPASCODE@@@Z.c)
 *     ?EndSession@CBrowserProgressAggregator@@UAGJK@Z @ 0x69902BD0 (-EndSession@CBrowserProgressAggregator@@UAGJK@Z.c)
 *     ?Inform@CBrowserProgressAggregatorConnector@@UAGJPAUIInfoBarMessage@@@Z @ 0x69BBD600 (-Inform@CBrowserProgressAggregatorConnector@@UAGJPAUIInfoBarMessage@@@Z.c)
 *     ?UpdateProgress@CBrowserProgressAggregatorConnector@@UAGJABU_GUID@@KKK@Z @ 0x69BBD710 (-UpdateProgress@CBrowserProgressAggregatorConnector@@UAGJABU_GUID@@KKK@Z.c)
 * Callees:
 *     ?GetCurrentSession@CBrowserProgressAggregator@@UAGJPAK@Z @ 0x69902AE0 (-GetCurrentSession@CBrowserProgressAggregator@@UAGJPAK@Z.c)
 */

int __thiscall CBrowserProgressAggregator::IsCurrentSession(CBrowserProgressAggregator *this, unsigned int a2, int *a3)
{
  int result; // eax
  unsigned int v4; // [esp+4h] [ebp-4h] BYREF

  *a3 = 0;
  result = CBrowserProgressAggregator::GetCurrentSession(this, &v4);
  if ( result >= 0 )
    *a3 = v4 == a2;
  return result;
}
