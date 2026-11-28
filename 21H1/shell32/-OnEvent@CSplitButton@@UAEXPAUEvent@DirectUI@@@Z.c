/*
 * XREFs of ?OnEvent@CSplitButton@@UAEXPAUEvent@DirectUI@@@Z @ 0x69B613A0
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YG_NABVUID@@ABQ6G?AV0@XZ@Z @ 0x698F2DC6 (--8@YG_NABVUID@@ABQ6G-AV0@XZ@Z.c)
 *     ?_DoAction@CSplitButton@@AAEXH@Z @ 0x69B61843 (-_DoAction@CSplitButton@@AAEXH@Z.c)
 */

void __thiscall CSplitButton::OnEvent(CSplitButton *this, struct DirectUI::Event *a2)
{
  int v3; // edi
  unsigned __int16 v4; // ax
  int v5; // [esp+Ch] [ebp-8h] BYREF
  struct DirectUI::Element *Descendent; // [esp+10h] [ebp-4h]

  v3 = 0;
  if ( FindAtomW(L"SplitMenuButton") )
  {
    v4 = StrToID(L"SplitMenuButton");
    Descendent = DirectUI::Element::FindDescendent(this, v4);
  }
  else
  {
    Descendent = 0;
  }
  if ( *((_DWORD *)a2 + 3) == 2 )
  {
    v5 = DirectUI::Button::Click;
    if ( operator==((_DWORD *)a2 + 1, &v5) )
    {
      if ( *((_DWORD *)this + 37) && *(struct DirectUI::Element **)a2 == Descendent )
        v3 = 1;
      CSplitButton::_DoAction(this, v3);
      *((_BYTE *)a2 + 8) = 1;
    }
  }
  if ( !*((_BYTE *)a2 + 8) )
    DirectUI::Element::OnEvent(this, a2);
}
