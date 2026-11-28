/*
 * XREFs of ?_ShouldDoDefaultActionOnEnter@CHWNDView@@IAE_NPAVElement@DirectUI@@@Z @ 0x69BF3003
 * Callers:
 *     ?OnInput@CHWNDView@@UAEXPAUInputEvent@DirectUI@@@Z @ 0x698F68E0 (-OnInput@CHWNDView@@UAEXPAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

char __thiscall CHWNDView::_ShouldDoDefaultActionOnEnter(CHWNDView *this, struct DirectUI::Element *a2)
{
  char v2; // bl
  int v3; // edi
  unsigned __int8 (__thiscall *v4)(int, int); // esi
  int ClassInfoPtr; // eax
  unsigned __int8 (__thiscall *v6)(int, int); // esi
  int v7; // eax
  int v8; // ecx
  unsigned __int8 (__thiscall *v9)(int, int); // esi
  int v10; // eax
  int (__thiscall *v11)(int, int); // esi
  int v12; // eax
  char v13; // al
  char v15; // [esp+Fh] [ebp-1h]

  v2 = 0;
  v3 = (*(int (__thiscall **)(struct DirectUI::Element *))(*(_DWORD *)a2 + 140))(a2);
  v4 = *(unsigned __int8 (__thiscall **)(int, int))(*(_DWORD *)v3 + 40);
  ClassInfoPtr = DirectUI::CCPushButton::GetClassInfoPtr();
  if ( v4(v3, ClassInfoPtr)
    || (v6 = *(unsigned __int8 (__thiscall **)(int, int))(*(_DWORD *)v3 + 40),
        v7 = DirectUI::CCSysLink::GetClassInfoPtr(),
        v6(v3, v7))
    || v3 == DirectUI::Button::GetClassInfoPtr(v8)
    || (v9 = *(unsigned __int8 (__thiscall **)(int, int))(*(_DWORD *)v3 + 40),
        v10 = DirectUI::ExpandoButtonGlyph::GetClassInfoPtr(),
        v9(v3, v10))
    || (*(unsigned __int8 (__thiscall **)(int, void *))(*(_DWORD *)v3 + 40))(v3, CControlPanelLink::Class)
    || (v15 = 0, (*(unsigned __int8 (__thiscall **)(int, void *))(*(_DWORD *)v3 + 40))(v3, Button3d::Class)) )
  {
    v15 = 1;
  }
  v11 = *(int (__thiscall **)(int, int))(*(_DWORD *)v3 + 40);
  v12 = DirectUI::CCBaseCheckRadioButton::GetClassInfoPtr();
  v13 = v11(v3, v12);
  if ( v15 && !v13 )
    return 1;
  return v2;
}
