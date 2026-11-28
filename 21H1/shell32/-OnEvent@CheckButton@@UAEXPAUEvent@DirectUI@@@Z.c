/*
 * XREFs of ?OnEvent@CheckButton@@UAEXPAUEvent@DirectUI@@@Z @ 0x69C2E220
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YG_NABVUID@@ABQ6G?AV0@XZ@Z @ 0x698F2DC6 (--8@YG_NABVUID@@ABQ6G-AV0@XZ@Z.c)
 */

void __thiscall CheckButton::OnEvent(CheckButton *this, struct DirectUI::Event *a2)
{
  char Selected; // al
  int (__stdcall *v4)(_DWORD); // [esp+8h] [ebp-4h] BYREF

  v4 = DirectUI::Button::Click;
  if ( operator==((_DWORD *)a2 + 1, &v4) && !*((_DWORD *)a2 + 3) )
  {
    Selected = DirectUI::Element::GetSelected(this);
    DirectUI::Element::SetSelected(this, Selected == 0);
  }
  DirectUI::Element::OnEvent(this, a2);
}
