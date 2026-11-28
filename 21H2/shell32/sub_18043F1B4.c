/*
 * XREFs of sub_18043F1B4 @ 0x18043F1B4
 * Callers:
 *     sub_18043D1E0 @ 0x18043D1E0 (sub_18043D1E0.c)
 * Callees:
 *     sub_180033018 @ 0x180033018 (sub_180033018.c)
 *     sub_18043F120 @ 0x18043F120 (sub_18043F120.c)
 */

__int64 __fastcall sub_18043F1B4(__int64 a1, int a2)
{
  char v4; // al
  unsigned int v5; // r8d

  v4 = sub_180033018(a1);
  v5 = 0;
  if ( v4 )
    return (unsigned int)sub_18043F120(a1 + 384, a2);
  return v5;
}
