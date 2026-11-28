/*
 * XREFs of ?Reset@CBrowserProgressAggregator@@UAGJXZ @ 0x69902690
 * Callers:
 *     ??1CBrowserProgressAggregator@@EAE@XZ @ 0x69900B4E (--1CBrowserProgressAggregator@@EAE@XZ.c)
 *     ?_UpdateTarget@CBrowserProgressAggregator@@AAEXPAV?$CDSA@U_GUID@@@@PAV?$CDPA@UIInfoBarMessage@@V?$CTContainer_PolicyUnOwned@UIInfoBarMessage@@@@@@@Z @ 0x699021FC (-_UpdateTarget@CBrowserProgressAggregator@@AAEXPAV-$CDSA@U_GUID@@@@PAV-$CDPA@UIInfoBarMessage@@V.c)
 * Callees:
 *     ?_ResetInform@CBrowserProgressAggregator@@AAEXXZ @ 0x699026C3 (-_ResetInform@CBrowserProgressAggregator@@AAEXXZ.c)
 *     ?_ResetProgress@CBrowserProgressAggregator@@AAEXXZ @ 0x699026FF (-_ResetProgress@CBrowserProgressAggregator@@AAEXXZ.c)
 */

int __stdcall CBrowserProgressAggregator::Reset(CBrowserProgressAggregator *this)
{
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 8));
  CBrowserProgressAggregator::_ResetProgress((CBrowserProgressAggregator *)((char *)this - 4));
  CBrowserProgressAggregator::_ResetInform((CBrowserProgressAggregator *)((char *)this - 4));
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 8));
  return 0;
}
