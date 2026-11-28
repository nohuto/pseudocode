/*
 * XREFs of ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UIEdgeUiHint@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UIEdgeUiHint@@@123@ABU_GUID@@PAPAX@Z @ 0x100FC9D7
 * Callers:
 *     ?EdgeUiHint_CreateInstance@@YGJW4EDGEUI_INDEX@@ABU_GUID@@PAPAX@Z @ 0x100FC95E (-EdgeUiHint_CreateInstance@@YGJW4EDGEUI_INDEX@@ABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UIEdgeUiHint@@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x100FC9C0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_100FC9C0.c)
 * Callees:
 *     ?InlineIsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100C3D50 (-InlineIsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIObjectWithSite@@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x100C499E (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIObjectWithSite@@@Deta.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiHint>>(
        char *a1,
        _DWORD *a2,
        char **a3)
{
  int v5; // ecx
  int CanCastTo; // edi

  *a3 = 0;
  if ( !InlineIsEqualGUID(a2, &_GUID_00000000_0000_0000_c000_000000000046) )
  {
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectWithSite>::CanCastTo(
                  a1,
                  a2,
                  a3,
                  v5);
    if ( CanCastTo == -2147467262 )
    {
      if ( InlineIsEqualGUID(a2, &_GUID_d974de47_45d3_49fb_aee2_3c70b62a302d) )
      {
        CanCastTo = 0;
        *a3 = a1 + 12;
LABEL_5:
        (*(void (__thiscall **)(_DWORD, char *))(*(_DWORD *)*a3 + 4))(*(_DWORD *)(*(_DWORD *)*a3 + 4), *a3);
        return CanCastTo;
      }
      CanCastTo = -2147467262;
    }
    if ( CanCastTo < 0 )
      return CanCastTo;
    goto LABEL_5;
  }
  *a3 = a1;
  (*(void (__thiscall **)(_DWORD, char *))(*(_DWORD *)a1 + 4))(*(_DWORD *)(*(_DWORD *)a1 + 4), a1);
  return 0;
}
