/*
 * XREFs of sub_180380940 @ 0x180380940
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001C6E4 @ 0x18001C6E4 (sub_18001C6E4.c)
 *     ?getZName@UnDecorator@@CA?AVDName@@_N0@Z_3 @ 0x180380F6C (-getZName@UnDecorator@@CA-AVDName@@_N0@Z_3.c)
 */

void __fastcall sub_180380940(DirectUI::Element *a1, __int64 a2)
{
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // rsi
  __int64 v6; // rdx
  __int64 (__fastcall *v7)(char *); // [rsp+38h] [rbp+10h] BYREF

  if ( FindAtomW(L"SplitMenuButton") )
  {
    v4 = StrToID(L"SplitMenuButton");
    Descendent = DirectUI::Element::FindDescendent(a1, v4);
  }
  else
  {
    Descendent = 0LL;
  }
  if ( *(_DWORD *)(a2 + 20) == 2 )
  {
    v7 = (__int64 (__fastcall *)(char *))DirectUI::Button::Click;
    if ( sub_18001C6E4((_QWORD *)(a2 + 8), &v7) )
    {
      if ( !*((_DWORD *)a1 + 58) || (v6 = 1LL, *(struct DirectUI::Element **)a2 != Descendent) )
        v6 = 0LL;
      UnDecorator::getZName(a1, v6);
      *(_BYTE *)(a2 + 16) = 1;
    }
  }
  if ( !*(_BYTE *)(a2 + 16) )
    DirectUI::Element::OnEvent(a1, (struct DirectUI::Event *)a2);
}
