/*
 * XREFs of ?PostProcessImageWithWIC@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@W4WICPOSTPROCESS_FLAGS@@IPAPAU2@@Z @ 0x69CC09FF
 * Callers:
 *     ?_ScaleUserTile@@YGJPAUIWICImagingFactory@@PAUHBITMAP__@@UtagSIZE@@W4WTS_CONTEXTFLAGS@@PAPAU2@@Z @ 0x69CBDF56 (-_ScaleUserTile@@YGJPAUIWICImagingFactory@@PAUHBITMAP__@@UtagSIZE@@W4WTS_CONTEXTFLAGS@@PAPAU2@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??4?$ComPtr@UILinguisticAlternativeGenerator@@@WRL@Microsoft@@QAEAAV012@PAUILinguisticAlternativeGenerator@@@Z @ 0x69A3B323 (--4-$ComPtr@UILinguisticAlternativeGenerator@@@WRL@Microsoft@@QAEAAV012@PAUILinguisticAlternativ.c)
 *     ?ScaleWICBitmapSource@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@W4WICBitmapInterpolationMode@@UtagSIZE@@_NPAPAU2@@Z @ 0x69C44B23 (-ScaleWICBitmapSource@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@W4WICBitmapInterpolationMo.c)
 *     ?AdjustSquareThumbnail@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@IIIABU_GUID@@PAPAX@Z @ 0x69CC030F (-AdjustSquareThumbnail@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@IIIABU_GUID@@PAPAX@Z.c)
 *     ?AdjustWideThumbnail4x3@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@IIIABU_GUID@@PAPAX@Z @ 0x69CC049E (-AdjustWideThumbnail4x3@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@IIIABU_GUID@@PAPAX@Z.c)
 *     ?AdjustWideThumbnail@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@IIIABU_GUID@@PAPAX@Z @ 0x69CC06E6 (-AdjustWideThumbnail@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@IIIABU_GUID@@PAPAX@Z.c)
 */

HRESULT __fastcall PostProcessImageWithWIC(INT a1, INT a2, char a3, struct IWICImagingFactory *a4, _DWORD *a5)
{
  HRESULT Instance; // edi
  unsigned int v7; // ecx
  int v8; // eax
  struct IWICImagingFactory *v9; // ecx
  INT X; // ecx
  struct tagSIZE v12; // [esp-8h] [ebp-30h]
  const struct _GUID *v13; // [esp+0h] [ebp-28h]
  void **v14; // [esp+4h] [ebp-24h]
  struct WICRect v15; // [esp+10h] [ebp-18h] BYREF
  struct IWICImagingFactory *v16; // [esp+20h] [ebp-8h] BYREF
  enum WICBitmapInterpolationMode v17; // [esp+24h] [ebp-4h]

  v17 = (enum WICBitmapInterpolationMode)a5;
  *a5 = 0;
  v15.Width = a2;
  v15.Y = a1;
  if ( a1 )
  {
    (*(void (__thiscall **)(_DWORD, INT))(*(_DWORD *)a1 + 4))(*(_DWORD *)(*(_DWORD *)a1 + 4), a1);
  }
  else
  {
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v15.Y);
    Instance = CoCreateInstance(
                 &CLSID_WICImagingFactory2,
                 0,
                 1u,
                 &_GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
                 (LPVOID *)&v15.Y);
    if ( Instance < 0 )
      goto LABEL_19;
  }
  Instance = (*(int (__thiscall **)(_DWORD, INT, INT *, struct IWICImagingFactory **))(*(_DWORD *)a2 + 12))(
               *(_DWORD *)(*(_DWORD *)a2 + 12),
               a2,
               &v15.Height,
               &v16);
  if ( Instance < 0 )
    goto LABEL_19;
  v15.X = 0;
  if ( (a3 & 4) != 0 )
  {
    v8 = AdjustWideThumbnail(v15.Width, v15.Y, v16, (struct IWICBitmapSource *)v15.Height, a4, v7, &v15, v13, v14);
LABEL_11:
    Instance = v8;
    goto LABEL_13;
  }
  if ( (a3 & 1) != 0 )
  {
    v8 = AdjustSquareThumbnail(
           v15.Width,
           v15.Y,
           v16,
           (struct IWICBitmapSource *)v15.Height,
           (int)a4,
           v7,
           &v15,
           v13,
           v14);
    goto LABEL_11;
  }
  if ( (a3 & 8) != 0 )
  {
    v8 = AdjustWideThumbnail4x3(
           (void *)v15.Width,
           v15.Y,
           v16,
           (struct IWICBitmapSource *)v15.Height,
           (int)a4,
           v7,
           &v15,
           v13,
           v14);
    goto LABEL_11;
  }
  Microsoft::WRL::ComPtr<ILinguisticAlternativeGenerator>::operator=((void **)&v15, (void *)v15.Width);
LABEL_13:
  if ( Instance < 0 )
  {
LABEL_16:
    X = v15.X;
    goto LABEL_17;
  }
  if ( (a3 & 2) != 0 )
  {
    v12.cy = (LONG)a4;
    v12.cx = (LONG)a4;
    Instance = ScaleWICBitmapSource(
                 v15.X,
                 v15.Y,
                 v9,
                 (struct IWICBitmapSource *)1,
                 (_DWORD *)v17,
                 v12,
                 (bool)v13,
                 (struct IWICBitmapSource **)v14);
    goto LABEL_16;
  }
  X = 0;
  *(_DWORD *)v17 = v15.X;
LABEL_17:
  if ( X )
  {
    v15.X = 0;
    (*(void (__thiscall **)(_DWORD, INT))(*(_DWORD *)X + 8))(*(_DWORD *)(*(_DWORD *)X + 8), X);
  }
LABEL_19:
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v15.Y);
  return Instance;
}
