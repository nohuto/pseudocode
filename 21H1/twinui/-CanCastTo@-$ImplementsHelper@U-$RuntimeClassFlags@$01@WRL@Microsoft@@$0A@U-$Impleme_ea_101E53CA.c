/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U?$ImplementsMarker@VCWRLExecuteCommandBase@@@Details@23@UIInitializeCommand@@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x101E53CA
 * Callers:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLExecuteCommandBase@@UIInitializeCommand@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLExecuteCommandBase@@UIInitializeCommand@@@123@ABU_GUID@@PAPAX@Z @ 0x101E4EBF (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLExecuteComm.c)
 * Callees:
 *     _InlineIsEqualGUID@8 @ 0x100BFB9E (_InlineIsEqualGUID@8.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIObjectWithAssociationElement@@UIObjectWithSelection@@VCWRLObjectWithSite@@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x101E5357 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIObjectWithAssociation.c)
 */

int __userpurge Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CWRLExecuteCommandBase>,IInitializeCommand>::CanCastTo@<eax>(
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
    result = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectWithAssociationElement,IObjectWithSelection,CWRLObjectWithSite>::CanCastTo(
               (char *)(a1 + 4),
               v7,
               a5,
               v7);
    if ( result == -2147467262 )
    {
      if ( InlineIsEqualGUID(a3, a2) )
      {
        *a5 = a1 + 76;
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
