/*
 * XREFs of ?ScaleImageWithWIC@@YGJPAUIWICImagingFactory@@PAUHBITMAP__@@UtagSIZE@@_NPAPAU2@@Z @ 0x69C449A6
 * Callers:
 *     ?CombineThumbnails@CFolderThumbnail@@AAEJAAV?$CDPA@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@UtagSIZE@@PAPAUHBITMAP__@@@Z @ 0x69C43F62 (-CombineThumbnails@CFolderThumbnail@@AAEJAAV-$CDPA@UIShellItem@@V-$CTContainer_PolicyUnOwned@UIS.c)
 *     ?Extract@CFolderThumbnail@@UAGJPAPAUHBITMAP__@@@Z @ 0x69C44260 (-Extract@CFolderThumbnail@@UAGJPAPAUHBITMAP__@@@Z.c)
 *     ?_ScaleUserTile@@YGJPAUIWICImagingFactory@@PAUHBITMAP__@@UtagSIZE@@W4WTS_CONTEXTFLAGS@@PAPAU2@@Z @ 0x69CBDF56 (-_ScaleUserTile@@YGJPAUIWICImagingFactory@@PAUHBITMAP__@@UtagSIZE@@W4WTS_CONTEXTFLAGS@@PAPAU2@@Z.c)
 *     ?CreateIconFromStreamWithWIC@@YGJPAUIWICImagingFactory@@PAUIStream@@I_NPAPAUHICON__@@@Z @ 0x69CC0151 (-CreateIconFromStreamWithWIC@@YGJPAUIWICImagingFactory@@PAUIStream@@I_NPAPAUHICON__@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?ConvertHBITMAPToWICBitmap@@YGJPAUIWICImagingFactory@@PAUHBITMAP__@@W4WICBitmapAlphaChannelOption@@PAPAUIWICBitmapSource@@@Z @ 0x69968202 (-ConvertHBITMAPToWICBitmap@@YGJPAUIWICImagingFactory@@PAUHBITMAP__@@W4WICBitmapAlphaChannelOptio.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?ConvertWICBitmapToHBITMAP@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@PAPAUHBITMAP__@@@Z @ 0x69C4418C (-ConvertWICBitmapToHBITMAP@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@PAPAUHBITMAP__@@@Z.c)
 *     ?ScaleImageWithWIC@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@UtagSIZE@@_NPAPAU2@@Z @ 0x69C44A4C (-ScaleImageWithWIC@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@UtagSIZE@@_NPAPAU2@@Z.c)
 */

HRESULT __userpurge ScaleImageWithWIC@<eax>(
        int a1@<edx>,
        struct IWICImagingFactory *a2@<ecx>,
        struct IWICImagingFactory *a3,
        HBITMAP *a4,
        struct tagSIZE a5,
        bool a6,
        HBITMAP *a7)
{
  HRESULT v8; // edi
  int v9; // eax
  struct IWICBitmapSourceVtbl *lpVtbl; // esi
  int unused; // ecx
  enum WICBitmapAlphaChannelOption v13; // [esp+0h] [ebp-2Ch]
  bool v14; // [esp+0h] [ebp-2Ch]
  struct IWICBitmapSource *v15; // [esp+0h] [ebp-2Ch]
  struct IWICBitmapSource **v16; // [esp+4h] [ebp-28h]
  struct IWICBitmapSource **v17; // [esp+4h] [ebp-28h]
  HBITMAP *v18; // [esp+4h] [ebp-28h]
  struct IWICBitmapSource v19; // [esp+14h] [ebp-18h] BYREF
  HBITMAP__ v20; // [esp+18h] [ebp-14h] BYREF
  int v21; // [esp+28h] [ebp-4h]

  v20.unused = 0;
  *a4 = 0;
  v21 = 0;
  v8 = ConvertHBITMAPToWICBitmap(a1, a2, 0, &v20, v13, v16);
  if ( v8 >= 0 )
  {
    v19.lpVtbl = 0;
    LOBYTE(v21) = 1;
    v9 = ScaleImageWithWIC((struct IWICImagingFactory *)1, &v19, a5, v14, v17);
    lpVtbl = v19.lpVtbl;
    v8 = v9;
    if ( v9 >= 0 )
      v8 = ConvertWICBitmapToHBITMAP((int)v19.lpVtbl, a2, a4, v15, v18);
    LOBYTE(v21) = 0;
    if ( lpVtbl )
      (*((void (__thiscall **)(_DWORD, struct IWICBitmapSourceVtbl *))lpVtbl->QueryInterface + 2))(
        *((_DWORD *)lpVtbl->QueryInterface + 2),
        lpVtbl);
  }
  v21 = -1;
  unused = v20.unused;
  if ( v20.unused )
  {
    v20.unused = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)unused + 8))(*(_DWORD *)(*(_DWORD *)unused + 8), unused);
  }
  return v8;
}
