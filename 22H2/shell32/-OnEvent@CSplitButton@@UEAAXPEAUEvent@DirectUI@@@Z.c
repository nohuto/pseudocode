/*
 * XREFs of ?OnEvent@CSplitButton@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18037F490
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x180024F44 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?_DoAction@CSplitButton@@AEAAXH@Z @ 0x18037FABC (-_DoAction@CSplitButton@@AEAAXH@Z.c)
 */

void __fastcall CSplitButton::OnEvent(CSplitButton *this, struct DirectUI::Event *a2)
{
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // rsi
  int v6; // edx
  __int64 (__fastcall *v7)(char *); // [rsp+38h] [rbp+10h] BYREF

  if ( FindAtomW(L"SplitMenuButton") )
  {
    v4 = StrToID(L"SplitMenuButton");
    Descendent = DirectUI::Element::FindDescendent(this, v4);
  }
  else
  {
    Descendent = 0LL;
  }
  if ( *((_DWORD *)a2 + 5) == 2 )
  {
    v7 = (__int64 (__fastcall *)(char *))DirectUI::Button::Click;
    if ( operator==((_QWORD *)a2 + 1, &v7) )
    {
      if ( !*((_DWORD *)this + 58) || (v6 = 1, *(struct DirectUI::Element **)a2 != Descendent) )
        v6 = 0;
      CSplitButton::_DoAction(this, v6);
      *((_BYTE *)a2 + 16) = 1;
    }
  }
  if ( !*((_BYTE *)a2 + 16) )
    DirectUI::Element::OnEvent(this, a2);
}
