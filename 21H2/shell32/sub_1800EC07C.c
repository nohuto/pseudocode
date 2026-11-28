/*
 * XREFs of sub_1800EC07C @ 0x1800EC07C
 * Callers:
 *     sub_1800EBFD0 @ 0x1800EBFD0 (sub_1800EBFD0.c)
 * Callees:
 *     sub_1800ED340 @ 0x1800ED340 (sub_1800ED340.c)
 *     sub_1800EDBD8 @ 0x1800EDBD8 (sub_1800EDBD8.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

int __fastcall sub_1800EC07C(DirectUI::Element *a1, __int64 a2)
{
  unsigned int v4; // r11d
  BOOL v5; // edi
  __int64 v6; // rax
  DirectUI::Element *v7; // rax
  const unsigned __int16 *v8; // rdx
  unsigned __int16 v9; // ax
  DirectUI::Element *Descendent; // rax
  unsigned __int16 v11; // ax
  DirectUI::Element *v12; // rax
  unsigned __int16 v13; // ax
  DirectUI::Element *v14; // rbp
  unsigned __int16 v16[40]; // [rsp+20h] [rbp-78h] BYREF

  DirectUI::Element::SetEnabled(a1, (*(_BYTE *)(a2 + 20) & 1) == 0);
  v5 = 0;
  if ( (unsigned int)sub_1800EDBD8(a2) )
    goto LABEL_19;
  v6 = *(_QWORD *)a2 - 0x4D445D9D88959F81LL;
  if ( *(_QWORD *)a2 == 0x4D445D9D88959F81LL )
    v6 = *(_QWORD *)(a2 + 8) + 0x9C6844108803E76LL;
  if ( !v6 )
LABEL_19:
    v4 = *(_DWORD *)(a2 + 40);
  sub_1800ED340(a1, v4);
  LODWORD(v7) = api_ms_win_shlwapi_ie_l1_1_0_24(a2, v16, 39LL);
  if ( (int)v7 >= 0 )
    LODWORD(v7) = DirectUI::Element::SetID(a1, v16);
  v8 = *(const unsigned __int16 **)(a2 + 24);
  if ( v8 )
  {
    LODWORD(v7) = DirectUI::Element::SetAccName(a1, v8);
    if ( (*(_BYTE *)(a2 + 16) & 4) == 0 )
    {
      v9 = StrToID(L"ActionButtonLabel");
      Descendent = DirectUI::Element::FindDescendent(a1, v9);
      LODWORD(v7) = DirectUI::Element::SetContentString(Descendent, *(const unsigned __int16 **)(a2 + 24));
    }
  }
  if ( *(_QWORD *)(a2 + 32) )
  {
    v11 = StrToID(L"ActionButton");
    v12 = DirectUI::Element::FindDescendent(a1, v11);
    DirectUI::Element::SetAccDesc(v12, *(const unsigned __int16 **)(a2 + 32));
    LODWORD(v7) = DirectUI::Element::SetAccDesc(a1, *(const unsigned __int16 **)(a2 + 32));
  }
  if ( !*((_DWORD *)a1 + 58) )
  {
    v13 = StrToID(L"MenuButtonGlyph");
    v7 = DirectUI::Element::FindDescendent(a1, v13);
    v14 = v7;
    if ( v7 )
    {
      if ( (*(_BYTE *)(a2 + 16) & 1) != 0 || *(char *)(a2 + 16) < 0 )
        v5 = 1;
      *((_DWORD *)a1 + 59) = v5;
      DirectUI::Element::SetVisible(v7, v5);
      LODWORD(v7) = DirectUI::Element::SetLayoutPos(v14, *((_DWORD *)a1 + 59) == 0 ? 0xFFFFFFFD : 0);
    }
  }
  return (int)v7;
}
