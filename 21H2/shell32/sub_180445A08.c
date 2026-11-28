/*
 * XREFs of sub_180445A08 @ 0x180445A08
 * Callers:
 *     sub_180445F48 @ 0x180445F48 (sub_180445F48.c)
 *     sub_180446270 @ 0x180446270 (sub_180446270.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

int __fastcall sub_180445A08(DirectUI::Element *a1, bool a2)
{
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v6; // rbx
  WCHAR Buffer[56]; // [rsp+20h] [rbp-88h] BYREF

  v4 = StrToID(L"WakeMachineButton");
  Descendent = DirectUI::Element::FindDescendent(a1, v4);
  v6 = Descendent;
  if ( Descendent )
  {
    LODWORD(Descendent) = LoadStringW(hInstance, a2 ? 35191 : 35205, Buffer, 50);
    if ( (_DWORD)Descendent )
    {
      DirectUI::Element::SetContentString(v6, Buffer);
      LODWORD(Descendent) = DirectUI::Element::SetEnabled(v6, a2);
    }
  }
  return (int)Descendent;
}
