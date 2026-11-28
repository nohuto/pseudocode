/*
 * XREFs of sub_1802984BC @ 0x1802984BC
 * Callers:
 *     sub_1802BF920 @ 0x1802BF920 (sub_1802BF920.c)
 *     sub_1802C0658 @ 0x1802C0658 (sub_1802C0658.c)
 * Callees:
 *     sub_1800FD1E4 @ 0x1800FD1E4 (sub_1800FD1E4.c)
 */

_BOOL8 __fastcall sub_1802984BC(__int64 a1)
{
  LPVOID v1; // rbx
  __int16 v2; // di
  __int16 v3; // cx
  _BOOL8 result; // rax

  v1 = qword_180706C50;
  v2 = sub_1800FD1E4(a1);
  v3 = sub_1800FD1E4((__int64)v1);
  result = 0LL;
  if ( v2 )
    return v2 == v3;
  return result;
}
