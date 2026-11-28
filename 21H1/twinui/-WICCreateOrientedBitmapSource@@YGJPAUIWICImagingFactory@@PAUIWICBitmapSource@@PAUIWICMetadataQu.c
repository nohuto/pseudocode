/*
 * XREFs of ?WICCreateOrientedBitmapSource@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@PAUIWICMetadataQueryReader@@PAPAU2@@Z @ 0x103CDA1E
 * Callers:
 *     ?WICOrientateFrame@@YGJPAUIWICImagingFactory@@PAUIWICBitmapDecoder@@PAUIWICBitmapFrameDecode@@_NPAPAUIWICBitmapSource@@@Z @ 0x103CDC18 (-WICOrientateFrame@@YGJPAUIWICImagingFactory@@PAUIWICBitmapDecoder@@PAUIWICBitmapFrameDecode@@_N.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?WICGetTransformOptionFromMetadata@@YGJPAUIWICMetadataQueryReader@@PAW4WICBitmapTransformOptions@@@Z @ 0x103CDAB7 (-WICGetTransformOptionFromMetadata@@YGJPAUIWICMetadataQueryReader@@PAW4WICBitmapTransformOptions.c)
 */

int __userpurge WICCreateOrientedBitmapSource@<eax>(
        int a1@<edx>,
        int *a2@<ecx>,
        struct IWICImagingFactory *a3,
        struct IWICBitmapSource *a4,
        struct IWICMetadataQueryReader *a5,
        struct IWICBitmapSource **a6)
{
  int v7; // edi
  int v8; // eax
  struct IWICBitmapSourceVtbl *v9; // ecx
  struct IWICMetadataQueryReader *v11; // [esp+0h] [ebp-18h]
  enum WICBitmapTransformOptions *v12; // [esp+4h] [ebp-14h]
  struct IWICBitmapSourceVtbl *v14; // [esp+14h] [ebp-4h] BYREF

  a4->lpVtbl = 0;
  v7 = WICGetTransformOptionFromMetadata(v11, v12);
  if ( v7 >= 0 )
  {
    v8 = *a2;
    v14 = 0;
    v7 = (*(int (__thiscall **)(_DWORD, int *, struct IWICBitmapSourceVtbl **))(v8 + 52))(
           *(_DWORD *)(v8 + 52),
           a2,
           &v14);
    if ( v7 >= 0 )
    {
      v7 = (*((int (__thiscall **)(_DWORD, struct IWICBitmapSourceVtbl *, int, _DWORD))v14->QueryInterface + 8))(
             *((_DWORD *)v14->QueryInterface + 8),
             v14,
             a1,
             0);
      if ( v7 >= 0 )
      {
        v9 = v14;
        a4->lpVtbl = v14;
        (*((void (__thiscall **)(_DWORD, struct IWICBitmapSourceVtbl *))v9->QueryInterface + 1))(
          *((_DWORD *)v9->QueryInterface + 1),
          v9);
      }
      (*((void (__thiscall **)(_DWORD, struct IWICBitmapSourceVtbl *))v14->QueryInterface + 2))(
        *((_DWORD *)v14->QueryInterface + 2),
        v14);
    }
  }
  return v7;
}
