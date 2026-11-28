/*
 * XREFs of ?_OnInputExpando@CProperTreeModuleInner@@AAEHPAUInputEvent@DirectUI@@@Z @ 0x69BEFE1D
 * Callers:
 *     ?OnInput@CProperTreeModuleInner@@UAEXPAUInputEvent@DirectUI@@@Z @ 0x69BEFC00 (-OnInput@CProperTreeModuleInner@@UAEXPAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_ExpandFolders@CProperTreeModuleInner@@AAEXH@Z @ 0x698F9D7A (-_ExpandFolders@CProperTreeModuleInner@@AAEXH@Z.c)
 *     ?_IsEventClick@CProperTreeModuleInner@@AAEHPAUInputEvent@DirectUI@@PAH@Z @ 0x69BEFD9B (-_IsEventClick@CProperTreeModuleInner@@AAEHPAUInputEvent@DirectUI@@PAH@Z.c)
 *     ?_ResetButtonPressedState@@YGXPAVElement@DirectUI@@@Z @ 0x69BEFED0 (-_ResetButtonPressedState@@YGXPAVElement@DirectUI@@@Z.c)
 */

int __userpurge CProperTreeModuleInner::_OnInputExpando@<eax>(
        CProperTreeModuleInner *this@<ecx>,
        struct DirectUI::Element *a2@<edi>,
        struct DirectUI::InputEvent *a3)
{
  char v4; // al
  int v5; // esi
  int v7; // [esp+8h] [ebp-4h] BYREF

  if ( CProperTreeModuleInner::_IsEventClick(this, a3, &v7) )
  {
    CProperTreeModuleInner::_ExpandFolders(this, (int *)this, *((_DWORD *)this + 44) == *(_DWORD *)a3);
    v4 = (*(int (__thiscall **)(_DWORD))(**((_DWORD **)this + 44) + 136))(*((_DWORD *)this + 44));
    v5 = **((_DWORD **)this + 45);
    if ( v4 )
    {
      (*(void (__thiscall **)(_DWORD))(v5 + 84))(*((_DWORD *)this + 45));
LABEL_6:
      _ResetButtonPressedState(a2);
      return v7;
    }
    if ( (*(unsigned __int8 (__thiscall **)(_DWORD))(v5 + 136))(*((_DWORD *)this + 45)) )
    {
      (*(void (__thiscall **)(_DWORD))(**((_DWORD **)this + 44) + 84))(*((_DWORD *)this + 44));
      goto LABEL_6;
    }
  }
  return v7;
}
