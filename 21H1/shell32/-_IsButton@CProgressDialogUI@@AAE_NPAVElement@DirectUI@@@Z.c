/*
 * XREFs of ?_IsButton@CProgressDialogUI@@AAE_NPAVElement@DirectUI@@@Z @ 0x69BC2B60
 * Callers:
 *     ?OnKeyFocusMoved@CProgressDialogUI@@EAEXPAVElement@DirectUI@@0@Z @ 0x69BBFEB0 (-OnKeyFocusMoved@CProgressDialogUI@@EAEXPAVElement@DirectUI@@0@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

char __thiscall CProgressDialogUI::_IsButton(CProgressDialogUI *this, struct DirectUI::Element *a2)
{
  int v2; // edi
  int (__thiscall *v3)(int, int); // esi
  int ClassInfoPtr; // eax
  char v5; // bl
  int (__thiscall *v6)(int, int); // esi
  int v7; // eax
  char result; // al

  v2 = (*(int (__thiscall **)(struct DirectUI::Element *))(*(_DWORD *)a2 + 140))(a2);
  v3 = *(int (__thiscall **)(int, int))(*(_DWORD *)v2 + 40);
  ClassInfoPtr = DirectUI::CCPushButton::GetClassInfoPtr();
  v5 = v3(v2, ClassInfoPtr);
  v6 = *(int (__thiscall **)(int, int))(*(_DWORD *)v2 + 40);
  v7 = DirectUI::AccessibleButton::GetClassInfoPtr();
  result = v6(v2, v7);
  if ( v5 || result )
    return 1;
  return result;
}
