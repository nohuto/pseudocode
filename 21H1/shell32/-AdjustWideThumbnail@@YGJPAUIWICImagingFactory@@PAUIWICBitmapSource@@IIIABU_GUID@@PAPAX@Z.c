/*
 * XREFs of ?AdjustWideThumbnail@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@IIIABU_GUID@@PAPAX@Z @ 0x69CC06E6
 * Callers:
 *     ?PostProcessImageWithWIC@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@W4WICPOSTPROCESS_FLAGS@@IPAPAU2@@Z @ 0x69CC09FF (-PostProcessImageWithWIC@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@W4WICPOSTPROCESS_FLAGS@.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetWideThumbnailHeightFromWidth@@YGII@Z @ 0x69AC8A36 (-GetWideThumbnailHeightFromWidth@@YGII@Z.c)
 *     ?CropToRect@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@PAUWICRect@@ABU_GUID@@PAPAX@Z @ 0x69CC096B (-CropToRect@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@PAUWICRect@@ABU_GUID@@PAPAX@Z.c)
 *     ?GetWideThumbnailAspectRatio@@YGNXZ @ 0x69CC09EC (-GetWideThumbnailAspectRatio@@YGNXZ.c)
 *     ?GetWideThumbnailWidthFromHeight@@YGII@Z @ 0x69CC09F3 (-GetWideThumbnailWidthFromHeight@@YGII@Z.c)
 *     ?ScaleToSize@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@IIABU_GUID@@PAPAX@Z @ 0x69CC0B6B (-ScaleToSize@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@IIABU_GUID@@PAPAX@Z.c)
 */

int __userpurge AdjustWideThumbnail@<eax>(
        INT a1@<edx>,
        int a2@<ecx>,
        struct IWICImagingFactory *a3,
        struct IWICBitmapSource *a4,
        struct IWICImagingFactory *a5,
        unsigned int a6,
        _DWORD *a7,
        const struct _GUID *a8,
        void **a9)
{
  double WideThumbnailAspectRatio; // st7
  double v11; // st6
  struct IWICBitmapSource *WideThumbnailWidthFromHeight; // eax
  struct IWICBitmapSource *X; // ecx
  int v14; // eax
  int v15; // ebx
  struct IWICBitmapSource *v16; // eax
  unsigned int v17; // ecx
  int v18; // eax
  INT v19; // ecx
  const struct _GUID *v21; // [esp+0h] [ebp-44h]
  void **v22; // [esp+4h] [ebp-40h]
  _BYTE v23[4]; // [esp+Ch] [ebp-38h] BYREF
  double v24; // [esp+10h] [ebp-34h]
  unsigned int v25; // [esp+18h] [ebp-2Ch] BYREF
  unsigned int v26; // [esp+1Ch] [ebp-28h]
  int v27; // [esp+20h] [ebp-24h]
  struct WICRect v28; // [esp+24h] [ebp-20h] BYREF
  struct IWICImagingFactory *v29; // [esp+34h] [ebp-10h]
  struct IWICImagingFactory *WideThumbnailHeightFromWidth; // [esp+38h] [ebp-Ch]

  *a7 = 0;
  v26 = (unsigned int)a7;
  v27 = a2;
  memset((char *)&v28.Y + 3, 0, 9);
  v29 = 0;
  WideThumbnailHeightFromWidth = 0;
  WideThumbnailAspectRatio = GetWideThumbnailAspectRatio();
  v24 = (double)(unsigned int)a3;
  v11 = (double)(unsigned int)a4 / v24;
  if ( v11 - WideThumbnailAspectRatio <= 0.01 )
  {
    if ( WideThumbnailAspectRatio - v11 <= 0.01 )
    {
      WideThumbnailWidthFromHeight = (struct IWICBitmapSource *)v29;
    }
    else
    {
      HIBYTE(v28.Y) = 1;
      WideThumbnailHeightFromWidth = (struct IWICImagingFactory *)GetWideThumbnailHeightFromWidth(a4);
      v28.Height = ((char *)a3 - (char *)WideThumbnailHeightFromWidth) / 3u;
      WideThumbnailWidthFromHeight = a4;
      v29 = (struct IWICImagingFactory *)a4;
    }
  }
  else
  {
    HIBYTE(v28.Y) = 1;
    WideThumbnailWidthFromHeight = (struct IWICBitmapSource *)GetWideThumbnailWidthFromHeight((unsigned int)v21);
    v29 = (struct IWICImagingFactory *)WideThumbnailWidthFromHeight;
    v28.Width = (unsigned int)((char *)a4 - (char *)WideThumbnailWidthFromHeight) >> 1;
    WideThumbnailHeightFromWidth = a3;
  }
  X = (struct IWICBitmapSource *)a1;
  v28.X = a1;
  if ( a1 )
  {
    (*(void (__thiscall **)(_DWORD, INT))(*(_DWORD *)a1 + 4))(*(_DWORD *)(*(_DWORD *)a1 + 4), a1);
    WideThumbnailWidthFromHeight = (struct IWICBitmapSource *)v29;
    X = (struct IWICBitmapSource *)v28.X;
  }
  if ( !HIBYTE(v28.Y) )
    goto LABEL_16;
  if ( (int)WideThumbnailWidthFromHeight > (int)a5
    && (unsigned int)((char *)WideThumbnailWidthFromHeight - (char *)a5) <= 1 )
  {
    v29 = a5;
    v14 = GetWideThumbnailHeightFromWidth(a5);
    X = (struct IWICBitmapSource *)v28.X;
    WideThumbnailHeightFromWidth = (struct IWICImagingFactory *)v14;
  }
  if ( X )
  {
    v28.X = 0;
    ((void (__thiscall *)(ULONG (__stdcall *)(IWICBitmapSource *), struct IWICBitmapSource *))X->lpVtbl->Release)(
      X->lpVtbl->Release,
      X);
  }
  v15 = CropToRect((struct IWICImagingFactory *)&v28.Width, X, &v28, v21, v22);
  if ( v15 >= 0 )
  {
    X = (struct IWICBitmapSource *)v28.X;
LABEL_16:
    v15 = ((int (__thiscall *)(HRESULT (__stdcall *)(IWICBitmapSource *, UINT *, UINT *), struct IWICBitmapSource *, unsigned int *, _BYTE *))X->lpVtbl->GetSize)(
            X->lpVtbl->GetSize,
            X,
            &v25,
            v23);
    if ( v15 >= 0 )
    {
      if ( (struct IWICImagingFactory *)v25 == a5 )
      {
        v18 = (**(int (__thiscall ***)(_DWORD, INT, GUID *, unsigned int))v28.X)(
                **(_DWORD **)v28.X,
                v28.X,
                &_GUID_00000120_a8f2_4877_ba0a_fd2b6645fb94,
                v26);
      }
      else
      {
        v16 = (struct IWICBitmapSource *)GetWideThumbnailHeightFromWidth(a5);
        v18 = ScaleToSize(a5, v16, v17, v26, v21, v22);
      }
      v15 = v18;
    }
  }
  v19 = v28.X;
  if ( v28.X )
  {
    v28.X = 0;
    (*(void (__thiscall **)(_DWORD, INT))(*(_DWORD *)v19 + 8))(*(_DWORD *)(*(_DWORD *)v19 + 8), v19);
  }
  return v15;
}
