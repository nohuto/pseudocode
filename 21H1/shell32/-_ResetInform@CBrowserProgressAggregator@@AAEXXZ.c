/*
 * XREFs of ?_ResetInform@CBrowserProgressAggregator@@AAEXXZ @ 0x699026C3
 * Callers:
 *     ?ActivateSession@CBrowserProgressAggregator@@UAGJK@Z @ 0x69901530 (-ActivateSession@CBrowserProgressAggregator@@UAGJK@Z.c)
 *     ?Reset@CBrowserProgressAggregator@@UAGJXZ @ 0x69902690 (-Reset@CBrowserProgressAggregator@@UAGJXZ.c)
 *     ?EndSession@CBrowserProgressAggregator@@UAGJK@Z @ 0x69902BD0 (-EndSession@CBrowserProgressAggregator@@UAGJK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DSA_DeleteAllItems@4 @ 0x69916330 (_DSA_DeleteAllItems@4.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     _DPA_DeleteAllPtrs@4 @ 0x69CEDA30 (_DPA_DeleteAllPtrs@4.c)
 */

void __thiscall CBrowserProgressAggregator::_ResetInform(HDSA *this)
{
  int i; // ebx
  int *v3; // eax
  int v4; // ecx
  struct _DPA *v5; // edx
  PVOID Ptr; // eax
  INT_PTR v7; // [esp-4h] [ebp-10h]

  if ( this[22] )
    DSA_DeleteAllItems(this[22]);
  for ( i = 0; ; ++i )
  {
    v3 = (int *)this[21];
    if ( v3 )
    {
      v4 = *v3;
      v5 = this[21];
    }
    else
    {
      v4 = 0;
      v5 = 0;
    }
    if ( i >= v4 )
      break;
    LODWORD(v7) = i;
    Ptr = g_pfn_DPA_GetPtr(v5, v7);
    (*(void (__thiscall **)(_DWORD, PVOID))(*(_DWORD *)Ptr + 8))(*(_DWORD *)(*(_DWORD *)Ptr + 8), Ptr);
  }
  if ( v3 )
    g_pfn_DPA_DeleteAllPtrs(this[21]);
}
