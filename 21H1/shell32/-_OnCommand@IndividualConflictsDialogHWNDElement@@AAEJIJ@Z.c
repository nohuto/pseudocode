/*
 * XREFs of ?_OnCommand@IndividualConflictsDialogHWNDElement@@AAEJIJ@Z @ 0x69C34F87
 * Callers:
 *     ?_DialogProc@IndividualConflictsDialogHWNDElement@@AAEHIIJ@Z @ 0x69C33FFA (-_DialogProc@IndividualConflictsDialogHWNDElement@@AAEHIIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall IndividualConflictsDialogHWNDElement::_OnCommand(HWND *this, unsigned int a2, int a3)
{
  int v3; // esi
  DirectUI::Element *KeyFocusedElement; // edi
  int v5; // edi
  unsigned __int8 (__thiscall *v6)(int, int); // esi
  int ClassInfoPtr; // eax
  int v8; // eax
  int v9; // eax
  void (__thiscall *v10)(DirectUI::Element *, DirectUI::Element **); // esi
  INT_PTR v12; // [esp-4h] [ebp-40h]
  HWND *v13; // [esp+Ch] [ebp-30h] BYREF
  DirectUI::Element *v14; // [esp+10h] [ebp-2Ch]
  _BYTE v15[4]; // [esp+14h] [ebp-28h] BYREF
  DirectUI::Element *v16; // [esp+18h] [ebp-24h] BYREF
  char v17; // [esp+1Ch] [ebp-20h]
  int v18; // [esp+24h] [ebp-18h]
  int v19; // [esp+28h] [ebp-14h]
  int v20; // [esp+2Ch] [ebp-10h]
  int v21; // [esp+30h] [ebp-Ch]
  int v22; // [esp+34h] [ebp-8h]

  v3 = 0;
  v13 = this;
  if ( a2 == 2 || a2 == 61536 )
  {
    LODWORD(v12) = 1;
    EndDialog(this[47], v12);
    return 1;
  }
  if ( a2 <= 1 )
  {
    KeyFocusedElement = (DirectUI::Element *)DirectUI::HWNDElement::GetKeyFocusedElement();
    v14 = KeyFocusedElement;
    if ( KeyFocusedElement )
    {
      v5 = (*(int (__thiscall **)(DirectUI::Element *))(*(_DWORD *)KeyFocusedElement + 140))(KeyFocusedElement);
      v6 = *(unsigned __int8 (__thiscall **)(int, int))(*(_DWORD *)v5 + 40);
      ClassInfoPtr = DirectUI::CCPushButton::GetClassInfoPtr();
      if ( v6(v5, ClassInfoPtr) )
      {
        v16 = *(DirectUI::Element **)DirectUI::Button::Click(&v13);
        v20 = 0;
        v21 = 0;
        v22 = 0;
        v17 = 0;
        v19 = 1;
        DirectUI::Element::FireEvent(v14, (struct DirectUI::Event *)v15, 1, 0);
        return 0;
      }
      v8 = (*(int (__thiscall **)(DirectUI::Element *))(*(_DWORD *)v14 + 140))(v14);
      if ( (*(unsigned __int8 (__thiscall **)(int, void *))(*(_DWORD *)v8 + 40))(v8, CheckboxElement::s_pClassInfo) )
      {
        v21 = 65549;
        v19 = 0;
        v20 = 0;
        v17 = 0;
        v9 = *(_DWORD *)v14;
        LOWORD(v22) = 0;
        v16 = v14;
        v10 = *(void (__thiscall **)(DirectUI::Element *, DirectUI::Element **))(v9 + 36);
        v18 = 1;
        v10(v14, &v16);
        return 0;
      }
      LODWORD(v12) = 1;
      EndDialog(v13[47], v12);
      return 1;
    }
  }
  return v3;
}
