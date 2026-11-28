/*
 * XREFs of sub_180208A04 @ 0x180208A04
 * Callers:
 *     sub_1802169E0 @ 0x1802169E0 (sub_1802169E0.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_180208A04(__int16 a1, __int16 a2)
{
  char v2; // r8
  char v3; // al

  v2 = a1;
  if ( (unsigned __int16)(a1 - 48) > 9u )
    v2 = a1 - 55;
  if ( (unsigned __int16)(a2 - 48) > 9u )
    v3 = (a2 - 7) & 0xF;
  else
    v3 = a2 - 48;
  return (16 * v2) | v3;
}
