/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIShellItemFilter@@UIFileDialogEvents@@UICompositionManager@@UICachedFileUpdaterHost@@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x1032FCE5
 * Callers:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U?$ImplementsMarker@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIFilePickerInternal@@UIShellItemFilter@@UIFileDialogEvents@@UICompositionManager@@UICachedFileUpdaterHost@@@WRL@Microsoft@@@Details@23@VCPickerController@@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x1032FD4D (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U-$Impleme_ea_1032FD4D.c)
 * Callees:
 *     ?InlineIsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100C3D50 (-InlineIsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIFileDialogEvents@@UICompositionManager@@UICachedFileUpdaterHost@@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x1032FC1D (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIFileDialogEvents@@UIC.c)
 */

int __thiscall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IShellItemFilter,IFileDialogEvents,ICompositionManager,ICachedFileUpdaterHost>::CanCastTo(
        int this,
        _DWORD *a2,
        _DWORD *a3,
        int a4)
{
  _DWORD *v5; // ecx

  if ( !InlineIsEqualGUID(a2, &_GUID_2659b475_eeb8_48b7_8f07_b378810f48cf) )
    return Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IFileDialogEvents,ICompositionManager,ICachedFileUpdaterHost>::CanCastTo(
             (void *)(this + 4),
             v5,
             a3,
             (int)v5);
  *a3 = this;
  return 0;
}
