/*
 * XREFs of ?SendPerfSQMNavPaneAction@@YGJPAVElement@DirectUI@@K@Z @ 0x698D9D6F
 * Callers:
 *     ?OnAfterExpand@CProperTreeHost@@UAGJPAUIShellItem@@@Z @ 0x698D95C0 (-OnAfterExpand@CProperTreeHost@@UAGJPAUIShellItem@@@Z.c)
 *     ?_NavigateTo@CProperTreeHost@@AAEJPAUIShellItem@@@Z @ 0x69BF6A35 (-_NavigateTo@CProperTreeHost@@AAEJPAUIShellItem@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SendSQMData@CProperTreeModuleInner@@QAEXK@Z @ 0x698D9DC5 (-SendSQMData@CProperTreeModuleInner@@QAEXK@Z.c)
 */

int __fastcall SendPerfSQMNavPaneAction(DirectUI::Element *a1, unsigned int a2)
{
  DirectUI::Element *Parent; // ebx
  struct DirectUI::IClassInfo *v3; // edi

  Parent = DirectUI::Element::GetParent(a1);
  if ( !Parent )
    return -2147467259;
  do
  {
    v3 = CProperTreeModuleInner::Class;
    if ( (struct DirectUI::IClassInfo *)(*(int (__thiscall **)(DirectUI::Element *))(*(_DWORD *)Parent + 140))(Parent) == v3 )
      break;
    Parent = DirectUI::Element::GetParent(Parent);
  }
  while ( Parent );
  if ( !Parent )
    return -2147467259;
  CProperTreeModuleInner::SendSQMData(Parent, a2);
  return 0;
}
