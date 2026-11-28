/*
 * XREFs of ?AdjustWindowRectHF@CEditElement@@UAEXPAUtagRECT@@@Z @ 0x69BF3790
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CEditElement::AdjustWindowRectHF(HWND *this, struct tagRECT *a2)
{
  HWND Parent; // eax
  HWND v4; // esi
  void (__thiscall *v5)(_DWORD, HWND, HWND, struct tagRECT *, tagRECT *, int); // edi
  bool KeyWithin; // al
  tagRECT Rect; // [esp+10h] [ebp-14h] BYREF

  Parent = GetParent(this[35]);
  GetClientRect(Parent, &Rect);
  v4 = this[63];
  v5 = *(void (__thiscall **)(_DWORD, HWND, HWND, struct tagRECT *, tagRECT *, int))(*(_DWORD *)v4 + 40);
  KeyWithin = DirectUI::Element::GetKeyWithin((DirectUI::Element *)this);
  v5(v5, v4, this[35], a2, &Rect, 2 * KeyWithin + 2);
}
