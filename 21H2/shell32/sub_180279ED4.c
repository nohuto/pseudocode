/*
 * XREFs of sub_180279ED4 @ 0x180279ED4
 * Callers:
 *     sub_180279500 @ 0x180279500 (sub_180279500.c)
 * Callees:
 *     sub_180279ABC @ 0x180279ABC (sub_180279ABC.c)
 *     sub_180279AF8 @ 0x180279AF8 (sub_180279AF8.c)
 */

__int64 __fastcall sub_180279ED4(unsigned __int16 *a1, unsigned __int64 a2)
{
  unsigned int v2; // ebp
  __int64 v3; // rbx
  __int64 v5; // r11
  unsigned __int64 v6; // rdi
  unsigned __int64 v7; // rax

  v2 = *a1;
  v3 = 0LL;
  if ( sub_180279ABC(a2, 8uLL, (unsigned __int64)a1, *a1) )
  {
    v6 = (v5 + 33) & 0xFFFFFFFFFFFFFFFCuLL;
    v7 = sub_180279AF8(a1, v5, v6);
    if ( v7 )
      return v6 & -(__int64)sub_180279ABC(v6, v7, (unsigned __int64)a1, v2);
  }
  return v3;
}
