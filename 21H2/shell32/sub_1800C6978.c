/*
 * XREFs of sub_1800C6978 @ 0x1800C6978
 * Callers:
 *     sub_180033F20 @ 0x180033F20 (sub_180033F20.c)
 *     sub_1800C6584 @ 0x1800C6584 (sub_1800C6584.c)
 * Callees:
 *     sub_1800C6D7C @ 0x1800C6D7C (sub_1800C6D7C.c)
 */

__int64 __fastcall sub_1800C6978(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // edx
  unsigned __int64 v4; // rax

  v3 = -2147467259;
  v4 = -1LL;
  do
    ++v4;
  while ( *(_WORD *)(a3 + 2 * v4) );
  if ( v4 > 0xB )
    return (unsigned int)sub_1800C6D7C(a1, 39LL, a3 + 20, 38LL);
  return v3;
}
