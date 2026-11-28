/*
 * XREFs of sub_180582250 @ 0x180582250
 * Callers:
 *     sub_1804759AC @ 0x1804759AC (sub_1804759AC.c)
 * Callees:
 *     sub_180582214 @ 0x180582214 (sub_180582214.c)
 *     sub_180582514 @ 0x180582514 (sub_180582514.c)
 */

BOOL __fastcall sub_180582250(DirectUI::Element *a1, int a2, __int64 a3, tagRECT *a4)
{
  int v6; // ebp
  unsigned __int64 v7; // rax
  int v8; // ebx
  unsigned __int64 v9; // rdi
  int v10; // r8d
  int xLeft; // [rsp+30h] [rbp-18h] BYREF
  int yTop; // [rsp+34h] [rbp-14h]

  v6 = (int)a1;
  v7 = sub_180582214(a1);
  xLeft = 0;
  yTop = 0;
  v8 = v7;
  v9 = HIDWORD(v7);
  sub_180582514(v6, a2, v10, (unsigned int)&xLeft, (__int64)&xLeft);
  return SetRect(a4, xLeft, yTop, xLeft + v8, v9 + yTop);
}
