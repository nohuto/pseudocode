/*
 * XREFs of sub_1801218E4 @ 0x1801218E4
 * Callers:
 *     sub_18014FBB0 @ 0x18014FBB0 (sub_18014FBB0.c)
 *     sub_180412728 @ 0x180412728 (sub_180412728.c)
 *     sub_1804E52B0 @ 0x1804E52B0 (sub_1804E52B0.c)
 * Callees:
 *     sub_180202B44 @ 0x180202B44 (sub_180202B44.c)
 */

__int64 __fastcall sub_1801218E4(unsigned int a1)
{
  __int64 result; // rax

  result = a1 + 1;
  if ( (unsigned int)result < a1 )
  {
    sub_180202B44(2147942934LL);
    __debugbreak();
  }
  return result;
}
