/*
 * XREFs of ?OnInput@CProperTreeModuleInner@@UAEXPAUInputEvent@DirectUI@@@Z @ 0x69BEFC00
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnInputExpando@CProperTreeModuleInner@@AAEHPAUInputEvent@DirectUI@@@Z @ 0x69BEFE1D (-_OnInputExpando@CProperTreeModuleInner@@AAEHPAUInputEvent@DirectUI@@@Z.c)
 */

void __thiscall CProperTreeModuleInner::OnInput(CProperTreeModuleInner *this, struct DirectUI::InputEvent *a2)
{
  int v3; // ecx
  int v4; // eax

  v3 = *((_DWORD *)this + 45);
  if ( !v3
    || (v4 = *((_DWORD *)this + 44)) == 0
    || *(_DWORD *)a2 != v4 && *(_DWORD *)a2 != v3
    || !CProperTreeModuleInner::_OnInputExpando(this, a2) )
  {
    DirectUI::Element::OnInput(this, a2);
  }
}
