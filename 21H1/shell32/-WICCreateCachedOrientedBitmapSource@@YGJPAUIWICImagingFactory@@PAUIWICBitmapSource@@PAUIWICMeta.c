/*
 * XREFs of ?WICCreateCachedOrientedBitmapSource@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@PAUIWICMetadataQueryReader@@PAPAU2@@Z @ 0x69C8D087
 * Callers:
 *     ?WICOrientateFrame@@YGJPAUIWICImagingFactory@@PAUIWICBitmapDecoder@@PAUIWICBitmapFrameDecode@@_NPAPAUIWICBitmapSource@@@Z @ 0x6992F66B (-WICOrientateFrame@@YGJPAUIWICImagingFactory@@PAUIWICBitmapDecoder@@PAUIWICBitmapFrameDecode@@_N.c)
 *     ?TranscodeImage@@YGJPAUIShellItem@@_NPAUIStream@@PAI3@Z @ 0x69C95D1A (-TranscodeImage@@YGJPAUIShellItem@@_NPAUIStream@@PAI3@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?WICGetTransformOptionFromMetadata@@YGJPAUIWICMetadataQueryReader@@PAW4WICBitmapTransformOptions@@@Z @ 0x6992F7B0 (-WICGetTransformOptionFromMetadata@@YGJPAUIWICMetadataQueryReader@@PAW4WICBitmapTransformOptions.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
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
  void *v8; // ebx
  void *v9; // ecx
  void *v11; // [esp-4h] [ebp-2Ch]
  void *v14; // [esp+1Ch] [ebp-Ch] BYREF
  void *v15; // [esp+20h] [ebp-8h] BYREF

  v15 = 0;
  a4->lpVtbl = 0;
  v7 = WICGetTransformOptionFromMetadata((int)a3, &v15);
  if ( v7 >= 0 )
  {
    v8 = v15;
    if ( !v15 )
    {
      a4->lpVtbl = a1;
      (*((void (__thiscall **)(_DWORD, struct IWICBitmapSourceVtbl *))a1->QueryInterface + 1))(
        *((_DWORD *)a1->QueryInterface + 1),
        a1);
      return v7;
    }
    v14 = 0;
    v7 = (*(int (__thiscall **)(_DWORD, int, void **))(*(_DWORD *)a2 + 52))(*(_DWORD *)(*(_DWORD *)a2 + 52), a2, &v14);
    if ( v7 < 0 )
      return v7;
    if ( ((unsigned __int8)v8 & 0x11) != 0 || v8 == (void *)2 )
    {
      v15 = 0;
      v7 = (*(int (__thiscall **)(_DWORD, int, struct IWICBitmapSourceVtbl *, int, void **))(*(_DWORD *)a2 + 72))(
             *(_DWORD *)(*(_DWORD *)a2 + 72),
             a2,
             a1,
             2,
             &v15);
      if ( v7 < 0 )
      {
LABEL_12:
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v14 + 8))(*(_DWORD *)(*(_DWORD *)v14 + 8), v14);
        return v7;
      }
      v7 = (*(int (__thiscall **)(_DWORD, void *, void *, void *))(*(_DWORD *)v14 + 32))(
             *(_DWORD *)(*(_DWORD *)v14 + 32),
             v14,
             v15,
             v8);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v15 + 8))(*(_DWORD *)(*(_DWORD *)v15 + 8), v15);
    }
    else
    {
      v7 = (*(int (__thiscall **)(_DWORD, void *, struct IWICBitmapSourceVtbl *, void *))(*(_DWORD *)v14 + 32))(
             *(_DWORD *)(*(_DWORD *)v14 + 32),
             v14,
             a1,
             v8);
    }
    if ( v7 >= 0 )
    {
      v9 = v14;
      v11 = v14;
      a4->lpVtbl = (struct IWICBitmapSourceVtbl *)v14;
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v9 + 4))(*(_DWORD *)(*(_DWORD *)v9 + 4), v11);
    }
    goto LABEL_12;
  }
  return v7;
}
