/*
 * XREFs of ?HasMonitorAt@CMultimonWallpaperState@@QAE_NH@Z @ 0x69C8C573
 * Callers:
 *     ?GetCurrentImages@CWallpaperRenderer@@QAEJJ@Z @ 0x69C8BD39 (-GetCurrentImages@CWallpaperRenderer@@QAEJJ@Z.c)
 *     ?HasStaticMultimonAssignments@CWallpaperRenderer@@QBE_NXZ @ 0x69C8C59A (-HasStaticMultimonAssignments@CWallpaperRenderer@@QBE_NXZ.c)
 *     ?_GetCurrentColorizationImages@CWallpaperRenderer@@AAEJPAPAPAVCMemoryCachedImage@@PAI@Z @ 0x69C8E7CC (-_GetCurrentColorizationImages@CWallpaperRenderer@@AAEJPAPAPAVCMemoryCachedImage@@PAI@Z.c)
 * Callees:
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 */

char __thiscall CMultimonWallpaperState::HasMonitorAt(HDPA *this, int i)
{
  char v2; // bl
  _DWORD *Ptr; // eax
  INT_PTR v5; // [esp-4h] [ebp-8h]

  LODWORD(v5) = i;
  v2 = 0;
  Ptr = g_pfn_DPA_GetPtr(*this, v5);
  if ( Ptr )
    return Ptr[360] != 0;
  return v2;
}
