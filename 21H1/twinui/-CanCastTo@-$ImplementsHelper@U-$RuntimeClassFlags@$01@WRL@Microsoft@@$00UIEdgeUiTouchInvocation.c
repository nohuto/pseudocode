/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIEdgeUiTouchInvocation@@UIEdgeUiDiscreteInvocation@@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x1023521C
 * Callers:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UIEdgeUiTouchInvocation@@UIEdgeUiDiscreteInvocation@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UIEdgeUiTouchInvocation@@UIEdgeUiDiscreteInvocation@@@123@ABU_GUID@@PAPAX@Z @ 0x10234FD7 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWR_ea_10234FD7.c)
 * Callees:
 *     ?InlineIsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100C3D50 (-InlineIsEqualGUID@@YGHABU_GUID@@0@Z.c)
 */

int __thiscall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IEdgeUiTouchInvocation,IEdgeUiDiscreteInvocation>::CanCastTo(
        char *this,
        _DWORD *a2,
        _DWORD *a3,
        int a4)
{
  _DWORD *v5; // ecx

  if ( InlineIsEqualGUID(a2, &_GUID_7e567aed_92f2_4ad4_be89_4be989ec6cef) )
  {
    *a3 = this;
    return 0;
  }
  if ( InlineIsEqualGUID(v5, &_GUID_dbe2131e_3ade_4b92_93aa_b54f672ab7a3) )
  {
    *a3 = this + 4;
    return 0;
  }
  return -2147467262;
}
