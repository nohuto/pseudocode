/*
 * XREFs of ?UpdateState@CBrowserProgressAggregator@@QAGJABU_GUID@@KW4tagBPASCODE@@@Z @ 0x69902A0F
 * Callers:
 *     ?UpdateState@CBrowserProgressAggregatorConnector@@UAGJABU_GUID@@KW4tagBPASCODE@@@Z @ 0x699029D0 (-UpdateState@CBrowserProgressAggregatorConnector@@UAGJABU_GUID@@KW4tagBPASCODE@@@Z.c)
 * Callees:
 *     ?_StartOrStopTimer@CBrowserProgressAggregator@@AAEXXZ @ 0x69902B33 (-_StartOrStopTimer@CBrowserProgressAggregator@@AAEXXZ.c)
 *     ?_FindIndex@CBrowserProgressAggregator@@AAEHABU_GUID@@K@Z @ 0x69902B6F (-_FindIndex@CBrowserProgressAggregator@@AAEHABU_GUID@@K@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 */

int __fastcall CBrowserProgressAggregator::UpdateState(int a1, const struct _GUID *a2, unsigned int a3, int a4)
{
  int v6; // ebx
  int Index; // eax
  _DWORD *ItemPtr; // esi
  int v9; // eax
  LPARAM v11; // [esp+0h] [ebp-Ch]

  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 12));
  v6 = -2147024809;
  Index = CBrowserProgressAggregator::_FindIndex((CBrowserProgressAggregator *)a1, a2, a3);
  if ( Index == -1 )
    goto LABEL_7;
  ItemPtr = g_pfn_DSA_GetItemPtr(*(HDSA *)(a1 + 72), Index);
  v9 = ItemPtr[7];
  ItemPtr[7] = a4;
  if ( v9 == 1 )
  {
    if ( a4 != 1 )
      --*(_DWORD *)(a1 + 48);
    goto LABEL_10;
  }
  if ( a4 != 1 )
  {
LABEL_10:
    if ( a4 == 2 )
      ItemPtr[5] = ItemPtr[6];
    goto LABEL_5;
  }
  ++*(_DWORD *)(a1 + 48);
  ItemPtr[11] = GetTickCount();
  ItemPtr[10] = ItemPtr[5];
LABEL_5:
  CBrowserProgressAggregator::_StartOrStopTimer((CBrowserProgressAggregator *)a1);
  v6 = 0;
  if ( *(_DWORD *)(a1 + 40) )
    PostMessageW(*(HWND *)(a1 + 40), 0x8000u, 0LL, v11);
LABEL_7:
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 12));
  return v6;
}
