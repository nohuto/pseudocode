/*
 * XREFs of FileIconInit @ 0x1800D72A0
 * Callers:
 *     ?CreateInstance@CFSIconOverlayManager@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18003C320 (-CreateInstance@CFSIconOverlayManager@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     SHGetImageList @ 0x1800626D0 (SHGetImageList.c)
 *     ?CreatePerfectIconList@@YAJHHHHAEBU_GUID@@PEAPEAX@Z @ 0x180063128 (-CreatePerfectIconList@@YAJHHHHAEBU_GUID@@PEAPEAX@Z.c)
 *     Shell_GetImageLists @ 0x1800D2020 (Shell_GetImageLists.c)
 *     SHAddIconsToCache @ 0x1800DA180 (SHAddIconsToCache.c)
 *     ?_InitDragHelper@@YAHXZ @ 0x180275310 (-_InitDragHelper@@YAHXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FileIconInit(int a1)
{
  return FileIconInitInternal(a1 != 0);
}
