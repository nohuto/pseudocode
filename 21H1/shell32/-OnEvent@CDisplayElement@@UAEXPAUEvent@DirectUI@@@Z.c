/*
 * XREFs of ?OnEvent@CDisplayElement@@UAEXPAUEvent@DirectUI@@@Z @ 0x69BF3600
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YG_NABVUID@@ABQ6G?AV0@XZ@Z @ 0x698F2DC6 (--8@YG_NABVUID@@ABQ6G-AV0@XZ@Z.c)
 *     ?OnDPIChanged@CDisplayElement@@IAEXXZ @ 0x69BF35E3 (-OnDPIChanged@CDisplayElement@@IAEXXZ.c)
 */

void __thiscall CDisplayElement::OnEvent(CDisplayElement *this, struct DirectUI::Event *a2)
{
  int v3; // [esp+8h] [ebp-4h] BYREF

  if ( *((_DWORD *)a2 + 3) == 4 )
  {
    v3 = DirectUI::HWNDElement::WindowDpiChanged;
    if ( operator==((_DWORD *)a2 + 1, &v3) )
    {
      CDisplayElement::OnDPIChanged(this);
      *((_BYTE *)a2 + 8) = 0;
    }
  }
  DirectUI::Element::OnEvent(this, a2);
}
