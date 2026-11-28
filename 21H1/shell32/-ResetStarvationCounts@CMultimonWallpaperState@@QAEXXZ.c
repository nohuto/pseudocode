/*
 * XREFs of ?ResetStarvationCounts@CMultimonWallpaperState@@QAEXXZ @ 0x69C8CBF5
 * Callers:
 *     ?DisplayImage@CWallpaperRenderer@@QAEJJ@Z @ 0x69C8B795 (-DisplayImage@CWallpaperRenderer@@QAEJJ@Z.c)
 * Callees:
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 */

void __thiscall CMultimonWallpaperState::ResetStarvationCounts(HDPA *this)
{
  int v2; // esi
  INT_PTR v3; // [esp-4h] [ebp-Ch]

  if ( *this )
    v2 = *(_DWORD *)*this;
  else
    v2 = 0;
  while ( --v2 >= 0 )
  {
    LODWORD(v3) = v2;
    *((_DWORD *)g_pfn_DPA_GetPtr(*this, v3) + 361) = 0;
  }
}
