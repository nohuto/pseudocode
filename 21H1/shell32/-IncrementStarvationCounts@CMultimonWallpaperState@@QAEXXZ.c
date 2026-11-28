/*
 * XREFs of ?IncrementStarvationCounts@CMultimonWallpaperState@@QAEXXZ @ 0x69C8C645
 * Callers:
 *     ?DisplayImage@CWallpaperRenderer@@QAEJJ@Z @ 0x69C8B795 (-DisplayImage@CWallpaperRenderer@@QAEJJ@Z.c)
 * Callees:
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 */

void __thiscall CMultimonWallpaperState::IncrementStarvationCounts(HDPA *this)
{
  int v2; // esi
  _DWORD *Ptr; // eax
  INT_PTR v4; // [esp-4h] [ebp-Ch]

  if ( *this )
    v2 = *(_DWORD *)*this;
  else
    v2 = 0;
  while ( --v2 >= 0 )
  {
    LODWORD(v4) = v2;
    Ptr = g_pfn_DPA_GetPtr(*this, v4);
    ++Ptr[361];
  }
}
