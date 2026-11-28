/*
 * XREFs of ?OnEvent@CEditElement@@UAEXPAUEvent@DirectUI@@@Z @ 0x69BF3CE0
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YG_NABVUID@@ABQ6G?AV0@XZ@Z @ 0x698F2DC6 (--8@YG_NABVUID@@ABQ6G-AV0@XZ@Z.c)
 */

void __thiscall CEditElement::OnEvent(HWND *this, struct DirectUI::Event *a2)
{
  _DWORD *v3; // ecx
  int v4; // eax
  int v5; // [esp+8h] [ebp-4h] BYREF

  v3 = (_DWORD *)((char *)a2 + 4);
  v4 = *((_DWORD *)a2 + 3);
  if ( *((_DWORD *)a2 + 1) != CEditElement::TriggerEditState || v4 )
  {
    if ( v4 == 4 )
    {
      v5 = DirectUI::HWNDElement::WindowDpiChanged;
      if ( operator==(v3, &v5) )
      {
        InvalidateRect(this[70], 0, 1);
        *((_BYTE *)a2 + 8) = 0;
      }
    }
  }
  else
  {
    *v3 = CEditElement::EditState;
    DirectUI::Element::FireEvent((DirectUI::Element *)this, a2, 1, 0);
    if ( *((_DWORD *)a2 + 6) )
      CoTaskMemFree(*((LPVOID *)a2 + 6));
  }
  DirectUI::Element::OnEvent((DirectUI::Element *)this, a2);
}
