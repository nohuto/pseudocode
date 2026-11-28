/*
 * XREFs of sub_1803F69E8 @ 0x1803F69E8
 * Callers:
 *     sub_1803F6FC0 @ 0x1803F6FC0 (sub_1803F6FC0.c)
 *     sub_1803F85D4 @ 0x1803F85D4 (sub_1803F85D4.c)
 * Callees:
 *     sub_1800D30DC @ 0x1800D30DC (sub_1800D30DC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1803F69E8(DirectUI::Element *a1, int a2)
{
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // rax
  unsigned __int16 v6; // ax
  DirectUI::Element *v7; // rax
  int v8; // edx
  unsigned __int16 v9; // ax
  DirectUI::Element *v10; // rax
  unsigned __int16 v11; // ax
  DirectUI::Element *v13; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v14; // [rsp+28h] [rbp-20h] BYREF

  v13 = a1;
  v14 = 0;
  DirectUI::Element::StartDefer(a1, &v14);
  if ( a2 )
  {
    v4 = StrToID(L"ExpandedProgress");
    Descendent = DirectUI::Element::FindDescendent(a1, v4);
    DirectUI::Element::SetAlpha(Descendent, 255);
    v6 = StrToID(L"ExpandedProgress");
    v7 = DirectUI::Element::FindDescendent(a1, v6);
    v8 = *((_DWORD *)a1 + 108);
  }
  else
  {
    v9 = StrToID(L"SummaryProgress");
    v10 = DirectUI::Element::FindDescendent(a1, v9);
    DirectUI::Element::SetAlpha(v10, 255);
    v11 = StrToID(L"SummaryProgress");
    v7 = DirectUI::Element::FindDescendent(a1, v11);
    v8 = *((_DWORD *)a1 + 109);
  }
  DirectUI::Element::SetHeight(v7, v8);
  sub_1800D30DC((__int64)&v13);
  return 0LL;
}
