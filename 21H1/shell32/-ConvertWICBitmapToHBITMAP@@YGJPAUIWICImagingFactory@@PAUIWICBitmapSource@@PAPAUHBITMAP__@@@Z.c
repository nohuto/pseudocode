/*
 * XREFs of ?ConvertWICBitmapToHBITMAP@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@PAPAUHBITMAP__@@@Z @ 0x69C4418C
 * Callers:
 *     ?ScaleImageWithWIC@@YGJPAUIWICImagingFactory@@PAUHBITMAP__@@UtagSIZE@@_NPAPAU2@@Z @ 0x69C449A6 (-ScaleImageWithWIC@@YGJPAUIWICImagingFactory@@PAUHBITMAP__@@UtagSIZE@@_NPAPAU2@@Z.c)
 *     ?_ScaleUserTile@@YGJPAUIWICImagingFactory@@PAUHBITMAP__@@UtagSIZE@@W4WTS_CONTEXTFLAGS@@PAPAU2@@Z @ 0x69CBDF56 (-_ScaleUserTile@@YGJPAUIWICImagingFactory@@PAUHBITMAP__@@UtagSIZE@@W4WTS_CONTEXTFLAGS@@PAPAU2@@Z.c)
 *     ?CreateIconFromStreamWithWIC@@YGJPAUIWICImagingFactory@@PAUIStream@@I_NPAPAUHICON__@@@Z @ 0x69CC0151 (-CreateIconFromStreamWithWIC@@YGJPAUIWICImagingFactory@@PAUIStream@@I_NPAPAUHICON__@@@Z.c)
 *     ?GetHBitmapFromTargetedContentValue@BannerData@Banners@FileExplorer@Windows@Microsoft@@AAEJPAUITargetedContentValue@TargetedContent@Services@4@PAPAUHBITMAP__@@@Z @ 0x69D09A96 (-GetHBitmapFromTargetedContentValue@BannerData@Banners@FileExplorer@Windows@Microsoft@@AAEJPAUIT.c)
 *     ?GetScaledHBitmap@BannerData@Banners@FileExplorer@Windows@Microsoft@@ABEJPAUHBITMAP__@@UtagSIZE@@PAPAU6@@Z @ 0x69D09E21 (-GetScaledHBitmap@BannerData@Banners@FileExplorer@Windows@Microsoft@@ABEJPAUHBITMAP__@@UtagSIZE@.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?ConvertWICBitmapPixelFormat@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@U_GUID@@W4WICBitmapDitherType@@PAPAU2@@Z @ 0x69C2C83D (-ConvertWICBitmapPixelFormat@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@U_GUID@@W4WICBitmap.c)
 *     ?Convert32bppWICBitmapSourceToHBITMAP@@YGJPAUIWICBitmapSource@@PAPAUHBITMAP__@@@Z @ 0x69C4409D (-Convert32bppWICBitmapSourceToHBITMAP@@YGJPAUIWICBitmapSource@@PAPAUHBITMAP__@@@Z.c)
 */

HRESULT __userpurge ConvertWICBitmapToHBITMAP@<eax>(
        int a1@<edx>,
        struct IWICImagingFactory *a2@<ecx>,
        HBITMAP *a3,
        struct IWICBitmapSource *a4,
        HBITMAP *a5)
{
  HRESULT Instance; // edi
  struct IWICBitmapSourceVtbl *lpVtbl; // ecx
  enum WICBitmapDitherType v8; // [esp+0h] [ebp-30h]
  struct IWICBitmapSource **v9; // [esp+4h] [ebp-2Ch]
  IWICBitmapSource v11; // [esp+18h] [ebp-18h] BYREF
  LPVOID ppv[4]; // [esp+1Ch] [ebp-14h] BYREF
  int v13; // [esp+2Ch] [ebp-4h]

  ppv[0] = a2;
  *a3 = 0;
  if ( a2 )
  {
    ((void (__thiscall *)(ULONG (__stdcall *)(IWICImagingFactory *), struct IWICImagingFactory *))a2->lpVtbl->AddRef)(
      a2->lpVtbl->AddRef,
      a2);
    a2 = (struct IWICImagingFactory *)ppv[0];
  }
  v13 = 0;
  if ( !a2 )
  {
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)ppv);
    Instance = CoCreateInstance(&CLSID_WICImagingFactory2, 0, 1u, &_GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70, ppv);
    if ( Instance < 0 )
      goto LABEL_10;
    a2 = (struct IWICImagingFactory *)ppv[0];
  }
  v11.lpVtbl = 0;
  LOBYTE(v13) = 1;
  Instance = ConvertWICBitmapPixelFormat(a1, (int)a2, a2, &v11, GUID_WICPixelFormat32bppBGRA, v8, v9);
  if ( Instance >= 0 )
    Instance = Convert32bppWICBitmapSourceToHBITMAP((int *)v11.lpVtbl, a3);
  LOBYTE(v13) = 0;
  lpVtbl = v11.lpVtbl;
  if ( v11.lpVtbl )
  {
    v11.lpVtbl = 0;
    (*((void (__thiscall **)(_DWORD, struct IWICBitmapSourceVtbl *))lpVtbl->QueryInterface + 2))(
      *((_DWORD *)lpVtbl->QueryInterface + 2),
      lpVtbl);
  }
LABEL_10:
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)ppv);
  return Instance;
}
