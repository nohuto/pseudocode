/*
 * XREFs of ?ConsiderEntry@CMultimonWallpaperEntry@CMultimonWallpaperState@@QBE_NW4GET_NEXT_MONITOR_MODE@2@PBGH_N@Z @ 0x69C8B295
 * Callers:
 *     ?_GetNextMonitor@CMultimonWallpaperState@@QAEHHW4IMAGE_ORIENTATION@@W4GET_NEXT_MONITOR_MODE@1@PBG_N@Z @ 0x69C8E9CC (-_GetNextMonitor@CMultimonWallpaperState@@QAEHHW4IMAGE_ORIENTATION@@W4GET_NEXT_MONITOR_MODE@1@PB.c)
 *     ?_HasEntries@CMultimonWallpaperState@@QAE_NW4IMAGE_ORIENTATION@@W4GET_NEXT_MONITOR_MODE@1@PBG@Z @ 0x69C8EE22 (-_HasEntries@CMultimonWallpaperState@@QAE_NW4IMAGE_ORIENTATION@@W4GET_NEXT_MONITOR_MODE@1@PBG@Z.c)
 * Callees:
 *     ?IsSameFile@CMemoryCachedImage@@SG_NPBG0@Z @ 0x69914C0F (-IsSameFile@CMemoryCachedImage@@SG_NPBG0@Z.c)
 *     ?NeedsImage@CMultimonWallpaperEntry@CMultimonWallpaperState@@QBE_N_N@Z @ 0x69962592 (-NeedsImage@CMultimonWallpaperEntry@CMultimonWallpaperState@@QBE_N_N@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetPath@CTranscodedImage@@UBEJPAGI@Z @ 0x69C8C4D0 (-GetPath@CTranscodedImage@@UBEJPAGI@Z.c)
 *     ?IsStarving@CMultimonWallpaperEntry@CMultimonWallpaperState@@QBE_NH@Z @ 0x69C8C778 (-IsStarving@CMultimonWallpaperEntry@CMultimonWallpaperState@@QBE_NH@Z.c)
 */

char __thiscall CMultimonWallpaperState::CMultimonWallpaperEntry::ConsiderEntry(
        CMultimonWallpaperState::CMultimonWallpaperEntry *this,
        int a2,
        const WCHAR *a3,
        int a4,
        char a5)
{
  char v5; // bl
  char IsStarving; // al
  unsigned __int16 v9[262]; // [esp+10h] [ebp-210h] BYREF

  v5 = 0;
  switch ( a2 )
  {
    case 0:
      IsStarving = CMultimonWallpaperState::CMultimonWallpaperEntry::NeedsImage(this, 0);
      goto LABEL_9;
    case 1:
      IsStarving = CMultimonWallpaperState::CMultimonWallpaperEntry::IsStarving(this, a4);
      goto LABEL_9;
    case 2:
      v5 = *((_DWORD *)this + 360) != 0;
      break;
    case 3:
      IsStarving = CMultimonWallpaperState::CMultimonWallpaperEntry::NeedsImage(this, 0) ^ 1;
LABEL_9:
      v5 = IsStarving;
      break;
  }
  if ( !a5 && v5 && a4 > 1 && CTranscodedImage::GetPath(this, v9, 0x104u) >= 0 && v9[0] )
    return !CMemoryCachedImage::IsSameFile(v9, a3) ? v5 : 0;
  return v5;
}
