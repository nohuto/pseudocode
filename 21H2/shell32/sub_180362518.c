/*
 * XREFs of sub_180362518 @ 0x180362518
 * Callers:
 *     sub_1803627B0 @ 0x1803627B0 (sub_1803627B0.c)
 * Callees:
 *     sub_1801EC158 @ 0x1801EC158 (sub_1801EC158.c)
 *     sub_1801FCEB8 @ 0x1801FCEB8 (sub_1801FCEB8.c)
 */

int __fastcall sub_180362518(__int64 a1, __int64 a2)
{
  int v3; // edi
  int v4; // esi
  DirectUI::Element *v5; // rbx
  unsigned __int16 v6; // ax
  DirectUI::Element *Descendent; // rax
  DirectUI::Element *v8; // rbx
  unsigned __int16 v9; // ax
  DirectUI::Element *v10; // rax
  int result; // eax
  int v12; // [rsp+50h] [rbp+8h] BYREF
  int v13; // [rsp+58h] [rbp+10h] BYREF
  int v14; // [rsp+5Ch] [rbp+14h]

  v14 = HIDWORD(a2);
  v13 = 0;
  v12 = 0;
  sub_1801EC158(&v13, &v12);
  v3 = v13;
  v4 = v12;
  if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 8) != 0 )
    sub_1801FCEB8(*((_QWORD *)off_1806FE008 + 2), 0xAu, (__int64)&unk_18065E138, v13);
  v5 = *(DirectUI::Element **)(a1 + 16);
  v6 = StrToID(L"single");
  Descendent = DirectUI::Element::FindDescendent(v5, v6);
  DirectUI::Element::SetSelected(Descendent, v3 != 0);
  v8 = *(DirectUI::Element **)(a1 + 16);
  v9 = StrToID(L"multi");
  v10 = DirectUI::Element::FindDescendent(v8, v9);
  result = DirectUI::Element::SetSelected(v10, v4 != 0);
  *(_DWORD *)(a1 + 28) = v3;
  *(_DWORD *)(a1 + 32) = v4;
  return result;
}
