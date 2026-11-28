/*
 * XREFs of ?_UpdateRadioButton@CStatusBarModuleInner@@AAEXPAVElement@DirectUI@@H@Z @ 0x698E1090
 * Callers:
 *     ?_UpdateViewButtons@CStatusBarModuleInner@@AAEXXZ @ 0x698E0FB8 (-_UpdateViewButtons@CStatusBarModuleInner@@AAEXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$IsSubclassOf@VButton@DirectUI@@@@YGHPAVElement@DirectUI@@@Z @ 0x698DABFE (--$IsSubclassOf@VButton@DirectUI@@@@YGHPAVElement@DirectUI@@@Z.c)
 *     ??$IsSubclassOf@VSelector@DirectUI@@@@YGHPAVElement@DirectUI@@@Z @ 0x698E1123 (--$IsSubclassOf@VSelector@DirectUI@@@@YGHPAVElement@DirectUI@@@Z.c)
 */

void __thiscall CStatusBarModuleInner::_UpdateRadioButton(
        CStatusBarModuleInner *this,
        struct DirectUI::Element *a2,
        char a3)
{
  DirectUI::Element *v3; // ebx
  struct DirectUI::Element *Parent; // eax
  DirectUI::Selector *v5; // edi
  struct DirectUI::Element *v6; // [esp+Ch] [ebp-4h]

  v3 = 0;
  if ( a2 && IsSubclassOf<DirectUI::Button>(a2) )
    v3 = a2;
  DirectUI::Element::SetEnabled(v3, (a3 & 3) == 0);
  Parent = DirectUI::Element::GetParent(v3);
  v5 = 0;
  v6 = Parent;
  if ( Parent && IsSubclassOf<DirectUI::Selector>(Parent) )
    v5 = v6;
  if ( (a3 & 8) != 0 && DirectUI::Element::GetEnabled(v3) )
  {
    (*(void (__thiscall **)(DirectUI::Selector *, DirectUI::Element *))(*(_DWORD *)v5 + 180))(v5, v3);
  }
  else if ( DirectUI::Selector::GetSelection(v5) == a2 )
  {
    (*(void (__thiscall **)(DirectUI::Selector *, _DWORD))(*(_DWORD *)v5 + 180))(v5, 0);
  }
}
