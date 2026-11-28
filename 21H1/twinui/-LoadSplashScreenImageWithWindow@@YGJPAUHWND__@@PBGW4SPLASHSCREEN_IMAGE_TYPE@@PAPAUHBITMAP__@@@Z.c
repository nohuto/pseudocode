/*
 * XREFs of ?LoadSplashScreenImageWithWindow@@YGJPAUHWND__@@PBGW4SPLASHSCREEN_IMAGE_TYPE@@PAPAUHBITMAP__@@@Z @ 0x103A866A
 * Callers:
 *     _lambda_045d73d8a49b8374987cf7d258d282ff_::operator() @ 0x103A642F (_lambda_045d73d8a49b8374987cf7d258d282ff_--operator().c)
 * Callees:
 *     ?GetLayoutSizeFromType@@YG?AUSize@Foundation@Windows@@W4SPLASHSCREEN_IMAGE_TYPE@@@Z @ 0x103A8497 (-GetLayoutSizeFromType@@YG-AUSize@Foundation@Windows@@W4SPLASHSCREEN_IMAGE_TYPE@@@Z.c)
 *     ?LoadSplashScreenImageForRect@@YGJPBGABURect@Foundation@Windows@@PAPAUHBITMAP__@@@Z @ 0x103A84E1 (-LoadSplashScreenImageForRect@@YGJPBGABURect@Foundation@Windows@@PAPAUHBITMAP__@@@Z.c)
 *     ?GetPhysicalImageLocation@CBasicSplashScreenLayout@SplashScreen@@UAE?AURect@Foundation@Windows@@XZ @ 0x103ED040 (-GetPhysicalImageLocation@CBasicSplashScreenLayout@SplashScreen@@UAE-AURect@Foundation@Windows@@.c)
 */

HRESULT __fastcall LoadSplashScreenImageWithWindow(int a1, const unsigned __int16 *a2, void *a3, unsigned __int16 *a4)
{
  HBITMAP *v5; // edx
  struct IWICBitmapSourceVtbl *PhysicalImageLocation; // eax
  const struct Windows::Foundation::Rect *v8; // [esp+0h] [ebp-30h]
  HBITMAP *v9[6]; // [esp+4h] [ebp-2Ch] BYREF
  _BYTE v10[16]; // [esp+1Ch] [ebp-14h] BYREF
  int v11; // [esp+2Ch] [ebp-4h] BYREF

  v11 = 100;
  GetScaleFactorForWindow(a1, &v11);
  v9[3] = 0;
  v9[4] = 0;
  v9[1] = (HBITMAP *)GetLayoutSizeFromType(a3);
  v9[5] = (HBITMAP *)v11;
  v9[0] = (HBITMAP *)&SplashScreen::CBasicSplashScreenLayout::`vftable';
  v9[2] = v5;
  PhysicalImageLocation = (struct IWICBitmapSourceVtbl *)SplashScreen::CBasicSplashScreenLayout::GetPhysicalImageLocation(
                                                           v9,
                                                           v10);
  return LoadSplashScreenImageForRect(PhysicalImageLocation, a2, (HBITMAP *)a4, v8, v9[0]);
}
