/*
 * XREFs of ?IsQuadrantRegion@SnapLayoutHelpers@@YG_NW4SnapRegion@@@Z @ 0x1038C509
 * Callers:
 *     ?GetSnappedWindowsOnMonitor@CSnappedWindowModel@@UAGJPAUIImmersiveMonitor@@W4SnappedWindowFlags@@PAV?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@@Z @ 0x100DCD80 (-GetSnappedWindowsOnMonitor@CSnappedWindowModel@@UAGJPAUIImmersiveMonitor@@W4SnappedWindowFlags@.c)
 *     ?ExtendIfTopAlignedQuadrant@SnapLayoutHelpers@@YG?AUCRect@Geometry@@PAUIApplicationView@@ABU23@1@Z @ 0x1038BB4F (-ExtendIfTopAlignedQuadrant@SnapLayoutHelpers@@YG-AUCRect@Geometry@@PAUIApplicationView@@ABU23@1.c)
 *     ?GetRectForRegion@SnapLayoutHelpers@@YGJW4SnapRegion@@PAUISnappedWindow@@W4SnapLayoutFlags@1@PAUIImmersiveMonitor@@ABV?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@PAUtagRECT@@5PAUSMART_FILL_OUTPUT@1@@Z @ 0x1038BDF3 (-GetRectForRegion@SnapLayoutHelpers@@YGJW4SnapRegion@@PAUISnappedWindow@@W4SnapLayoutFlags@1@PAU.c)
 *     ?IsValidSnapRegion@SnapLayoutHelpers@@YG_NW4SnapRegion@@@Z @ 0x1038C852 (-IsValidSnapRegion@SnapLayoutHelpers@@YG_NW4SnapRegion@@@Z.c)
 * Callees:
 *     <none>
 */

bool __thiscall SnapLayoutHelpers::IsQuadrantRegion(void *this)
{
  bool result; // al

  result = 1;
  if ( this != (void *)1 && this != (void *)3 && this != (void *)7 )
    return this == (void *)5;
  return result;
}
