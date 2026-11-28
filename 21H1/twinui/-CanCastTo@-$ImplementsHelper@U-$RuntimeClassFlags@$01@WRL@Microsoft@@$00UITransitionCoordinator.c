/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UITransitionCoordinator@@UITabletModeChangeListener@@UITimerCallback@@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x103BA69E
 * Callers:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U?$ImplementsMarker@VCImmersiveShellComponentWithSite@@@Details@23@UITransitionCoordinator@@UITabletModeChangeListener@@UITimerCallback@@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x103BA729 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U-$Impleme_ea_103BA729.c)
 * Callees:
 *     _InlineIsEqualGUID@8 @ 0x100BFB9E (_InlineIsEqualGUID@8.c)
 */

int __thiscall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITransitionCoordinator,ITabletModeChangeListener,ITimerCallback>::CanCastTo(
        char *this,
        int a2,
        _DWORD *a3,
        int a4)
{
  _DWORD *v5; // ecx
  const GUID *v7; // [esp+0h] [ebp-4h]
  const GUID *savedregs; // [esp+4h] [ebp+0h]

  if ( InlineIsEqualGUID(v7, savedregs)
    || (this += 4, *v5 == -2030348378)
    && v5[1] == *(_DWORD *)&_GUID_86fb57a6_3c81_4f40_a971_6280be4e526e.Data2
    && v5[2] == *(_DWORD *)_GUID_86fb57a6_3c81_4f40_a971_6280be4e526e.Data4
    && v5[3] == *(_DWORD *)&_GUID_86fb57a6_3c81_4f40_a971_6280be4e526e.Data4[4] )
  {
    *a3 = this;
    return 0;
  }
  if ( *v5 == -410872337
    && v5[1] == *(_DWORD *)&_GUID_e78295ef_4439_494f_9d40_16e91a4cbf03.Data2
    && v5[2] == *(_DWORD *)_GUID_e78295ef_4439_494f_9d40_16e91a4cbf03.Data4
    && v5[3] == *(_DWORD *)&_GUID_e78295ef_4439_494f_9d40_16e91a4cbf03.Data4[4] )
  {
    *a3 = this + 4;
    return 0;
  }
  return -2147467262;
}
