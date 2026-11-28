/*
 * XREFs of ?Reset@CMultimonSpanLayout@CMultimonWallpaperState@@QAEXXZ @ 0x69916677
 * Callers:
 *     ?AttachVisibleRegion@CMultimonSpanLayout@CMultimonWallpaperState@@QAEXPAPAUHRGN__@@@Z @ 0x69916610 (-AttachVisibleRegion@CMultimonSpanLayout@CMultimonWallpaperState@@QAEXPAPAUHRGN__@@@Z.c)
 *     ?s_CreateInstance@CMultimonWallpaperState@@SGJPBGPAPAV1@PA_N@Z @ 0x6995CA97 (-s_CreateInstance@CMultimonWallpaperState@@SGJPBGPAPAV1@PA_N@Z.c)
 *     ?Reset@CMultimonWallpaperState@@QAEXXZ @ 0x6995CF48 (-Reset@CMultimonWallpaperState@@QAEXXZ.c)
 *     ?OnDisplayChanged@CWallpaperRenderer@@QAEXXZ @ 0x69962476 (-OnDisplayChanged@CWallpaperRenderer@@QAEXXZ.c)
 *     ??_GCMultimonWallpaperState@@QAEPAXI@Z @ 0x69979167 (--_GCMultimonWallpaperState@@QAEPAXI@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall CMultimonWallpaperState::CMultimonSpanLayout::Reset(HGDIOBJ *this)
{
  if ( this[6] )
    DeleteObject(this[6]);
  memset(this, 0, 0x20u);
}
