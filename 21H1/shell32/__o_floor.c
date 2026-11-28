/*
 * XREFs of __o_floor @ 0x6997CDB0
 * Callers:
 *     ?RelPixToPixel@DirectUI@@YGHH@Z @ 0x698CBD64 (-RelPixToPixel@DirectUI@@YGHH@Z.c)
 *     ?_UpdateTarget@CBrowserProgressAggregator@@AAEXPAV?$CDSA@U_GUID@@@@PAV?$CDPA@UIInfoBarMessage@@V?$CTContainer_PolicyUnOwned@UIInfoBarMessage@@@@@@@Z @ 0x699021FC (-_UpdateTarget@CBrowserProgressAggregator@@AAEXPAV-$CDSA@U_GUID@@@@PAV-$CDPA@UIInfoBarMessage@@V.c)
 *     ?GridToPhysicalPosition@IconLayoutEngine@@AAE?BUtagPOINT@@ABUtagPOINTF@@HAA_N@Z @ 0x6994D4B8 (-GridToPhysicalPosition@IconLayoutEngine@@AAE-BUtagPOINT@@ABUtagPOINTF@@HAA_N@Z.c)
 *     ?PhysicalToGridPositionOnWorkArea@IconLayoutEngine@@AAE?AUIconGridPosition@@ABUWorkAreaWithDPI@@IABUtagPOINT@@@Z @ 0x6994DB92 (-PhysicalToGridPositionOnWorkArea@IconLayoutEngine@@AAE-AUIconGridPosition@@ABUWorkAreaWithDPI@@.c)
 *     ?SliderPosFromIconSize@@YGHHHHHH@Z @ 0x69BADA58 (-SliderPosFromIconSize@@YGHHHHHH@Z.c)
 *     ?SliderPosFromViewMode@@YGHIH@Z @ 0x69BADAF6 (-SliderPosFromViewMode@@YGHIH@Z.c)
 *     ?ViewModeFromSliderPos@@YGHHPAW4FOLDERVIEWMODE@@PAHH@Z @ 0x69BADF5E (-ViewModeFromSliderPos@@YGHHPAW4FOLDERVIEWMODE@@PAHH@Z.c)
 *     ?ConvertHSBtoRGB@CColorizationColor@@CG?BVCRGBColor@@ABVCHSBColor@@@Z @ 0x69D0288B (-ConvertHSBtoRGB@CColorizationColor@@CG-BVCRGBColor@@ABVCHSBColor@@@Z.c)
 *     s_OnDrawItem @ 0x69D04C15 (s_OnDrawItem.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
double __cdecl _o_floor(double X)
{
  return _floor(X);
}
