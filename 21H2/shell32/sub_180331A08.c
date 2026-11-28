/*
 * XREFs of sub_180331A08 @ 0x180331A08
 * Callers:
 *     sub_18032DEE0 @ 0x18032DEE0 (sub_18032DEE0.c)
 *     sub_18033A6DC @ 0x18033A6DC (sub_18033A6DC.c)
 * Callees:
 *     sub_180079C90 @ 0x180079C90 (sub_180079C90.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180331BF8 @ 0x180331BF8 (sub_180331BF8.c)
 */

double __fastcall sub_180331A08(__int64 a1)
{
  int Height; // eax
  __int64 v3; // rcx
  int v4; // esi
  __int64 v5; // rcx
  int v6; // ebx
  int v7; // eax
  int v9; // [rsp+20h] [rbp-28h] BYREF
  int v10; // [rsp+28h] [rbp-20h] BYREF

  Height = DirectUI::Element::GetHeight(*(DirectUI::Element **)(a1 + 8));
  v3 = *(_QWORD *)(a1 + 24);
  v9 = 3;
  v4 = Height - 9;
  sub_180079C90(v3, 0LL, &v9);
  v5 = *(_QWORD *)(a1 + 24);
  v10 = 2;
  sub_180079C90(v5, 0LL, &v10);
  v6 = v9 + v10;
  if ( *(_BYTE *)(a1 + 64) )
  {
    v7 = *(_DWORD *)(a1 + 152);
    if ( v7 <= 0 )
      v7 = sub_180331BF8(a1);
    v6 += v7;
  }
  return (double)v6 / (double)v4;
}
