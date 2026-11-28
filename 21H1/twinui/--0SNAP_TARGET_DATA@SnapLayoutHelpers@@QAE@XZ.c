/*
 * XREFs of ??0SNAP_TARGET_DATA@SnapLayoutHelpers@@QAE@XZ @ 0x103856B0
 * Callers:
 *     ?OnGetWindowArrangementRects@CShellSnapComponent@@UAGJPAUIApplicationView@@UtagPOINT@@IKKPAUtagRECT@@2@Z @ 0x10386390 (-OnGetWindowArrangementRects@CShellSnapComponent@@UAGJPAUIApplicationView@@UtagPOINT@@IKKPAUtagR.c)
 *     ?DetermineSnapRegionFromPoint@SnapLayoutHelpers@@YG?AW4SnapRegion@@ABUCPoint@Geometry@@PAUIImmersiveMonitor@@_N@Z @ 0x1038BAD4 (-DetermineSnapRegionFromPoint@SnapLayoutHelpers@@YG-AW4SnapRegion@@ABUCPoint@Geometry@@PAUIImmer.c)
 *     ?GetRectForRegion@SnapLayoutHelpers@@YGJW4SnapRegion@@PAUISnappedWindow@@W4SnapLayoutFlags@1@PAUIImmersiveMonitor@@ABV?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@PAUtagRECT@@5PAUSMART_FILL_OUTPUT@1@@Z @ 0x1038BDF3 (-GetRectForRegion@SnapLayoutHelpers@@YGJW4SnapRegion@@PAUISnappedWindow@@W4SnapLayoutFlags@1@PAU.c)
 * Callees:
 *     ?Reset@SNAP_TARGET_DATA@SnapLayoutHelpers@@QAEXXZ @ 0x10386A4A (-Reset@SNAP_TARGET_DATA@SnapLayoutHelpers@@QAEXXZ.c)
 */

SnapLayoutHelpers::SNAP_TARGET_DATA *__thiscall SnapLayoutHelpers::SNAP_TARGET_DATA::SNAP_TARGET_DATA(
        SnapLayoutHelpers::SNAP_TARGET_DATA *this)
{
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 8) = 0;
  SnapLayoutHelpers::SNAP_TARGET_DATA::Reset(this);
  return this;
}
