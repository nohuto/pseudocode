/*
 * XREFs of ?SnapToLocation@SnapServiceProvider@@UAGJPAUIApplicationView@@W4SNAP_LOCATION@@W4SNAP_TO_LOCATION_FLAGS@@PAUtagRECT@@@Z @ 0x103896F0
 * Callers:
 *     ?SnapToLocation@SnapServiceProvider@@W3AGJPAUIApplicationView@@W4SNAP_LOCATION@@W4SNAP_TO_LOCATION_FLAGS@@PAUtagRECT@@@Z @ 0x10161B50 (-SnapToLocation@SnapServiceProvider@@W3AGJPAUIApplicationView@@W4SNAP_LOCATION@@W4SNAP_TO_LOCATI.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?IsTabletMode@TabletModeHelpers@@YG_NXZ @ 0x101E8656 (-IsTabletMode@TabletModeHelpers@@YG_NXZ.c)
 *     ?HandleDesktopModeSnapping@SnapServiceProvider@@AAEJPAUIApplicationView@@W4SNAP_LOCATION@@W4SNAP_TO_LOCATION_FLAGS@@PAUtagRECT@@@Z @ 0x1038928D (-HandleDesktopModeSnapping@SnapServiceProvider@@AAEJPAUIApplicationView@@W4SNAP_LOCATION@@W4SNAP.c)
 *     ?HandleTabletModeSnapping@SnapServiceProvider@@AAEJPAUIApplicationView@@W4SNAP_LOCATION@@PAUtagRECT@@@Z @ 0x103893BE (-HandleTabletModeSnapping@SnapServiceProvider@@AAEJPAUIApplicationView@@W4SNAP_LOCATION@@PAUtagR.c)
 */

void *__stdcall SnapServiceProvider::SnapToLocation(_DWORD *a1, int a2, int a3, char a4, _DWORD *a5)
{
  _DWORD *v5; // esi
  void *v6; // eax
  void *v7; // esi
  void *v9; // eax
  unsigned int v10; // [esp+0h] [ebp-28h]
  const char *v11; // [esp+4h] [ebp-24h]
  int v12; // [esp+8h] [ebp-20h]
  int retaddr; // [esp+2Ch] [ebp+4h]

  v5 = a1;
  if ( a5 )
  {
    *a5 = 0;
    a5[1] = 0;
    a5[2] = 0;
    a5[3] = 0;
    v5 = a1;
  }
  if ( TabletModeHelpers::IsTabletMode() )
  {
    v6 = SnapServiceProvider::HandleTabletModeSnapping(v5, a2, a3, (int)a5);
    v7 = v6;
    if ( (int)v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        57,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\snapcomponent\\lib\\snapserviceprovider.cpp",
        v6,
        v10,
        v11,
        v12);
      return v7;
    }
  }
  else
  {
    v9 = (void *)SnapServiceProvider::HandleDesktopModeSnapping(v5, a2, a3, a4, a5);
    v7 = v9;
    if ( (int)v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        61,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\snapcomponent\\lib\\snapserviceprovider.cpp",
        v9,
        v10,
        v11,
        v12);
      return v7;
    }
  }
  return 0;
}
