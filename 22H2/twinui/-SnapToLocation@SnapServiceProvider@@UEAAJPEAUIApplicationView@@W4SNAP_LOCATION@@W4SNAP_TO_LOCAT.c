/*
 * XREFs of ?SnapToLocation@SnapServiceProvider@@UEAAJPEAUIApplicationView@@W4SNAP_LOCATION@@W4SNAP_TO_LOCATION_FLAGS@@PEAUtagRECT@@@Z @ 0x1803A0C70
 * Callers:
 *     ?SnapToLocation@SnapServiceProvider@@W7EAAJPEAUIApplicationView@@W4SNAP_LOCATION@@W4SNAP_TO_LOCATION_FLAGS@@PEAUtagRECT@@@Z @ 0x1800F3120 (-SnapToLocation@SnapServiceProvider@@W7EAAJPEAUIApplicationView@@W4SNAP_LOCATION@@W4SNAP_TO_LOCA.c)
 * Callees:
 *     ?IsTabletMode@TabletModeHelpers@@YA_NXZ @ 0x1800083F8 (-IsTabletMode@TabletModeHelpers@@YA_NXZ.c)
 *     ?IsPPIEdition@@YA_NXZ @ 0x180021A80 (-IsPPIEdition@@YA_NXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?HandleSnapWithWin32VtcLayoutOperation@SnapServiceProvider@@AEAAJPEAUIApplicationView@@@Z @ 0x1800CA6CC (-HandleSnapWithWin32VtcLayoutOperation@SnapServiceProvider@@AEAAJPEAUIApplicationView@@@Z.c)
 *     ?ShouldSnapBeHandledByWin32VtcLayoutOperation@SnapServiceProvider@@AEAA_NPEAUIApplicationView@@@Z @ 0x1800CA854 (-ShouldSnapBeHandledByWin32VtcLayoutOperation@SnapServiceProvider@@AEAA_NPEAUIApplicationView@@@.c)
 *     ?HandleDesktopModeSnapping@SnapServiceProvider@@AEAAJPEAUIApplicationView@@W4SNAP_LOCATION@@W4SNAP_TO_LOCATION_FLAGS@@PEAUtagRECT@@@Z @ 0x1803A0768 (-HandleDesktopModeSnapping@SnapServiceProvider@@AEAAJPEAUIApplicationView@@W4SNAP_LOCATION@@W4SN.c)
 *     ?HandleTabletModeSnapping@SnapServiceProvider@@AEAAJPEAUIApplicationView@@W4SNAP_LOCATION@@PEAUtagRECT@@@Z @ 0x1803A08BC (-HandleTabletModeSnapping@SnapServiceProvider@@AEAAJPEAUIApplicationView@@W4SNAP_LOCATION@@PEAUt.c)
 */

__int64 __fastcall SnapServiceProvider::SnapToLocation(
        SnapServiceProvider *a1,
        struct IApplicationView *a2,
        int a3,
        char a4,
        tagRECT *a5)
{
  int v9; // ebx
  __int64 v10; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( a5 )
    *a5 = 0LL;
  if ( TabletModeHelpers::IsTabletMode(a1, a2) )
  {
    if ( IsPPIEdition() && SnapServiceProvider::ShouldSnapBeHandledByWin32VtcLayoutOperation(a1, a2) )
    {
      v9 = SnapServiceProvider::HandleSnapWithWin32VtcLayoutOperation(a1, a2);
      if ( v9 < 0 )
      {
        v10 = 63LL;
LABEL_8:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v10,
          (__int64)"shell\\twinui\\snapcomponent\\lib\\snapserviceprovider.cpp",
          (const char *)(unsigned int)v9);
        return (unsigned int)v9;
      }
    }
    else
    {
      v9 = SnapServiceProvider::HandleTabletModeSnapping((__int64)a1, (__int64)a2, a3, (__int64)a5);
      if ( v9 < 0 )
      {
        v10 = 67LL;
        goto LABEL_8;
      }
    }
  }
  else
  {
    v9 = SnapServiceProvider::HandleDesktopModeSnapping((__int64)a1, a2, a3, a4, a5);
    if ( v9 < 0 )
    {
      v10 = 72LL;
      goto LABEL_8;
    }
  }
  return 0LL;
}
