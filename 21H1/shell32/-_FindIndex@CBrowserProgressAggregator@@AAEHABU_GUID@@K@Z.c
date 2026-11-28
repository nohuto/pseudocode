/*
 * XREFs of ?_FindIndex@CBrowserProgressAggregator@@AAEHABU_GUID@@K@Z @ 0x69902B6F
 * Callers:
 *     ?Unregister@CBrowserProgressAggregator@@QAGJABU_GUID@@K@Z @ 0x6990293C (-Unregister@CBrowserProgressAggregator@@QAGJABU_GUID@@K@Z.c)
 *     ?UpdateState@CBrowserProgressAggregator@@QAGJABU_GUID@@KW4tagBPASCODE@@@Z @ 0x69902A0F (-UpdateState@CBrowserProgressAggregator@@QAGJABU_GUID@@KW4tagBPASCODE@@@Z.c)
 *     ?UpdateProgress@CBrowserProgressAggregator@@QAGJABU_GUID@@KKK@Z @ 0x69BBD697 (-UpdateProgress@CBrowserProgressAggregator@@QAGJABU_GUID@@KKK@Z.c)
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 */

int __thiscall CBrowserProgressAggregator::_FindIndex(
        CBrowserProgressAggregator *this,
        const struct _GUID *a2,
        unsigned int a3)
{
  CBrowserProgressAggregator *v3; // eax
  int v4; // edi
  int i; // esi
  struct _DSA *v6; // eax
  int v7; // ecx
  _DWORD *ItemPtr; // ebx
  const struct _GUID *v10; // [esp+0h] [ebp-10h]
  const struct _GUID *v11; // [esp+4h] [ebp-Ch]

  v3 = this;
  v4 = -1;
  for ( i = 0; ; ++i )
  {
    v6 = (struct _DSA *)*((_DWORD *)v3 + 18);
    v7 = v6 ? *(_DWORD *)v6 : 0;
    if ( i >= v7 )
      break;
    ItemPtr = g_pfn_DSA_GetItemPtr(v6, i);
    if ( IsEqualGUID(v10, v11) && a3 == ItemPtr[4] )
      return i;
    v3 = this;
  }
  return v4;
}
