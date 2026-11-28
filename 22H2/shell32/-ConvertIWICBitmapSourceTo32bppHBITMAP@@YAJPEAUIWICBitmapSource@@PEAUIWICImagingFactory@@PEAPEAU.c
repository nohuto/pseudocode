/*
 * XREFs of ?ConvertIWICBitmapSourceTo32bppHBITMAP@@YAJPEAUIWICBitmapSource@@PEAUIWICImagingFactory@@PEAPEAUHBITMAP__@@@Z @ 0x18028E61C
 * Callers:
 *     ?_ScaleBitmap@@YAJPEAUHBITMAP__@@IPEAPEAU1@@Z @ 0x18028EF50 (-_ScaleBitmap@@YAJPEAUHBITMAP__@@IPEAPEAU1@@Z.c)
 *     ?GetHomeGroupUserTileBitmap@@YAJPEBGUtagSIZE@@W4WTS_CONTEXTFLAGS@@PEAPEAUHBITMAP__@@@Z @ 0x18053E394 (-GetHomeGroupUserTileBitmap@@YAJPEBGUtagSIZE@@W4WTS_CONTEXTFLAGS@@PEAPEAUHBITMAP__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?Convert32bppIWICBitmapSourceToHBITMAP@@YAJPEAUIWICBitmapSource@@PEAPEAUHBITMAP__@@@Z @ 0x18028E3C0 (-Convert32bppIWICBitmapSourceToHBITMAP@@YAJPEAUIWICBitmapSource@@PEAPEAUHBITMAP__@@@Z.c)
 *     ?ConvertIWICBitmapSourcePixelFormat@@YAJPEAUIWICBitmapSource@@U_GUID@@PEAUIWICImagingFactory@@PEAPEAU1@@Z @ 0x18028E508 (-ConvertIWICBitmapSourcePixelFormat@@YAJPEAUIWICBitmapSource@@U_GUID@@PEAUIWICImagingFactory@@PE.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ConvertIWICBitmapSourceTo32bppHBITMAP(
        struct IWICBitmapSource *a1,
        struct IWICImagingFactory *a2,
        HBITMAP *a3)
{
  int v4; // edi
  struct IWICBitmapSource *v5; // rbx
  struct _GUID v7; // [rsp+20h] [rbp-38h] BYREF
  struct IWICBitmapSource *v8; // [rsp+30h] [rbp-28h] BYREF

  *a3 = 0LL;
  v8 = 0LL;
  v7 = GUID_WICPixelFormat32bppBGRA;
  v4 = ConvertIWICBitmapSourcePixelFormat(a1, &v7, a2, &v8);
  v5 = v8;
  if ( v4 >= 0 )
    v4 = Convert32bppIWICBitmapSourceToHBITMAP(v8, a3);
  if ( v5 )
    ((void (__fastcall *)(struct IWICBitmapSource *))v5->lpVtbl->Release)(v5);
  return (unsigned int)v4;
}
