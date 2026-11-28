/*
 * XREFs of ?CanCastTo@?$ChainInterfaces@UICommDlgBrowser3@@UICommDlgBrowser2@@UICommDlgBrowser@@VNil@Details@WRL@Microsoft@@V4567@V4567@V4567@V4567@V4567@V4567@@WRL@Microsoft@@IAEJABU_GUID@@PAPAX@Z @ 0x1032F83B
 * Callers:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U?$ImplementsMarker@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIFilePickerInternal@@UIShellItemFilter@@UIFileDialogEvents@@UICompositionManager@@UICachedFileUpdaterHost@@@WRL@Microsoft@@@Details@23@VCPickerController@@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x1032FD4D (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U-$Impleme_ea_1032FD4D.c)
 * Callees:
 *     ?InlineIsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100C3D50 (-InlineIsEqualGUID@@YGHABU_GUID@@0@Z.c)
 */

int __thiscall Microsoft::WRL::ChainInterfaces<ICommDlgBrowser3,ICommDlgBrowser2,ICommDlgBrowser,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::CanCastTo(
        void *this,
        _DWORD *a2,
        _DWORD *a3)
{
  _DWORD *v4; // ecx
  _DWORD *v5; // ecx

  if ( !InlineIsEqualGUID(a2, &_GUID_c8ad25a1_3294_41ee_8165_71174bd01c57)
    && !InlineIsEqualGUID(v4, &_GUID_10339516_2894_11d2_9039_00c04f8eeb3e)
    && !InlineIsEqualGUID(v5, &_GUID_000214f1_0000_0000_c000_000000000046) )
  {
    return -2147467262;
  }
  *a3 = this;
  return 0;
}
