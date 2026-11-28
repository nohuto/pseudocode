/*
 * XREFs of ?Pop@CWallpaperCollection@@QAEJPAPAG@Z @ 0x69CF9846
 * Callers:
 *     ?_GetNextWallpaper@CSlideshowWorker@@AAEJPBGPAGK@Z @ 0x69CF87E7 (-_GetNextWallpaper@CSlideshowWorker@@AAEJPBGPAGK@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     _DPA_DeletePtr@8 @ 0x69958190 (_DPA_DeletePtr@8.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     ?GetWallpaperAt@CWallpaperCollection@@QAEJKPAPAG@Z @ 0x69CF96F0 (-GetWallpaperAt@CWallpaperCollection@@QAEJKPAPAG@Z.c)
 */

int __userpurge CWallpaperCollection::Pop@<eax>(struct _DPA **this@<ecx>, int a2@<ebx>, unsigned __int16 **a3)
{
  CWallpaperCollection *v3; // esi
  struct _DPA *v4; // eax
  WCHAR *Ptr; // ebx
  _WORD *v6; // ecx
  int WallpaperAt; // edi
  HANDLE ProcessHeap; // eax
  INT_PTR v11; // [esp-8h] [ebp-14h]

  v3 = (CWallpaperCollection *)this;
  v4 = this[2];
  if ( v4 && (this = 0, *(int *)v4 > 0) )
  {
    HIDWORD(v11) = a2;
    LODWORD(v11) = 0;
    Ptr = (WCHAR *)DPA_GetPtr(v4, v11);
    v6 = Ptr + 5;
    while ( *v6++ )
      ;
    WallpaperAt = _AllocStringWorker<CTCoAllocPolicy>(Ptr + 5, v6 - (Ptr + 6), v6 - (Ptr + 6), (char **)a3);
    if ( Ptr )
    {
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, Ptr);
    }
    DPA_DeletePtr(*((HDPA *)v3 + 2), 0);
  }
  else
  {
    WallpaperAt = CWallpaperCollection::GetWallpaperAt(v3, (unsigned int)this, a3);
    if ( WallpaperAt >= 0 )
      ++*((_DWORD *)v3 + 3);
  }
  return WallpaperAt;
}
