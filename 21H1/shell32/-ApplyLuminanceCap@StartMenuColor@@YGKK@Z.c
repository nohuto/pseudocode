/*
 * XREFs of ?ApplyLuminanceCap@StartMenuColor@@YGKK@Z @ 0x69D02825
 * Callers:
 *     ?_SetDWMAndImmersiveColor@CDesktopBrowser@@IAEXK@Z @ 0x69C66EA1 (-_SetDWMAndImmersiveColor@CDesktopBrowser@@IAEXK@Z.c)
 *     ?_ProcessColorBuckets@CAutoColorization@@AAEXABV?$CCoSimpleArray@PAVCPixelBucket@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PAVCPixelBucket@@@@@@@Z @ 0x69C8EFA9 (-_ProcessColorBuckets@CAutoColorization@@AAEXABV-$CCoSimpleArray@PAVCPixelBucket@@$0PPPPPPPO@V-$.c)
 *     ?v_WndProc@CAnimatedWallpaperWindow@@MAEJPAUHWND__@@IIJ@Z @ 0x69C90DE0 (-v_WndProc@CAnimatedWallpaperWindow@@MAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     <none>
 */

COLORREF __thiscall StartMenuColor::ApplyLuminanceCap(void *ecx0)
{
  WORD pwHue[2]; // [esp+0h] [ebp-Ch] BYREF
  WORD pwSaturation[2]; // [esp+4h] [ebp-8h] BYREF
  WORD pwLuminance; // [esp+8h] [ebp-4h] BYREF

  pwHue[0] = 0;
  pwLuminance = 0;
  pwSaturation[0] = 0;
  ColorRGBToHLS((COLORREF)ecx0, pwHue, &pwLuminance, pwSaturation);
  return ColorHLSToRGB(pwHue[0], 0x37u, pwSaturation[0]);
}
