/*
 * XREFs of ?ActivateSession@CBrowserProgressAggregator@@UAGJK@Z @ 0x69901530
 * Callers:
 *     <none>
 * Callees:
 *     ?Activate@CBrowserProgressAggregatorConnector@@QAEJXZ @ 0x6990158E (-Activate@CBrowserProgressAggregatorConnector@@QAEJXZ.c)
 *     ?_ResetInform@CBrowserProgressAggregator@@AAEXXZ @ 0x699026C3 (-_ResetInform@CBrowserProgressAggregator@@AAEXXZ.c)
 *     ?IsCurrentSession@CBrowserProgressAggregator@@QAEJKPAH@Z @ 0x69902AB1 (-IsCurrentSession@CBrowserProgressAggregator@@QAEJKPAH@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 */

int __stdcall CBrowserProgressAggregator::ActivateSession(CBrowserProgressAggregator *this, unsigned int a2)
{
  int IsCurrentSession; // esi
  CBrowserProgressAggregatorConnector **ItemPtr; // eax
  int v5; // [esp+Ch] [ebp-4h] BYREF

  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 12));
  IsCurrentSession = CBrowserProgressAggregator::IsCurrentSession(this, a2, &v5);
  if ( IsCurrentSession >= 0 )
  {
    IsCurrentSession = -2147467259;
    if ( v5 )
    {
      CBrowserProgressAggregator::_ResetInform(this);
      ItemPtr = (CBrowserProgressAggregatorConnector **)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 23), 0);
      CBrowserProgressAggregatorConnector::Activate(*ItemPtr);
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 12));
  return IsCurrentSession;
}
