/*
 * XREFs of sub_180597E7C @ 0x180597E7C
 * Callers:
 *     sub_180597B1C @ 0x180597B1C (sub_180597B1C.c)
 * Callees:
 *     sub_180597D98 @ 0x180597D98 (sub_180597D98.c)
 */

__int64 __fastcall sub_180597E7C(__int64 a1, double a2)
{
  __int64 result; // rax
  int v3; // r9d
  _DWORD *v4; // r10

  sub_180597D98(3);
  sub_180597D98(2);
  sub_180597D98(1);
  result = (unsigned int)((int)(a2 * 255.0 + 0.5) << sub_180597D98(0));
  *v4 = result | v3;
  return result;
}
