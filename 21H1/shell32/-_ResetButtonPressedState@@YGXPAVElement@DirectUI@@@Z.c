/*
 * XREFs of ?_ResetButtonPressedState@@YGXPAVElement@DirectUI@@@Z @ 0x69BEFED0
 * Callers:
 *     ?_OnInputExpando@CProperTreeModuleInner@@AAEHPAUInputEvent@DirectUI@@@Z @ 0x69BEFE1D (-_OnInputExpando@CProperTreeModuleInner@@AAEHPAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

void __thiscall _ResetButtonPressedState(DirectUI::Button *this)
{
  _DWORD *v2; // edi
  unsigned __int8 (__thiscall *v3)(_DWORD *, int); // esi
  int ClassInfoPtr; // eax

  v2 = (_DWORD *)(*(int (__thiscall **)(DirectUI::Button *))(*(_DWORD *)this + 140))(this);
  v3 = *(unsigned __int8 (__thiscall **)(_DWORD *, int))(*v2 + 40);
  ClassInfoPtr = DirectUI::Button::GetClassInfoPtr(*v2);
  if ( v3(v2, ClassInfoPtr) )
    DirectUI::Button::SetPressed(this, 0);
}
