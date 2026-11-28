/*
 * XREFs of ?ConvertHBITMAPToWICBitmap@@YGJPAUIWICImagingFactory@@PAUHBITMAP__@@W4WICBitmapAlphaChannelOption@@PAPAUIWICBitmapSource@@@Z @ 0x69968202
 * Callers:
 *     ?SaveImageWithWIC@@YGJPAUIWICImagingFactory@@PAUHBITMAP__@@ABU_GUID@@PAUIStream@@@Z @ 0x6996B6C6 (-SaveImageWithWIC@@YGJPAUIWICImagingFactory@@PAUHBITMAP__@@ABU_GUID@@PAUIStream@@@Z.c)
 *     ?_ScaleBitmap@@YGJPAUHBITMAP__@@IPAPAU1@@Z @ 0x69AA6314 (-_ScaleBitmap@@YGJPAUHBITMAP__@@IPAPAU1@@Z.c)
 *     ?ScaleImageWithWIC@@YGJPAUIWICImagingFactory@@PAUHBITMAP__@@UtagSIZE@@_NPAPAU2@@Z @ 0x69C449A6 (-ScaleImageWithWIC@@YGJPAUIWICImagingFactory@@PAUHBITMAP__@@UtagSIZE@@_NPAPAU2@@Z.c)
 *     ?_ScaleUserTile@@YGJPAUIWICImagingFactory@@PAUHBITMAP__@@UtagSIZE@@W4WTS_CONTEXTFLAGS@@PAPAU2@@Z @ 0x69CBDF56 (-_ScaleUserTile@@YGJPAUIWICImagingFactory@@PAUHBITMAP__@@UtagSIZE@@W4WTS_CONTEXTFLAGS@@PAPAU2@@Z.c)
 *     ?GetScaledHBitmap@BannerData@Banners@FileExplorer@Windows@Microsoft@@ABEJPAUHBITMAP__@@UtagSIZE@@PAPAU6@@Z @ 0x69D09E21 (-GetScaledHBitmap@BannerData@Banners@FileExplorer@Windows@Microsoft@@ABEJPAUHBITMAP__@@UtagSIZE@.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

HRESULT __userpurge ConvertHBITMAPToWICBitmap@<eax>(
        int a1@<edx>,
        void *a2@<ecx>,
        struct IWICImagingFactory *a3,
        HBITMAP a4,
        enum WICBitmapAlphaChannelOption a5,
        struct IWICBitmapSource **a6)
{
  HRESULT Instance; // edi
  void *v7; // ecx
  void *v10; // [esp+14h] [ebp-18h] BYREF
  LPVOID ppv[4]; // [esp+18h] [ebp-14h] BYREF
  int v12; // [esp+28h] [ebp-4h]

  ppv[0] = a2;
  *(_DWORD *)a4 = 0;
  if ( a2 )
  {
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)a2 + 4))(*(_DWORD *)(*(_DWORD *)a2 + 4), a2);
    a2 = ppv[0];
  }
  v12 = 0;
  if ( !a2 )
  {
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)ppv);
    Instance = CoCreateInstance(&CLSID_WICImagingFactory2, 0, 1u, &_GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70, ppv);
    if ( Instance < 0 )
      goto LABEL_10;
    a2 = ppv[0];
  }
  v10 = 0;
  LOBYTE(v12) = 1;
  Instance = (*(int (__thiscall **)(_DWORD, void *, int, _DWORD, _DWORD, void **))(*(_DWORD *)a2 + 84))(
               *(_DWORD *)(*(_DWORD *)a2 + 84),
               a2,
               a1,
               0,
               0,
               &v10);
  if ( Instance >= 0 )
    Instance = (**(int (__thiscall ***)(_DWORD, void *, GUID *, HBITMAP))v10)(
                 **(_DWORD **)v10,
                 v10,
                 &_GUID_00000120_a8f2_4877_ba0a_fd2b6645fb94,
                 a4);
  LOBYTE(v12) = 0;
  v7 = v10;
  if ( v10 )
  {
    v10 = 0;
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
  }
LABEL_10:
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)ppv);
  return Instance;
}
