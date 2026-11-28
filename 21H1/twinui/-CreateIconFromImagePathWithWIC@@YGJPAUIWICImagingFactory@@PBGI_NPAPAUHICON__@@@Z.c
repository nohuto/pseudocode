/*
 * XREFs of ?CreateIconFromImagePathWithWIC@@YGJPAUIWICImagingFactory@@PBGI_NPAPAUHICON__@@@Z @ 0x103CD559
 * Callers:
 *     ?_GetIconFromPath@AutoPlayTile@@AAEJPBGPAPAUHBITMAP__@@@Z @ 0x101CD35A (-_GetIconFromPath@AutoPlayTile@@AAEJPBGPAPAUHBITMAP__@@@Z.c)
 *     ?CreateIconFromImagePath@@YGJPAVAppInfo@@PBGPAPAUHICON__@@@Z @ 0x10365F25 (-CreateIconFromImagePath@@YGJPAVAppInfo@@PBGPAPAUHICON__@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _CoCreateInstance@20 @ 0x10126C8E (_CoCreateInstance@20.c)
 *     ?ConvertWICBitmapToHBITMAP@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@PAPAUHBITMAP__@@@Z @ 0x102B2041 (-ConvertWICBitmapToHBITMAP@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@PAPAUHBITMAP__@@@Z.c)
 *     ?CreateIconFromBitmap@@YGJIPAUHBITMAP__@@PAPAUHICON__@@@Z @ 0x103CD496 (-CreateIconFromBitmap@@YGJIPAUHBITMAP__@@PAPAUHICON__@@@Z.c)
 *     ?LoadImageWithWIC@@YGJPAUIWICImagingFactory@@PBGW4LOAD_IMAGE_WITH_WIC_OPTION@@PAPAUIWICBitmapSource@@PAU_GUID@@PAPAUIWICBitmapFrameDecode@@@Z @ 0x103CD768 (-LoadImageWithWIC@@YGJPAUIWICImagingFactory@@PBGW4LOAD_IMAGE_WITH_WIC_OPTION@@PAPAUIWICBitmapSou.c)
 *     ?ScaleImageWithWIC@@YGJPAUIWICImagingFactory@@PAUHBITMAP__@@UtagSIZE@@_NPAPAU2@@Z @ 0x103CD87F (-ScaleImageWithWIC@@YGJPAUIWICImagingFactory@@PAUHBITMAP__@@UtagSIZE@@_NPAPAU2@@Z.c)
 */

HRESULT __userpurge CreateIconFromImagePathWithWIC@<eax>(
        void *a1@<ecx>,
        const IID *a2,
        const unsigned __int16 *a3,
        _DWORD *a4,
        bool a5,
        HICON *a6)
{
  LPVOID v6; // ecx
  HRESULT IconFromBitmap; // ebx
  HRESULT v8; // eax
  struct IWICImagingFactory *v9; // ecx
  HGDIOBJ v10; // esi
  int v11; // eax
  HGDIOBJ v12; // edi
  struct tagSIZE v14; // [esp-8h] [ebp-20h]
  struct IWICBitmapSource *v15; // [esp+0h] [ebp-18h]
  bool v16; // [esp+0h] [ebp-18h]
  HBITMAP v17; // [esp+0h] [ebp-18h]
  HBITMAP *v18; // [esp+4h] [ebp-14h]
  HBITMAP *v19; // [esp+4h] [ebp-14h]
  HICON *v20; // [esp+4h] [ebp-14h]
  LPVOID ppv; // [esp+Ch] [ebp-Ch] BYREF
  int v22; // [esp+10h] [ebp-8h] BYREF
  HGDIOBJ ho; // [esp+14h] [ebp-4h] BYREF

  *a4 = 0;
  ppv = a1;
  if ( a1 )
  {
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)a1 + 4))(*(_DWORD *)(*(_DWORD *)a1 + 4), a1);
    v6 = ppv;
  }
  else
  {
    IconFromBitmap = CoCreateInstance(
                       &CLSID_WICImagingFactory2,
                       0,
                       1u,
                       &_GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
                       &ppv);
    if ( IconFromBitmap < 0 )
      goto LABEL_15;
    v6 = ppv;
  }
  v22 = 0;
  IconFromBitmap = LoadImageWithWIC(2, &v22, v6, v6);
  if ( IconFromBitmap >= 0 )
  {
    ho = 0;
    v8 = ConvertWICBitmapToHBITMAP(v22, ppv, (HBITMAP *)&ho, v15, v18);
    v10 = ho;
    IconFromBitmap = v8;
    if ( v8 >= 0 )
    {
      v14.cy = (LONG)a2;
      ho = 0;
      v14.cx = (LONG)a2;
      v11 = ScaleImageWithWIC(v9, (HBITMAP)&ho, v14, v16, v19);
      v12 = ho;
      IconFromBitmap = v11;
      if ( v11 >= 0 )
        IconFromBitmap = CreateIconFromBitmap(ho, a2, a4, v17, v20);
      if ( v12 )
        DeleteObject(v12);
    }
    if ( v10 )
      DeleteObject(v10);
  }
  if ( v22 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v22 + 8))(*(_DWORD *)(*(_DWORD *)v22 + 8), v22);
LABEL_15:
  if ( ppv )
    (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  return IconFromBitmap;
}
