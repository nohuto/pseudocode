/*
 * XREFs of ?OnEvent@InterruptResponseButton3d@@UAEXPAUEvent@DirectUI@@@Z @ 0x69B1EC30
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YG_NABVUID@@ABQ6G?AV0@XZ@Z @ 0x698F2DC6 (--8@YG_NABVUID@@ABQ6G-AV0@XZ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetButtonResponse@InterruptResponseButton3d@@QAE?AW4OPERATION_INTERRUPT_RESPONSE_SINGLE@@XZ @ 0x69B1D4FF (-GetButtonResponse@InterruptResponseButton3d@@QAE-AW4OPERATION_INTERRUPT_RESPONSE_SINGLE@@XZ.c)
 */

void __thiscall InterruptResponseButton3d::OnEvent(InterruptResponseButton3d *this, struct DirectUI::Event *a2)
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
      v4[5] = InterruptResponseButton3d::GetButtonResponse(this);
      DirectUI::Element::FireEvent(this, (struct DirectUI::Event *)v4, 1, 0);
      *((_BYTE *)a2 + 8) = 1;
    }
  }
  if ( !*((_BYTE *)a2 + 8) )
    DirectUI::Element::OnEvent(this, a2);
}
