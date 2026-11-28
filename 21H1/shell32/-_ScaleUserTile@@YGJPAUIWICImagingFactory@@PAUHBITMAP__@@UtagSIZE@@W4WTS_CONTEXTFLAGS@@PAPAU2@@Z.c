/*
 * XREFs of ?_ScaleUserTile@@YGJPAUIWICImagingFactory@@PAUHBITMAP__@@UtagSIZE@@W4WTS_CONTEXTFLAGS@@PAPAU2@@Z @ 0x69CBDF56
 * Callers:
 *     ?GetHomeGroupUserTileBitmap@@YGJPBGUtagSIZE@@W4WTS_CONTEXTFLAGS@@PAPAUHBITMAP__@@@Z @ 0x69CBDBEF (-GetHomeGroupUserTileBitmap@@YGJPBGUtagSIZE@@W4WTS_CONTEXTFLAGS@@PAPAUHBITMAP__@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?ConvertHBITMAPToWICBitmap@@YGJPAUIWICImagingFactory@@PAUHBITMAP__@@W4WICBitmapAlphaChannelOption@@PAPAUIWICBitmapSource@@@Z @ 0x69968202 (-ConvertHBITMAPToWICBitmap@@YGJPAUIWICImagingFactory@@PAUHBITMAP__@@W4WICBitmapAlphaChannelOptio.c)
 *     ?ConvertWICBitmapToHBITMAP@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@PAPAUHBITMAP__@@@Z @ 0x69C4418C (-ConvertWICBitmapToHBITMAP@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@PAPAUHBITMAP__@@@Z.c)
 *     ?ScaleImageWithWIC@@YGJPAUIWICImagingFactory@@PAUHBITMAP__@@UtagSIZE@@_NPAPAU2@@Z @ 0x69C449A6 (-ScaleImageWithWIC@@YGJPAUIWICImagingFactory@@PAUHBITMAP__@@UtagSIZE@@_NPAPAU2@@Z.c)
 *     ?PostProcessImageWithWIC@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@W4WICPOSTPROCESS_FLAGS@@IPAPAU2@@Z @ 0x69CC09FF (-PostProcessImageWithWIC@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@W4WICPOSTPROCESS_FLAGS@.c)
 */

HRESULT __userpurge _ScaleUserTile@<eax>(
        int a1@<edx>,
        struct IWICImagingFactory *a2@<ecx>,
        struct IWICImagingFactory *a3,
        HBITMAP *a4,
        struct tagSIZE a5,
        enum WTS_CONTEXTFLAGS a6,
        HBITMAP *a7)
{
  HRESULT v8; // edi
  int v9; // eax
  void *v10; // esi
  enum WICBitmapAlphaChannelOption v12; // [esp+0h] [ebp-18h]
  struct IWICBitmapSource *v13; // [esp+0h] [ebp-18h]
  HBITMAP *v14; // [esp+4h] [ebp-14h]
  HBITMAP *v15; // [esp+4h] [ebp-14h]
  HBITMAP__ v16; // [esp+10h] [ebp-8h] BYREF
  void *v17; // [esp+14h] [ebp-4h] BYREF

  *a4 = 0;
  if ( ((unsigned __int8)a3 & 1) == 0 )
    return ScaleImageWithWIC(a1, a2, a2, a4, a5, v12, v14);
  v8 = ConvertHBITMAPToWICBitmap(a1, a2, a2, &v16, v12, (struct IWICBitmapSource **)v14);
  if ( v8 >= 0 )
  {
    if ( ((unsigned __int8)a3 & 2) != 0 )
      v9 = 1;
    else
      v9 = 2 * (((unsigned __int8)a3 & 4) != 0) + 2;
    v8 = PostProcessImageWithWIC(a2, v16.unused, v9, a5.cx, &v17);
    if ( v8 >= 0 )
    {
      v10 = v17;
      v8 = ConvertWICBitmapToHBITMAP((int)v17, a2, a4, v13, v15);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v10 + 8))(*(_DWORD *)(*(_DWORD *)v10 + 8), v10);
    }
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v16.unused + 8))(
      *(_DWORD *)(*(_DWORD *)v16.unused + 8),
      v16.unused);
  }
  return v8;
}
