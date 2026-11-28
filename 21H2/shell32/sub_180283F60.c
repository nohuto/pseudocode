/*
 * XREFs of sub_180283F60 @ 0x180283F60
 * Callers:
 *     sub_18001F080 @ 0x18001F080 (sub_18001F080.c)
 * Callees:
 *     sub_18028487C @ 0x18028487C (sub_18028487C.c)
 */

__int64 __fastcall sub_180283F60(int a1, int a2, int a3, int a4)
{
  __int64 result; // rax

  result = sub_18028487C(0, a2, a3, a4);
  if ( (int)result >= 0 && a1 == 1 )
    return 1LL;
  return result;
}
