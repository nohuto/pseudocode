/*
 * XREFs of ?Reset@CMultimonWallpaperState@@QAEXXZ @ 0x6995CF48
 * Callers:
 *     ?Init@CMultimonWallpaperState@@QAEJPA_N@Z @ 0x6995CB1B (-Init@CMultimonWallpaperState@@QAEJPA_N@Z.c)
 *     ??_GCMultimonWallpaperState@@QAEPAXI@Z @ 0x69979167 (--_GCMultimonWallpaperState@@QAEPAXI@Z.c)
 * Callees:
 *     _DPA_DestroyCallback@12 @ 0x69919B80 (_DPA_DestroyCallback@12.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

void __thiscall CMultimonWallpaperState::Reset(CMultimonWallpaperState *this)
{
  size_t v2; // [esp-4h] [ebp-8h]

  if ( *(_DWORD *)this )
  {
    DPA_DestroyCallback(*(HDPA *)this, DPA_DeleteCB<CMultimonWallpaperState::CMultimonWallpaperEntry>, 0);
    *(_DWORD *)this = 0;
  }
  LODWORD(v2) = 256;
  memset((char *)this + 36, 0, v2);
  *((double *)this + 37) = 2.22;
  CMultimonWallpaperState::CMultimonSpanLayout::Reset((HGDIOBJ *)this + 1);
}
