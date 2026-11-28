/*
 * XREFs of ?_MoveBmpPtrsFromFirstToFinal@CImagePrefetchWorkItem@@AAEXXZ @ 0x69B0BE01
 * Callers:
 *     ?DoWork@CImagePrefetchWorkItem@@UAGJXZ @ 0x69B0A960 (-DoWork@CImagePrefetchWorkItem@@UAGJXZ.c)
 * Callees:
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 */

void __thiscall CImagePrefetchWorkItem::_MoveBmpPtrsFromFirstToFinal(CImagePrefetchWorkItem *this)
{
  int *v2; // esi
  int v3; // esi
  int i; // edi
  _DWORD *ItemPtr; // eax
  int v6; // ecx

  v2 = (int *)*((_DWORD *)this + 11);
  if ( v2 )
    v3 = *v2;
  else
    v3 = 0;
  for ( i = 0; i < v3; ItemPtr[8] = v6 )
  {
    ItemPtr = g_pfn_DSA_GetItemPtr(*((HDSA *)this + 11), i);
    v6 = ItemPtr[7];
    ItemPtr[7] = 0;
    ++i;
  }
}
