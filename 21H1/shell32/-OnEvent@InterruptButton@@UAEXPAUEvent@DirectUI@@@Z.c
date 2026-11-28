/*
 * XREFs of ?OnEvent@InterruptButton@@UAEXPAUEvent@DirectUI@@@Z @ 0x69B1EBB0
 * Callers:
 *     ?OnEvent@ConflictItemTile@@UAEXPAUEvent@DirectUI@@@Z @ 0x69B1EAE0 (-OnEvent@ConflictItemTile@@UAEXPAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ??8@YG_NABVUID@@ABQ6G?AV0@XZ@Z @ 0x698F2DC6 (--8@YG_NABVUID@@ABQ6G-AV0@XZ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetResponse@InterruptButton@@QAE?AW4OPERATION_INTERRUPT_RESPONSE_SINGLE@@XZ @ 0x69B1D7C8 (-GetResponse@InterruptButton@@QAE-AW4OPERATION_INTERRUPT_RESPONSE_SINGLE@@XZ.c)
 */

void __thiscall InterruptButton::OnEvent(InterruptButton *this, struct DirectUI::Event *a2)
{
  int v3; // [esp+8h] [ebp-20h] BYREF
  _DWORD v4[6]; // [esp+Ch] [ebp-1Ch] BYREF

  if ( !*((_DWORD *)a2 + 3) )
  {
    v3 = DirectUI::Button::Click;
    if ( operator==((_DWORD *)a2 + 1, &v3) )
    {
      v4[0] = *(_DWORD *)a2;
      v4[1] = InterruptButton::InterruptClick;
      v4[5] = InterruptButton::GetResponse(this);
      DirectUI::Element::FireEvent(this, (struct DirectUI::Event *)v4, 1, 0);
      *((_BYTE *)a2 + 8) = 1;
    }
  }
  DirectUI::Element::OnEvent(this, a2);
}
