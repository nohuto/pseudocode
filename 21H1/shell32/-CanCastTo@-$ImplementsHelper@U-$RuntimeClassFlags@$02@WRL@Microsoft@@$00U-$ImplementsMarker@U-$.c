/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00U?$ImplementsMarker@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UISetItemValueProvider@Storage@Internal@Windows@@UIBindingPhaseHandler@567@UIItemImageInfo@@UIObjectWithWindow@@@WRL@Microsoft@@@Details@23@VCWRLObjectWithSite@@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x69BC8450
 * Callers:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIItemCommandServices@Storage@Internal@Windows@@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UISetItemValueProvider@Storage@Internal@Windows@@UIBindingPhaseHandler@567@UIItemImageInfo@@UIObjectWithWindow@@@23@VCWRLObjectWithSite@@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x69BC85E6 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIItemCommandServices@S.c)
 * Callees:
 *     _InlineIsEqualGUID@8 @ 0x6993A8F0 (_InlineIsEqualGUID@8.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIBindingPhaseHandler@Storage@Internal@Windows@@UIItemImageInfo@@UIObjectWithWindow@@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x69BC8516 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIBindingPhaseHandler@S.c)
 */

int __userpurge Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::Storage::ISetItemValueProvider,Windows::Internal::Storage::IBindingPhaseHandler,IItemImageInfo,IObjectWithWindow>>,CWRLObjectWithSite>::CanCastTo@<eax>(
        int a1@<ecx>,
        const GUID *a2@<ebx>,
        const GUID *a3@<edi>,
        int a4,
        _DWORD *a5,
        int a6)
{
  int v7; // ecx
  int result; // eax
  const GUID *v9; // [esp+0h] [ebp-4h]
  const GUID *savedregs; // [esp+4h] [ebp+0h]

  if ( InlineIsEqualGUID(v9, savedregs) )
  {
    *a5 = a1;
    return 0;
  }
  else
  {
    result = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Internal::Storage::IBindingPhaseHandler,IItemImageInfo,IObjectWithWindow>::CanCastTo(
               a1 + 4,
               v7,
               a5,
               v7);
    if ( result == -2147467262 )
    {
      if ( InlineIsEqualGUID(a3, a2) )
      {
        *a5 = a1 + 20;
        return 0;
      }
      else
      {
        return -2147467262;
      }
    }
  }
  return result;
}
