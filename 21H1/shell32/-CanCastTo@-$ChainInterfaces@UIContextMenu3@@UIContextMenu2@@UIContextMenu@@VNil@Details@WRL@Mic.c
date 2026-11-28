/*
 * XREFs of ?CanCastTo@?$ChainInterfaces@UIContextMenu3@@UIContextMenu2@@UIContextMenu@@VNil@Details@WRL@Microsoft@@V4567@V4567@V4567@V4567@V4567@V4567@@WRL@Microsoft@@IAEJABU_GUID@@PAPAX@Z @ 0x69C761F4
 * Callers:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U?$ImplementsMarker@VCWRLObjectWithSite@@@Details@23@U?$ChainInterfaces@UIContextMenu3@@UIContextMenu2@@UIContextMenu@@VNil@Details@WRL@Microsoft@@V4567@V4567@V4567@V4567@V4567@V4567@@23@UIShellExtInit@@UIFileOperationProgressSink@@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x69C76282 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U-$Impleme_ea_69C76282.c)
 * Callees:
 *     _InlineIsEqualGUID@8 @ 0x6993A8F0 (_InlineIsEqualGUID@8.c)
 */

int __thiscall Microsoft::WRL::ChainInterfaces<IContextMenu3,IContextMenu2,IContextMenu,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::CanCastTo(
        void *this,
        int a2,
        _DWORD *a3)
{
  const GUID *v5; // [esp+0h] [ebp-8h]
  const GUID *v6; // [esp+0h] [ebp-8h]
  const GUID *v7; // [esp+0h] [ebp-8h]
  const GUID *v8; // [esp+4h] [ebp-4h]
  const GUID *v9; // [esp+4h] [ebp-4h]
  const GUID *v10; // [esp+4h] [ebp-4h]

  if ( !InlineIsEqualGUID(v5, v8) && !InlineIsEqualGUID(v6, v9) && !InlineIsEqualGUID(v7, v10) )
    return -2147467262;
  *a3 = this;
  return 0;
}
