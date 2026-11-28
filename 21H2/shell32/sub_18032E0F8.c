/*
 * XREFs of sub_18032E0F8 @ 0x18032E0F8
 * Callers:
 *     sub_180332864 @ 0x180332864 (sub_180332864.c)
 *     sub_18033B798 @ 0x18033B798 (sub_18033B798.c)
 * Callees:
 *     sub_180079C90 @ 0x180079C90 (sub_180079C90.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180331BF8 @ 0x180331BF8 (sub_180331BF8.c)
 */

bool __fastcall sub_18032E0F8(__int64 a1)
{
  int Height; // eax
  int v3; // edi
  int v4; // esi
  __int64 v5; // rcx
  __int64 v6; // rcx
  int v8; // [rsp+20h] [rbp-28h] BYREF
  int v9; // [rsp+28h] [rbp-20h] BYREF

  Height = DirectUI::Element::GetHeight(*(DirectUI::Element **)(a1 + 8));
  v3 = *(_DWORD *)(a1 + 152);
  v4 = Height - 9;
  if ( v3 <= 0 )
    v3 = sub_180331BF8(a1);
  v5 = *(_QWORD *)(a1 + 24);
  v8 = 3;
  sub_180079C90(v5, 0LL, &v8);
  v6 = *(_QWORD *)(a1 + 24);
  v9 = 2;
  sub_180079C90(v6, 0LL, &v9);
  return v3 + v8 + v9 < v4;
}
