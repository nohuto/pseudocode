/*
 * XREFs of sub_18002318C @ 0x18002318C
 * Callers:
 *     sub_180022120 @ 0x180022120 (sub_180022120.c)
 *     sub_18042BEE0 @ 0x18042BEE0 (sub_18042BEE0.c)
 * Callees:
 *     sub_180023378 @ 0x180023378 (sub_180023378.c)
 *     sub_1800233D4 @ 0x1800233D4 (sub_1800233D4.c)
 *     sub_180023470 @ 0x180023470 (sub_180023470.c)
 *     sub_180078F44 @ 0x180078F44 (sub_180078F44.c)
 *     sub_18007A610 @ 0x18007A610 (sub_18007A610.c)
 */

__int64 __fastcall sub_18002318C(DirectUI::Element *a1)
{
  struct DirectUI::Element *Parent; // rax
  __int64 v3; // rdi
  int v4; // eax
  __int64 result; // rax
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  Parent = DirectUI::Element::GetParent(a1);
  v3 = sub_180023470(Parent);
  sub_18007A610(a1, &v6);
  v4 = sub_1800233D4(v3);
  *((_DWORD *)a1 + 72) = v4;
  if ( v4 != -1 )
    sub_180078F44(v6, (char *)a1 + 288);
  result = sub_180023378(v3);
  *((_DWORD *)a1 + 73) = result;
  if ( (_DWORD)result != -1 )
    return sub_180078F44(v6, (char *)a1 + 292);
  return result;
}
