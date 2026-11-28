/*
 * XREFs of sub_180011078 @ 0x180011078
 * Callers:
 *     sub_180010F70 @ 0x180010F70 (sub_180010F70.c)
 * Callees:
 *     sub_1800110AC @ 0x1800110AC (sub_1800110AC.c)
 *     sub_180085C2C @ 0x180085C2C (sub_180085C2C.c)
 *     sub_180085C50 @ 0x180085C50 (sub_180085C50.c)
 */

__int64 __fastcall sub_180011078(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rcx
  __int64 v4; // rcx

  result = sub_180085C2C();
  if ( (_BYTE)result )
  {
    sub_180085C50(v3, sub_1805A65B0);
    return sub_1800110AC(v4, a1 + 16);
  }
  return result;
}
