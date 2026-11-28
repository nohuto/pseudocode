/*
 * XREFs of ?MinimizeApp@CAppCrusher@@UAGJPAUIImmersiveApplication@@W4APPCRUSHER_MINIMIZE_FLAGS@@@Z @ 0x101B1DD0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetViewForApplication@ApplicationViewHelpers@@YGJPAUIUnknown@@PAUIImmersiveApplication@@PAPAUIApplicationView@@@Z @ 0x1009D34E (-GetViewForApplication@ApplicationViewHelpers@@YGJPAUIUnknown@@PAUIImmersiveApplication@@PAPAUIA.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$Make@VApplicationViewOperation@@$$V@Details@WRL@Microsoft@@YG?AV?$ComPtr@VApplicationViewOperation@@@12@XZ @ 0x101AFF34 (--$Make@VApplicationViewOperation@@$$V@Details@WRL@Microsoft@@YG-AV-$ComPtr@VApplicationViewOper.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIApplicationViewOperation@@UIApplicationViewTabOperation@Tabs@ComposableShell@Internal@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x101B2400 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIAppl_ea_101B2400.c)
 */

int __stdcall CAppCrusher::MinimizeApp(int a1, int a2, int a3)
{
  int ViewForApplication; // edi
  ApplicationViewOperation *v4; // esi
  struct IUnknown *v6; // [esp+0h] [ebp-Ch]
  ApplicationViewOperation *v7; // [esp+4h] [ebp-8h] BYREF
  struct IApplicationView **v8; // [esp+8h] [ebp-4h] BYREF

  v8 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v8);
  ViewForApplication = ApplicationViewHelpers::GetViewForApplication(
                         a2,
                         *(IUnknown **)(a1 + 16),
                         (ApplicationViewHelpers *)&v8,
                         v6,
                         v7,
                         v8);
  if ( ViewForApplication >= 0 )
  {
    Microsoft::WRL::Details::Make<ApplicationViewOperation,>(&v7);
    v4 = v7;
    if ( v7 )
    {
      *((_DWORD *)v7 + 10) = 1;
      ViewForApplication = (*((int (__thiscall **)(_DWORD, struct IApplicationView **, ApplicationViewOperation *))*v8
                            + 40))(
                             *((_DWORD *)*v8 + 40),
                             v8,
                             v4);
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IApplicationViewOperation,Windows::Internal::ComposableShell::Tabs::IApplicationViewTabOperation,Microsoft::WRL::FtmBase>::Release(v4);
    }
    else
    {
      ViewForApplication = -2147024882;
    }
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v8);
  return ViewForApplication;
}
