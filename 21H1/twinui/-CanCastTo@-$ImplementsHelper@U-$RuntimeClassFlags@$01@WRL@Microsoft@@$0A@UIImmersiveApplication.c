/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@UIImmersiveApplicationNotification@@UILockScreenAppRunningCallback@@UIDesktopVisibilityChangesNotification@@VFtmBase@23@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x103C5D89
 * Callers:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIImmersiveApplicationNotification@@UILockScreenAppRunningCallback@@UIDesktopVisibilityChangesNotification@@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIImmersiveApplicationNotification@@UILockScreenAppRunningCallback@@UIDesktopVisibilityChangesNotification@@VFtmBase@23@@123@ABU_GUID@@PAPAX@Z @ 0x103C51C1 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIIm_ea_103C51C1.c)
 * Callees:
 *     ?InlineIsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100C3D50 (-InlineIsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UILockScreenAppRunningCallback@@UIDesktopVisibilityChangesNotification@@VFtmBase@23@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x103C5D55 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00UILockScreenAppRunningC.c)
 */

int __thiscall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,IImmersiveApplicationNotification,ILockScreenAppRunningCallback,IDesktopVisibilityChangesNotification,Microsoft::WRL::FtmBase>::CanCastTo(
        int this,
        _DWORD *a2,
        void **a3,
        int a4)
{
  _DWORD *v5; // ecx

  if ( !InlineIsEqualGUID(a2, &_GUID_e23730be_13f1_4f0b_88ab_76d5e3beb5b7) )
    return Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ILockScreenAppRunningCallback,IDesktopVisibilityChangesNotification,Microsoft::WRL::FtmBase>::CanCastTo(
             (void *)(this + 4),
             v5,
             a3,
             (int)v5);
  *a3 = (void *)this;
  return 0;
}
