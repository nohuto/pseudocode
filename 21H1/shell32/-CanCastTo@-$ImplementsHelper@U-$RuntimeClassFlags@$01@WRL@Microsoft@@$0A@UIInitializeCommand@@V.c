/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@UIInitializeCommand@@VCWRLExecuteCommandBase@@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x69BDB019
 * Callers:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIInitializeCommand@@VCWRLExecuteCommandBase@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIInitializeCommand@@VCWRLExecuteCommandBase@@@123@ABU_GUID@@PAPAX@Z @ 0x69BDAC91 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIInitializeComm.c)
 * Callees:
 *     _InlineIsEqualGUID@8 @ 0x6993A8F0 (_InlineIsEqualGUID@8.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIObjectWithAssociationElement@@UIObjectWithSelection@@VCWRLObjectWithSite@@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x69BD98F1 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIObjectWithAssociation.c)
 */

int __thiscall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,IInitializeCommand,CWRLExecuteCommandBase>::CanCastTo(
        char *this,
        int a2,
        char **a3,
        int a4)
{
  int result; // eax
  int v6; // ecx
  const GUID *v7; // [esp+0h] [ebp-4h]
  const GUID *v8; // [esp+0h] [ebp-4h]
  const GUID *savedregs; // [esp+4h] [ebp+0h]
  const GUID *savedregsa; // [esp+4h] [ebp+0h]

  if ( InlineIsEqualGUID(v7, savedregs) || (this += 4, InlineIsEqualGUID(v8, savedregsa)) )
  {
    *a3 = this;
    return 0;
  }
  else
  {
    result = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectWithAssociationElement,IObjectWithSelection,CWRLObjectWithSite>::CanCastTo(
               this + 4,
               v6,
               a3,
               v6);
    if ( result == -2147467262 )
      return -2147467262;
  }
  return result;
}
