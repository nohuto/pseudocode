/*
 * XREFs of ?_GetNextWallpaper@CSlideshowWorker@@AAEJPBGPAGK@Z @ 0x69CF87E7
 * Callers:
 *     ?_AdvanceSlideshowToWallpaper@CSlideshowWorker@@AAEXPBG@Z @ 0x69CF8537 (-_AdvanceSlideshowToWallpaper@CSlideshowWorker@@AAEXPBG@Z.c)
 *     ?_SendImages@CSlideshowWorker@@AAE_NPBG_N@Z @ 0x69CF8D3F (-_SendImages@CSlideshowWorker@@AAE_NPBG_N@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?GetCandidates@CFileSource@@QAEJPBGW4GCF_FLAGS@@PAHPAPAVCWallpaperCollection@@@Z @ 0x69CF955C (-GetCandidates@CFileSource@@QAEJPBGW4GCF_FLAGS@@PAHPAPAVCWallpaperCollection@@@Z.c)
 *     ?GetCount@CWallpaperCollection@@QAEKXZ @ 0x69CF9695 (-GetCount@CWallpaperCollection@@QAEKXZ.c)
 *     ?Pop@CWallpaperCollection@@QAEJPAPAG@Z @ 0x69CF9846 (-Pop@CWallpaperCollection@@QAEJPAPAG@Z.c)
 *     ?Release@CFileSource@@QAEKXZ @ 0x69CF9982 (-Release@CFileSource@@QAEKXZ.c)
 *     ?Release@CWallpaperCollection@@QAEKXZ @ 0x69CF9A05 (-Release@CWallpaperCollection@@QAEKXZ.c)
 *     ?Shuffle@CWallpaperCollection@@QAEXPBG@Z @ 0x69CF9C6B (-Shuffle@CWallpaperCollection@@QAEXPBG@Z.c)
 */

int __thiscall CSlideshowWorker::_GetNextWallpaper(
        CWallpaperCollection **this,
        const unsigned __int16 *a2,
        unsigned __int16 *a3,
        unsigned int a4)
{
  CWallpaperCollection **v5; // ebx
  CWallpaperCollection *v6; // edx
  volatile signed __int32 *v7; // edi
  CFileSource *v8; // edi
  int Candidates; // esi
  CWallpaperCollection *v10; // edx
  unsigned int v12; // [esp+0h] [ebp-14h]
  const unsigned __int16 *v13; // [esp+4h] [ebp-10h]
  CWallpaperCollection *v14; // [esp+Ch] [ebp-8h]
  LPVOID pv; // [esp+10h] [ebp-4h] BYREF

  v5 = this + 143;
  if ( this[143] )
  {
    if ( !CWallpaperCollection::GetCount(this[143]) )
    {
      CWallpaperCollection::Release(v6);
      *v5 = 0;
      v6 = 0;
    }
    if ( v6 )
    {
      Candidates = 0;
      goto LABEL_19;
    }
  }
  v7 = (volatile signed __int32 *)this[6];
  if ( !v7 )
    return -2147467259;
  _InterlockedIncrement(v7);
  v8 = this[6];
  if ( !v8 )
    return -2147467259;
  v14 = this[4];
  Candidates = CFileSource::GetCandidates(v8, a2, (v14 != 0) + 2, &pv, v5);
  if ( Candidates >= 0 )
  {
    if ( CWallpaperCollection::GetCount(*v5) || !a2 )
    {
LABEL_14:
      if ( Candidates >= 0 && v14 )
        CWallpaperCollection::Shuffle(v10, pv != 0 ? a2 : 0);
      goto LABEL_17;
    }
    CWallpaperCollection::Release(v10);
    Candidates = CFileSource::GetCandidates(v8, a2, 3, &pv, v5);
    if ( Candidates >= 0 )
    {
      if ( !CWallpaperCollection::GetCount(*v5) )
      {
        CWallpaperCollection::Release(v10);
        *v5 = 0;
        Candidates = -2147467259;
        v10 = 0;
      }
      goto LABEL_14;
    }
  }
LABEL_17:
  CFileSource::Release(v8);
LABEL_19:
  if ( Candidates >= 0 )
  {
    Candidates = CWallpaperCollection::Pop(*v5, (unsigned __int16 **)&pv);
    if ( Candidates >= 0 )
    {
      Candidates = StringCchCopyW(260, (char *)a3, (unsigned __int16 *)pv, v12, v13);
      CoTaskMemFree(pv);
    }
  }
  return Candidates;
}
