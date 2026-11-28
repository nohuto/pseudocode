/*
 * XREFs of ?_ResetOriginalSize@CThumbnailLookupTable@@AEAAXXZ @ 0x1802BC79C
 * Callers:
 *     ?Resize@CThumbnailLookupTable@@QEAAJHH@Z @ 0x1802BB350 (-Resize@CThumbnailLookupTable@@QEAAJHH@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800ACA10 (DSA_GetItemPtr.c)
 */

void __fastcall CThumbnailLookupTable::_ResetOriginalSize(CThumbnailLookupTable *this)
{
  int *v2; // rdx
  int v3; // edi
  int i; // ebx
  _DWORD *ItemPtr; // rax

  v2 = *(int **)(*((_QWORD *)this + 2) + 16LL);
  if ( v2 )
    v3 = *v2;
  else
    v3 = 0;
  for ( i = 0; i < v3; ++i )
  {
    ItemPtr = g_pfn_DSA_GetItemPtr(*(HDSA *)(*((_QWORD *)this + 2) + 16LL), i);
    if ( ItemPtr )
    {
      ItemPtr[28] = -1;
      ItemPtr[29] = -1;
    }
  }
}
