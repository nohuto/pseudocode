/*
 * XREFs of _DPA_SetPtr@12 @ 0x698F8400
 * Callers:
 *     ?Advise@CExplorerBrowser@@UAGJPAUIExplorerBrowserEvents@@PAK@Z @ 0x698F2B90 (-Advise@CExplorerBrowser@@UAGJPAUIExplorerBrowserEvents@@PAK@Z.c)
 *     ?Unadvise@CExplorerBrowser@@UAGJK@Z @ 0x698F5480 (-Unadvise@CExplorerBrowser@@UAGJK@Z.c)
 *     ?_CacheItemIDFromSelection@CSharePointView@@AAEJXZ @ 0x69C1D8FE (-_CacheItemIDFromSelection@CSharePointView@@AAEJXZ.c)
 *     ?_IncrEnumFolder@CEnumTask@@AAEJPAUIShellFolder2@@H@Z @ 0x69C2B4C5 (-_IncrEnumFolder@CEnumTask@@AAEJPAUIShellFolder2@@H@Z.c)
 *     ?Shuffle@CWallpaperCollection@@QAEXPBG@Z @ 0x69CF9C6B (-Shuffle@CWallpaperCollection@@QAEXPBG@Z.c)
 * Callees:
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     _DPA_Grow@8 @ 0x69CEDAAE (_DPA_Grow@8.c)
 */

BOOL __stdcall DPA_SetPtr(HDPA hdpa, int i, void *p)
{
  size_t v4; // [esp-4h] [ebp-10h]
  struct _DPA *v5; // [esp+0h] [ebp-Ch]
  int v6; // [esp+4h] [ebp-8h]

  if ( hdpa && (unsigned int)i <= 0x7FFFFFFE )
  {
    if ( i < *(_DWORD *)hdpa )
    {
LABEL_4:
      *(_DWORD *)(*((_DWORD *)hdpa + 1) + 4 * i) = p;
      return 1;
    }
    if ( DPA_Grow(v5, v6) )
    {
      LODWORD(v4) = 4 * (i - *(_DWORD *)hdpa);
      memset((void *)(*((_DWORD *)hdpa + 1) + 4 * *(_DWORD *)hdpa), 0, v4);
      *(_DWORD *)hdpa = i + 1;
      goto LABEL_4;
    }
  }
  return 0;
}
