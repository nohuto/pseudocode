/*
 * XREFs of ?GetLayoutSizeFromType@@YG?AUSize@Foundation@Windows@@W4SPLASHSCREEN_IMAGE_TYPE@@@Z @ 0x103A8497
 * Callers:
 *     ?LoadSplashScreenImageWithWindow@@YGJPAUHWND__@@PBGW4SPLASHSCREEN_IMAGE_TYPE@@PAPAUHBITMAP__@@@Z @ 0x103A866A (-LoadSplashScreenImageWithWindow@@YGJPAUHWND__@@PBGW4SPLASHSCREEN_IMAGE_TYPE@@PAPAUHBITMAP__@@@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall GetLayoutSizeFromType(void *this)
{
  double v1; // st7
  float v3; // [esp+0h] [ebp-10h]

  if ( this )
  {
    if ( this == (void *)1 )
      v1 = 619.0;
    else
      v1 = 620.0;
  }
  else
  {
    v1 = 499.0;
  }
  v3 = v1;
  return LODWORD(v3);
}
