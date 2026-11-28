/*
 * XREFs of ?WICCreateCachedOrientedBitmapSource@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@PAUIWICMetadataQueryReader@@PAPAU2@@Z @ 0x103CD902
 * Callers:
 *     ?WICOrientateFrame@@YGJPAUIWICImagingFactory@@PAUIWICBitmapDecoder@@PAUIWICBitmapFrameDecode@@_NPAPAUIWICBitmapSource@@@Z @ 0x103CDC18 (-WICOrientateFrame@@YGJPAUIWICImagingFactory@@PAUIWICBitmapDecoder@@PAUIWICBitmapFrameDecode@@_N.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?WICGetTransformOptionFromMetadata@@YGJPAUIWICMetadataQueryReader@@PAW4WICBitmapTransformOptions@@@Z @ 0x103CDAB7 (-WICGetTransformOptionFromMetadata@@YGJPAUIWICMetadataQueryReader@@PAW4WICBitmapTransformOptions.c)
 */

int __userpurge WICCreateCachedOrientedBitmapSource@<eax>(
        struct IWICBitmapSourceVtbl *a1@<edx>,
        int a2@<ecx>,
        struct IWICImagingFactory *a3,
        struct IWICBitmapSource *a4,
        struct IWICMetadataQueryReader *a5,
        struct IWICBitmapSource **a6)
{
  int v7; // edi
  int v8; // ebx
  struct IWICBitmapSourceVtbl *v9; // ecx
  struct IWICBitmapSourceVtbl *v11; // [esp-4h] [ebp-24h]
  struct IWICMetadataQueryReader *v12; // [esp+0h] [ebp-20h]
  enum WICBitmapTransformOptions *v13; // [esp+4h] [ebp-1Ch]
  int v16; // [esp+18h] [ebp-8h] BYREF
  struct IWICBitmapSourceVtbl *v17; // [esp+1Ch] [ebp-4h] BYREF

  v16 = 0;
  a4->lpVtbl = 0;
  v7 = WICGetTransformOptionFromMetadata(v12, v13);
  if ( v7 >= 0 )
  {
    v8 = v16;
    if ( !v16 )
    {
      a4->lpVtbl = a1;
      (*((void (__thiscall **)(_DWORD, struct IWICBitmapSourceVtbl *))a1->QueryInterface + 1))(
        *((_DWORD *)a1->QueryInterface + 1),
        a1);
      return v7;
    }
    v17 = 0;
    v7 = (*(int (__thiscall **)(_DWORD, int, struct IWICBitmapSourceVtbl **))(*(_DWORD *)a2 + 52))(
           *(_DWORD *)(*(_DWORD *)a2 + 52),
           a2,
           &v17);
    if ( v7 < 0 )
      return v7;
    if ( (v16 & 0x11) != 0 || v16 == 2 )
    {
      v16 = 0;
      v7 = (*(int (__thiscall **)(_DWORD, int, struct IWICBitmapSourceVtbl *, int, int *))(*(_DWORD *)a2 + 72))(
             *(_DWORD *)(*(_DWORD *)a2 + 72),
             a2,
             a1,
             2,
             &v16);
      if ( v7 < 0 )
      {
LABEL_12:
        (*((void (__thiscall **)(_DWORD, struct IWICBitmapSourceVtbl *))v17->QueryInterface + 2))(
          *((_DWORD *)v17->QueryInterface + 2),
          v17);
        return v7;
      }
      v7 = (*((int (__thiscall **)(_DWORD, struct IWICBitmapSourceVtbl *, int, int))v17->QueryInterface + 8))(
             *((_DWORD *)v17->QueryInterface + 8),
             v17,
             v16,
             v8);
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v16 + 8))(*(_DWORD *)(*(_DWORD *)v16 + 8), v16);
    }
    else
    {
      v7 = (*((int (__thiscall **)(_DWORD, struct IWICBitmapSourceVtbl *, struct IWICBitmapSourceVtbl *, int))v17->QueryInterface
            + 8))(
             *((_DWORD *)v17->QueryInterface + 8),
             v17,
             a1,
             v16);
    }
    if ( v7 >= 0 )
    {
      v9 = v17;
      v11 = v17;
      a4->lpVtbl = v17;
      (*((void (__thiscall **)(_DWORD, struct IWICBitmapSourceVtbl *))v9->QueryInterface + 1))(
        *((_DWORD *)v9->QueryInterface + 1),
        v11);
    }
    goto LABEL_12;
  }
  return v7;
}
