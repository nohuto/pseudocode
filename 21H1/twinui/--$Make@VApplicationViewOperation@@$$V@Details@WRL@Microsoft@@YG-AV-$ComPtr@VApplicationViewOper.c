/*
 * XREFs of ??$Make@VApplicationViewOperation@@$$V@Details@WRL@Microsoft@@YG?AV?$ComPtr@VApplicationViewOperation@@@12@XZ @ 0x101AFF34
 * Callers:
 *     ?MinimizeApp@CAppCrusher@@UAGJPAUIImmersiveApplication@@W4APPCRUSHER_MINIMIZE_FLAGS@@@Z @ 0x101B1DD0 (-MinimizeApp@CAppCrusher@@UAGJPAUIImmersiveApplication@@W4APPCRUSHER_MINIMIZE_FLAGS@@@Z.c)
 *     ?_CleanUpTitleBarState@CShellChromeControls@@AAEJPAUIImmersiveApplication@@@Z @ 0x101E87DC (-_CleanUpTitleBarState@CShellChromeControls@@AAEJPAUIImmersiveApplication@@@Z.c)
 *     ?ApplyStyleToView@CompactOverlayPositioner@@AAEJPAUIImmersiveMonitor@@PAUIApplicationView@@W4ViewStyleFlags@@PAUtagRECT@@@Z @ 0x101EA759 (-ApplyStyleToView@CompactOverlayPositioner@@AAEJPAUIImmersiveMonitor@@PAUIApplicationView@@W4Vie.c)
 *     ?HandleDesktopModeSnapping@SnapServiceProvider@@AAEJPAUIApplicationView@@W4SNAP_LOCATION@@W4SNAP_TO_LOCATION_FLAGS@@PAUtagRECT@@@Z @ 0x1038928D (-HandleDesktopModeSnapping@SnapServiceProvider@@AAEJPAUIApplicationView@@W4SNAP_LOCATION@@W4SNAP.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     _memset @ 0x10127BEE (_memset.c)
 *     ??0ApplicationViewOperation@@QAE@XZ @ 0x101B07FA (--0ApplicationViewOperation@@QAE@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIApplicationViewOperation@@UIApplicationViewTabOperation@Tabs@ComposableShell@Internal@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x101B2400 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIAppl_ea_101B2400.c)
 */

ApplicationViewOperation **__thiscall Microsoft::WRL::Details::Make<ApplicationViewOperation,>(
        ApplicationViewOperation **this)
{
  ApplicationViewOperation *v2; // eax
  ApplicationViewOperation *v3; // esi
  ApplicationViewOperation *v4; // esi
  size_t v6; // [esp-4h] [ebp-10h]

  *this = 0;
  v2 = (ApplicationViewOperation *)operator new(0xE0u);
  v3 = v2;
  if ( v2 )
  {
    LODWORD(v6) = 224;
    memset(v2, 0, v6);
    v4 = ApplicationViewOperation::ApplicationViewOperation(v3);
    if ( *this )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IApplicationViewOperation,Windows::Internal::ComposableShell::Tabs::IApplicationViewTabOperation,Microsoft::WRL::FtmBase>::Release(*this);
    *this = v4;
  }
  return this;
}
