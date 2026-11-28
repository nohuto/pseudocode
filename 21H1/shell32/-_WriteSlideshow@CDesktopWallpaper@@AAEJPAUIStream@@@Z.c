/*
 * XREFs of ?_WriteSlideshow@CDesktopWallpaper@@AAEJPAUIStream@@@Z @ 0x69C8A7BF
 * Callers:
 *     ?Save@CDesktopWallpaper@@UAGJPAUIStream@@H@Z @ 0x69C89080 (-Save@CDesktopWallpaper@@UAGJPAUIStream@@H@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetSlideshow@CDesktopWallpaper@@UAGJPAPAUIShellItemArray@@@Z @ 0x69C88890 (-GetSlideshow@CDesktopWallpaper@@UAGJPAPAUIShellItemArray@@@Z.c)
 *     ?GetSlideshowOptions@CDesktopWallpaper@@UAGJPAW4DESKTOP_SLIDESHOW_OPTIONS@@PAI@Z @ 0x69C88990 (-GetSlideshowOptions@CDesktopWallpaper@@UAGJPAW4DESKTOP_SLIDESHOW_OPTIONS@@PAI@Z.c)
 */

HRESULT __thiscall CDesktopWallpaper::_WriteSlideshow(CDesktopWallpaper *this, struct IStream *pstm)
{
  HRESULT SlideshowOptions; // edi
  int v4; // eax
  int v5; // ecx
  LPPERSISTSTREAM pPStm; // [esp+Ch] [ebp-Ch] BYREF
  struct IShellItemArray *pv; // [esp+10h] [ebp-8h] BYREF

  SlideshowOptions = CDesktopWallpaper::GetSlideshowOptions(
                       (CDesktopWallpaper *)((char *)this + 16),
                       (enum DESKTOP_SLIDESHOW_OPTIONS *)&pv,
                       (unsigned int *)&pPStm);
  if ( SlideshowOptions >= 0 )
  {
    SlideshowOptions = IStream_Write(pstm, &pv, 4u);
    if ( SlideshowOptions >= 0 )
    {
      pv = (struct IShellItemArray *)pPStm;
      SlideshowOptions = IStream_Write(pstm, &pv, 4u);
      if ( SlideshowOptions >= 0 )
      {
        v4 = *((_DWORD *)this + 8);
        v5 = -1;
        if ( v4 )
          v5 = *(_DWORD *)(v4 + 308);
        pv = (struct IShellItemArray *)v5;
        SlideshowOptions = IStream_Write(pstm, &pv, 4u);
        if ( SlideshowOptions >= 0 )
        {
          SlideshowOptions = CDesktopWallpaper::GetSlideshow((CDesktopWallpaper *)((char *)this + 16), &pv);
          if ( SlideshowOptions >= 0 )
          {
            SlideshowOptions = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItemArray *, const IID *const, void **), struct IShellItemArray *, GUID *, LPPERSISTSTREAM *))pv->lpVtbl->QueryInterface)(
                                 pv->lpVtbl->QueryInterface,
                                 pv,
                                 &_GUID_00000109_0000_0000_c000_000000000046,
                                 &pPStm);
            if ( SlideshowOptions >= 0 )
            {
              SlideshowOptions = OleSaveToStream(pPStm, pstm);
              ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), LPPERSISTSTREAM))pPStm->Release)(
                pPStm->Release,
                pPStm);
            }
            ((void (__thiscall *)(ULONG (__stdcall *)(IShellItemArray *), struct IShellItemArray *))pv->lpVtbl->Release)(
              pv->lpVtbl->Release,
              pv);
          }
        }
      }
    }
  }
  return SlideshowOptions;
}
