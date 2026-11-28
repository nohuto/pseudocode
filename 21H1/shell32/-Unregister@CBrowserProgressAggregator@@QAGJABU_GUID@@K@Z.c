/*
 * XREFs of ?Unregister@CBrowserProgressAggregator@@QAGJABU_GUID@@K@Z @ 0x6990293C
 * Callers:
 *     ?Unregister@CBrowserProgressAggregatorConnector@@UAGJABU_GUID@@K@Z @ 0x69902900 (-Unregister@CBrowserProgressAggregatorConnector@@UAGJABU_GUID@@K@Z.c)
 * Callees:
 *     ?_StartOrStopTimer@CBrowserProgressAggregator@@AAEXXZ @ 0x69902B33 (-_StartOrStopTimer@CBrowserProgressAggregator@@AAEXXZ.c)
 *     ?_FindIndex@CBrowserProgressAggregator@@AAEHABU_GUID@@K@Z @ 0x69902B6F (-_FindIndex@CBrowserProgressAggregator@@AAEHABU_GUID@@K@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     _DSA_DeleteItem@8 @ 0x69959520 (_DSA_DeleteItem@8.c)
 *     _McTemplateU0j_EtwEventWriteTransfer@12 @ 0x69BBD7A1 (_McTemplateU0j_EtwEventWriteTransfer@12.c)
 */

int __userpurge CBrowserProgressAggregator::Unregister@<eax>(
        const struct _GUID *a1@<edx>,
        int a2@<ecx>,
        CBrowserProgressAggregator *this,
        const struct _GUID *a4,
        unsigned int a5)
{
  int v7; // edi
  int Index; // eax
  int v9; // ebx
  LPARAM v11; // [esp+0h] [ebp-10h]

  EnterCriticalSection((LPCRITICAL_SECTION)(a2 + 12));
  v7 = -2147024809;
  Index = CBrowserProgressAggregator::_FindIndex((CBrowserProgressAggregator *)a2, a1, (unsigned int)this);
  v9 = Index;
  if ( Index != -1 )
  {
    if ( *((_DWORD *)g_pfn_DSA_GetItemPtr(*(HDSA *)(a2 + 72), Index) + 7) == 1 )
    {
      --*(_DWORD *)(a2 + 48);
      CBrowserProgressAggregator::_StartOrStopTimer((CBrowserProgressAggregator *)a2);
    }
    DSA_DeleteItem(*(HDSA *)(a2 + 72), v9);
    v7 = 0;
    if ( *(_DWORD *)(a2 + 40) )
      PostMessageW(*(HWND *)(a2 + 40), 0x8000u, 0LL, v11);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(a2 + 12));
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0j_EtwEventWriteTransfer(a1);
  return v7;
}
