/*
 * XREFs of ?GetViewSizeConstraints@CompactOverlayPositioner@@AAEJPAUIApplicationView@@PAW4CompactOverlaySizeConstraints@ViewModePreferencesHelpers@@@Z @ 0x101EBFD4
 * Callers:
 *     ?ApplyStyleToView@CompactOverlayPositioner@@AAEJPAUIImmersiveMonitor@@PAUIApplicationView@@W4ViewStyleFlags@@PAUtagRECT@@@Z @ 0x101EA759 (-ApplyStyleToView@CompactOverlayPositioner@@AAEJPAUIImmersiveMonitor@@PAUIApplicationView@@W4Vie.c)
 *     ?ControlGainedHelper@CompactOverlayPositioner@@AAEJPAUIApplicationView@@0@Z @ 0x101EAF66 (-ControlGainedHelper@CompactOverlayPositioner@@AAEJPAUIApplicationView@@0@Z.c)
 *     ?ResizeView@CompactOverlayPositioner@@UAGJPAUIApplicationView@@UtagSIZE@@1@Z @ 0x101ED4F0 (-ResizeView@CompactOverlayPositioner@@UAGJPAUIApplicationView@@UtagSIZE@@1@Z.c)
 * Callees:
 *     ?SHIsSameObject@@YGHPAUIUnknown@@0@Z @ 0x100C1E77 (-SHIsSameObject@@YGHPAUIUnknown@@0@Z.c)
 */

int __thiscall CompactOverlayPositioner::GetViewSizeConstraints(
        CompactOverlayPositioner *this,
        int **a2,
        enum ViewModePreferencesHelpers::CompactOverlaySizeConstraints *a3)
{
  int v4; // edi
  int *v5; // esi

  v4 = 0;
  *(_DWORD *)a3 = 0;
  v5 = (int *)**((_DWORD **)this + 24);
  do
  {
    if ( v5 == *((int **)this + 24) )
      break;
    if ( SHIsSameObject((int **)v5[2], a2) )
    {
      v4 = 1;
      *(_DWORD *)a3 = v5[3];
    }
    v5 = (int *)*v5;
  }
  while ( !v4 );
  return 0;
}
