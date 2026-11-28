/*
 * XREFs of ?UpdateProgress@CBrowserProgressAggregator@@QAGJABU_GUID@@KKK@Z @ 0x69BBD697
 * Callers:
 *     ?UpdateProgress@CBrowserProgressAggregatorConnector@@UAGJABU_GUID@@KKK@Z @ 0x69BBD710 (-UpdateProgress@CBrowserProgressAggregatorConnector@@UAGJABU_GUID@@KKK@Z.c)
 * Callees:
 *     ?_FindIndex@CBrowserProgressAggregator@@AAEHABU_GUID@@K@Z @ 0x69902B6F (-_FindIndex@CBrowserProgressAggregator@@AAEHABU_GUID@@K@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 */

int __userpurge CBrowserProgressAggregator::UpdateProgress@<eax>(
        const struct _GUID *a1@<edx>,
        int a2@<ecx>,
        CBrowserProgressAggregator *this,
        const struct _GUID *a4,
        unsigned int a5,
        unsigned int a6,
        unsigned int a7)
{
  int v9; // edi
  int Index; // eax
  _DWORD *ItemPtr; // ecx
  LPARAM v13; // [esp+0h] [ebp-Ch]

  EnterCriticalSection((LPCRITICAL_SECTION)(a2 + 12));
  v9 = -2147024809;
  Index = CBrowserProgressAggregator::_FindIndex((CBrowserProgressAggregator *)a2, a1, (unsigned int)this);
  if ( Index != -1 )
  {
    ItemPtr = g_pfn_DSA_GetItemPtr(*(HDSA *)(a2 + 72), Index);
    v9 = 0;
    ItemPtr[5] = a4;
    ItemPtr[6] = a5;
    if ( *(_DWORD *)(a2 + 40) )
      PostMessageW(*(HWND *)(a2 + 40), 0x8000u, 0LL, v13);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(a2 + 12));
  return v9;
}
