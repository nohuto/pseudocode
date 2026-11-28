/*
 * XREFs of ?GetScaledHBitmap@BannerData@Banners@FileExplorer@Windows@Microsoft@@ABEJPAUHBITMAP__@@UtagSIZE@@PAPAU6@@Z @ 0x69D09E21
 * Callers:
 *     ?GetBackgroundBitmap@BannerData@Banners@FileExplorer@Windows@Microsoft@@QBEJUtagSIZE@@PAPAUHBITMAP__@@@Z @ 0x69D09A24 (-GetBackgroundBitmap@BannerData@Banners@FileExplorer@Windows@Microsoft@@QBEJUtagSIZE@@PAPAUHBITM.c)
 *     ?GetLogoBitmap@BannerData@Banners@FileExplorer@Windows@Microsoft@@QBEJUtagSIZE@@PAPAUHBITMAP__@@@Z @ 0x69D09DF6 (-GetLogoBitmap@BannerData@Banners@FileExplorer@Windows@Microsoft@@QBEJUtagSIZE@@PAPAUHBITMAP__@@.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?ConvertHBITMAPToWICBitmap@@YGJPAUIWICImagingFactory@@PAUHBITMAP__@@W4WICBitmapAlphaChannelOption@@PAPAUIWICBitmapSource@@@Z @ 0x69968202 (-ConvertHBITMAPToWICBitmap@@YGJPAUIWICImagingFactory@@PAUHBITMAP__@@W4WICBitmapAlphaChannelOptio.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?ConvertWICBitmapToHBITMAP@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@PAPAUHBITMAP__@@@Z @ 0x69C4418C (-ConvertWICBitmapToHBITMAP@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@PAPAUHBITMAP__@@@Z.c)
 *     ?ScaleImageWithWIC@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@UtagSIZE@@_NPAPAU2@@Z @ 0x69C44A4C (-ScaleImageWithWIC@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@UtagSIZE@@_NPAPAU2@@Z.c)
 */

void *__thiscall Microsoft::Windows::FileExplorer::Banners::BannerData::GetScaledHBitmap(
        Microsoft::Windows::FileExplorer::Banners::BannerData *this,
        HBITMAP a2,
        struct tagSIZE a3,
        HBITMAP *a4)
{
  void *Instance; // eax
  struct IWICImagingFactory *v5; // ecx
  void *v6; // edi
  void *v7; // eax
  struct IWICBitmapSourceVtbl *lpVtbl; // esi
  int unused; // eax
  enum WICBitmapAlphaChannelOption v11; // [esp+0h] [ebp-2Ch]
  unsigned int v12; // [esp+0h] [ebp-2Ch]
  struct IWICBitmapSource *v13; // [esp+0h] [ebp-2Ch]
  struct IWICBitmapSource **v14; // [esp+4h] [ebp-28h]
  struct IWICBitmapSource **v15; // [esp+4h] [ebp-28h]
  char *v16; // [esp+4h] [ebp-28h]
  int v17; // [esp+8h] [ebp-24h]
  struct IWICBitmapSource v18; // [esp+10h] [ebp-1Ch] BYREF
  HBITMAP__ v19; // [esp+14h] [ebp-18h] BYREF
  LPVOID ppv[4]; // [esp+18h] [ebp-14h] BYREF
  int v21; // [esp+28h] [ebp-4h]

  ppv[0] = 0;
  *(_DWORD *)a3.cx = 0;
  v21 = 0;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)ppv);
  Instance = (void *)CoCreateInstance(
                       &CLSID_WICImagingFactory2,
                       0,
                       1u,
                       &_GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
                       ppv);
  v6 = Instance;
  if ( (int)Instance >= 0 )
  {
    v19.unused = 0;
    LOBYTE(v21) = 1;
    v7 = (void *)ConvertHBITMAPToWICBitmap((int)a2, ppv[0], v5, &v19, v11, v14);
    v6 = v7;
    if ( (int)v7 >= 0 )
    {
      v18.lpVtbl = 0;
      LOBYTE(v21) = 2;
      v6 = (void *)ScaleImageWithWIC(
                     v19.unused,
                     (struct IWICImagingFactory *)ppv[0],
                     0,
                     &v18,
                     (struct tagSIZE)__PAIR64__((unsigned int)a4, a3.cy),
                     v12,
                     v15);
      if ( (int)v6 >= 0
        && (lpVtbl = v18.lpVtbl,
            v6 = (void *)ConvertWICBitmapToHBITMAP(
                           (int)v18.lpVtbl,
                           (struct IWICImagingFactory *)ppv[0],
                           (HBITMAP *)a3.cx,
                           v13,
                           (HBITMAP *)v16),
            (int)v6 >= 0) )
      {
        v6 = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"shell\\shell32\\banners\\datamodel.cpp",
          v6,
          (unsigned int)v13,
          v16,
          v17);
        lpVtbl = v18.lpVtbl;
      }
      LOBYTE(v21) = 1;
      if ( lpVtbl )
        (*((void (__thiscall **)(_DWORD, struct IWICBitmapSourceVtbl *))lpVtbl->QueryInterface + 2))(
          *((_DWORD *)lpVtbl->QueryInterface + 2),
          lpVtbl);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\banners\\datamodel.cpp",
        v7,
        v12,
        (const char *)v15,
        v17);
    }
    LOBYTE(v21) = 0;
    unused = v19.unused;
    if ( v19.unused )
    {
      v19.unused = 0;
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)unused + 8))(*(_DWORD *)(*(_DWORD *)unused + 8), unused);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\banners\\datamodel.cpp",
      Instance,
      v11,
      (const char *)v14,
      v17);
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)ppv);
  return v6;
}
