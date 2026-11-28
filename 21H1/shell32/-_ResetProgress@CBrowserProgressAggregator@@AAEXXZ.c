/*
 * XREFs of ?_ResetProgress@CBrowserProgressAggregator@@AAEXXZ @ 0x699026FF
 * Callers:
 *     ?Reset@CBrowserProgressAggregator@@UAGJXZ @ 0x69902690 (-Reset@CBrowserProgressAggregator@@UAGJXZ.c)
 *     ?_ResetProgressOnSessionChange@CBrowserProgressAggregator@@AAEXXZ @ 0x69902C77 (-_ResetProgressOnSessionChange@CBrowserProgressAggregator@@AAEXXZ.c)
 * Callees:
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 */

void __thiscall CBrowserProgressAggregator::_ResetProgress(CBrowserProgressAggregator *this)
{
  int i; // edi
  struct _DSA *v3; // eax
  int v4; // ecx
  _DWORD *ItemPtr; // eax
  UINT_PTR v6; // [esp-4h] [ebp-Ch]

  for ( i = 0; ; ++i )
  {
    v3 = (struct _DSA *)*((_DWORD *)this + 18);
    v4 = v3 ? *(_DWORD *)v3 : 0;
    if ( i >= v4 )
      break;
    ItemPtr = g_pfn_DSA_GetItemPtr(v3, i);
    ItemPtr[5] = ItemPtr[6];
  }
  LODWORD(v6) = 2;
  KillTimer(*((HWND *)this + 10), v6);
  *((_DWORD *)this + 13) = 0;
  *((_DWORD *)this + 14) = 0;
  *((_DWORD *)this + 15) = 0;
  *((float *)this + 19) = 0.0;
}
