/*
 * XREFs of ?OnEvent@ViewControl@@UAEXPAUEvent@DirectUI@@@Z @ 0x69BAD620
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateIcon@ViewControl@@AAEJXZ @ 0x698E14B0 (-_UpdateIcon@ViewControl@@AAEJXZ.c)
 *     ??8@YG_NABVUID@@ABQ6G?AV0@XZ@Z @ 0x698F2DC6 (--8@YG_NABVUID@@ABQ6G-AV0@XZ@Z.c)
 *     ?_DoAction@ViewControl@@AAEXH@Z @ 0x69BAE6C5 (-_DoAction@ViewControl@@AAEXH@Z.c)
 */

void __thiscall ViewControl::OnEvent(ViewControl *this, struct DirectUI::Event *a2)
{
  int v3; // eax
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // eax
  int v6; // [esp+Ch] [ebp-4h] BYREF

  v3 = *((_DWORD *)a2 + 3);
  if ( v3 == 2 )
  {
    v6 = DirectUI::Button::Click;
    if ( operator==((_DWORD *)a2 + 1, &v6) )
    {
      v4 = StrToID(L"SplitMenuButton");
      Descendent = DirectUI::Element::FindDescendent(this, v4);
      ViewControl::_DoAction(this, *(_DWORD *)a2 == (_DWORD)Descendent);
      *((_BYTE *)a2 + 8) = 1;
      goto LABEL_8;
    }
    v3 = *((_DWORD *)a2 + 3);
  }
  if ( v3 == 4 )
  {
    v6 = DirectUI::HWNDElement::WindowDpiChanged;
    if ( operator==((_DWORD *)a2 + 1, &v6) )
    {
      ViewControl::_UpdateIcon((IUnknown **)this, (int)a2);
      *((_BYTE *)a2 + 8) = 0;
    }
  }
LABEL_8:
  if ( !*((_BYTE *)a2 + 8) )
    DirectUI::Element::OnEvent(this, a2);
}
