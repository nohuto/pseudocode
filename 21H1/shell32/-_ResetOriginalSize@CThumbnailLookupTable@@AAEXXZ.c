/*
 * XREFs of ?_ResetOriginalSize@CThumbnailLookupTable@@AAEXXZ @ 0x69AC93D0
 * Callers:
 *     ?Resize@CThumbnailLookupTable@@QAEJHH@Z @ 0x69AC8C76 (-Resize@CThumbnailLookupTable@@QAEJHH@Z.c)
 * Callees:
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 */

void __thiscall CThumbnailLookupTable::_ResetOriginalSize(CThumbnailLookupTable *this)
{
  int v2; // esi
  int *v3; // edi
  int v4; // edi
  _DWORD *ItemPtr; // eax

  v2 = 0;
  v3 = *(int **)(*((_DWORD *)this + 3) + 8);
  if ( v3 )
    v4 = *v3;
  else
    v4 = 0;
  if ( v4 > 0 )
  {
    do
    {
      ItemPtr = g_pfn_DSA_GetItemPtr(*(HDSA *)(*((_DWORD *)this + 3) + 8), v2);
      if ( ItemPtr )
      {
        ItemPtr[16] = -1;
        ItemPtr[17] = -1;
      }
      ++v2;
    }
    while ( v2 < v4 );
  }
}
