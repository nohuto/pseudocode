/*
 * XREFs of sub_18048D684 @ 0x18048D684
 * Callers:
 *     sub_180489908 @ 0x180489908 (sub_180489908.c)
 *     sub_180490224 @ 0x180490224 (sub_180490224.c)
 *     sub_180490900 @ 0x180490900 (sub_180490900.c)
 * Callees:
 *     sub_1800D30DC @ 0x1800D30DC (sub_1800D30DC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801FCE58 @ 0x1801FCE58 (sub_1801FCE58.c)
 *     sub_180487588 @ 0x180487588 (sub_180487588.c)
 *     sub_180492BFC @ 0x180492BFC (sub_180492BFC.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18048D684(__int64 a1, int a2, __int64 a3, unsigned int a4)
{
  unsigned int v5; // esi
  _QWORD *v8; // rcx
  int v9; // eax
  DirectUI::Element *v10; // rdi
  unsigned int v11; // edi
  __int64 v13; // [rsp+30h] [rbp-48h] BYREF
  unsigned int v14; // [rsp+38h] [rbp-40h] BYREF

  v5 = a3;
  v8 = off_1806FE008;
  if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 8) != 0 )
  {
    sub_1801FCE58(*((_QWORD *)off_1806FE008 + 2), 0x25u, (__int64)&unk_18066E498, a3);
    v8 = off_1806FE008;
  }
  v9 = *(_DWORD *)(a1 + 504);
  if ( a2 == v9 && *(_BYTE *)(a1 + 508) )
  {
    if ( (v5 & 1) != 0 )
      v10 = *(DirectUI::Element **)(a1 + 304);
    else
      v10 = *(DirectUI::Element **)(a1 + 312);
    v13 = a1;
    v14 = 0;
    DirectUI::Element::StartDefer((DirectUI::Element *)a1, &v14);
    v11 = sub_180487588(v10, a4);
    sub_1800D30DC((__int64)&v13);
  }
  else
  {
    v11 = 1;
    if ( v8 != &off_1806FE008 && (*((_BYTE *)v8 + 28) & 8) != 0 )
      sub_180492BFC(v8[2], 38LL, a3, v5, v9, a2);
  }
  return v11;
}
