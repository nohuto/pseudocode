/*
 * XREFs of sub_180020D50 @ 0x180020D50
 * Callers:
 *     <none>
 * Callees:
 *     sub_180020EA8 @ 0x180020EA8 (sub_180020EA8.c)
 *     sub_180021694 @ 0x180021694 (sub_180021694.c)
 *     sub_180021B1C @ 0x180021B1C (sub_180021B1C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180020D50(__int64 a1)
{
  __int64 v2; // rsi
  DirectUI::Element *Root; // rbx
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v6; // rax
  WCHAR Buffer[64]; // [rsp+20h] [rbp-98h] BYREF

  if ( *(_QWORD *)(a1 + 24) )
  {
    v2 = a1 - 232;
    Root = DirectUI::Element::GetRoot((DirectUI::Element *)(a1 - 232));
    v4 = StrToID(L"ReadingPane");
    Descendent = DirectUI::Element::FindDescendent(Root, v4);
    *(_QWORD *)(a1 + 40) = Descendent;
    if ( Descendent )
    {
      LoadStringW(hInstance, 0x9554u, Buffer, 64);
      DirectUI::Element::SetAccName(*(DirectUI::Element **)(a1 + 40), Buffer);
      DirectUI::Element::SetAccessible(*(DirectUI::Element **)(a1 + 40), 1);
      *(_QWORD *)(a1 + 56) = sub_180020EA8(v2, L"RPaneCoverSheet_Transition");
      v6 = (DirectUI::Element *)sub_180020EA8(v2, L"RPaneCoverSheet_NoSel");
      *(_QWORD *)(a1 + 32) = v6;
      DirectUI::Element::SetAccessible(v6, 1);
      DirectUI::Element::SetAccRole(*(DirectUI::Element **)(a1 + 32), 41);
    }
    sub_180021B1C(v2);
    sub_180021694(*(_QWORD *)(a1 + 24), 1LL);
  }
  return 0LL;
}
