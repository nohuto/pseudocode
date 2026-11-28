/*
 * XREFs of ?ScaleImageWithWIC@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@UtagSIZE@@_NPAPAU2@@Z @ 0x69C44A4C
 * Callers:
 *     ?ScaleImageWithWIC@@YGJPAUIWICImagingFactory@@PAUHBITMAP__@@UtagSIZE@@_NPAPAU2@@Z @ 0x69C449A6 (-ScaleImageWithWIC@@YGJPAUIWICImagingFactory@@PAUHBITMAP__@@UtagSIZE@@_NPAPAU2@@Z.c)
 *     ?GetScaledHBitmap@BannerData@Banners@FileExplorer@Windows@Microsoft@@ABEJPAUHBITMAP__@@UtagSIZE@@PAPAU6@@Z @ 0x69D09E21 (-GetScaledHBitmap@BannerData@Banners@FileExplorer@Windows@Microsoft@@ABEJPAUHBITMAP__@@UtagSIZE@.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?ConvertWICBitmapPixelFormat@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@U_GUID@@W4WICBitmapDitherType@@PAPAU2@@Z @ 0x69C2C83D (-ConvertWICBitmapPixelFormat@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@U_GUID@@W4WICBitmap.c)
 *     ?ScaleWICBitmapSource@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@W4WICBitmapInterpolationMode@@UtagSIZE@@_NPAPAU2@@Z @ 0x69C44B23 (-ScaleWICBitmapSource@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@W4WICBitmapInterpolationMo.c)
 */

HRESULT __userpurge ScaleImageWithWIC@<eax>(
        int a1@<edx>,
        struct IWICImagingFactory *a2@<ecx>,
        struct IWICBitmapSource *a3,
        struct IWICBitmapSource *a4,
        struct tagSIZE a5,
        bool a6,
        struct IWICBitmapSource **a7)
{
  HRESULT Instance; // edi
  struct IWICImagingFactory *v8; // ecx
  struct IWICBitmapSourceVtbl *lpVtbl; // ecx
  enum WICBitmapDitherType v11; // [esp+0h] [ebp-30h]
  bool v12; // [esp+0h] [ebp-30h]
  struct IWICBitmapSource **v13; // [esp+4h] [ebp-2Ch]
  struct IWICBitmapSource **v14; // [esp+4h] [ebp-2Ch]
  struct IWICBitmapSource v16; // [esp+18h] [ebp-18h] BYREF
  LPVOID ppv[4]; // [esp+1Ch] [ebp-14h] BYREF
  int v18; // [esp+2Ch] [ebp-4h]

  ppv[0] = a2;
  a4->lpVtbl = 0;
  if ( a2 )
  {
    ((void (__thiscall *)(ULONG (__stdcall *)(IWICImagingFactory *), struct IWICImagingFactory *))a2->lpVtbl->AddRef)(
      a2->lpVtbl->AddRef,
      a2);
    a2 = (struct IWICImagingFactory *)ppv[0];
  }
  v18 = 0;
  if ( !a2 )
  {
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)ppv);
    Instance = CoCreateInstance(&CLSID_WICImagingFactory2, 0, 1u, &_GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70, ppv);
    if ( Instance < 0 )
      goto LABEL_10;
    a2 = (struct IWICImagingFactory *)ppv[0];
  }
  v16.lpVtbl = 0;
  LOBYTE(v18) = 1;
  Instance = ConvertWICBitmapPixelFormat(a1, (int)a2, a2, &v16, GUID_WICPixelFormat32bppPBGRA, v11, v13);
  if ( Instance >= 0 )
    Instance = ScaleWICBitmapSource(v8, a3, (enum WICBitmapInterpolationMode)a4, a5, v12, v14);
  LOBYTE(v18) = 0;
  lpVtbl = v16.lpVtbl;
  if ( v16.lpVtbl )
  {
    v16.lpVtbl = 0;
    (*((void (__thiscall **)(_DWORD, struct IWICBitmapSourceVtbl *))lpVtbl->QueryInterface + 2))(
      *((_DWORD *)lpVtbl->QueryInterface + 2),
      lpVtbl);
  }
LABEL_10:
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)ppv);
  return Instance;
}
