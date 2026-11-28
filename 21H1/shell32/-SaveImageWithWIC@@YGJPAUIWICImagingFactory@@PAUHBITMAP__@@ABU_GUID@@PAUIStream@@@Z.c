/*
 * XREFs of ?SaveImageWithWIC@@YGJPAUIWICImagingFactory@@PAUHBITMAP__@@ABU_GUID@@PAUIStream@@@Z @ 0x6996B6C6
 * Callers:
 *     ?s_SaveBitmapToDiskCacheFromShellTask@CWallpaperRenderer@@SGJPBGHHW4DESKTOP_WALLPAPER_POSITION@@PAUHBITMAP__@@_N@Z @ 0x69930104 (-s_SaveBitmapToDiskCacheFromShellTask@CWallpaperRenderer@@SGJPBGHHW4DESKTOP_WALLPAPER_POSITION@@.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?ConvertHBITMAPToWICBitmap@@YGJPAUIWICImagingFactory@@PAUHBITMAP__@@W4WICBitmapAlphaChannelOption@@PAPAUIWICBitmapSource@@@Z @ 0x69968202 (-ConvertHBITMAPToWICBitmap@@YGJPAUIWICImagingFactory@@PAUHBITMAP__@@W4WICBitmapAlphaChannelOptio.c)
 *     ?_SaveImageWithWIC@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@ABU_GUID@@PBGPAUIStream@@@Z @ 0x69CC0E1C (-_SaveImageWithWIC@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@ABU_GUID@@PBGPAUIStream@@@Z.c)
 */

HRESULT __userpurge SaveImageWithWIC@<eax>(
        int a1@<edx>,
        struct IWICImagingFactory *a2@<ecx>,
        struct IWICImagingFactory *a3,
        const struct _GUID *a4,
        const struct _GUID *a5,
        struct IStream *a6)
{
  struct IWICBitmapSource *v6; // ecx
  HRESULT v7; // edi
  int unused; // ecx
  enum WICBitmapAlphaChannelOption v10; // [esp+0h] [ebp-10h]
  const unsigned __int16 *v11; // [esp+0h] [ebp-10h]
  struct IWICBitmapSource **v12; // [esp+4h] [ebp-Ch]
  struct IStream *v13; // [esp+4h] [ebp-Ch]
  HBITMAP__ v14; // [esp+Ch] [ebp-4h] BYREF

  v14.unused = 0;
  v7 = ConvertHBITMAPToWICBitmap(a1, 0, a2, &v14, v10, v12);
  if ( v7 >= 0 )
    v7 = _SaveImageWithWIC(a3, v6, a4, v11, v13);
  unused = v14.unused;
  if ( v14.unused )
  {
    v14.unused = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)unused + 8))(*(_DWORD *)(*(_DWORD *)unused + 8), unused);
  }
  return v7;
}
