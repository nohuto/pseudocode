/*
 * XREFs of sub_18027395C @ 0x18027395C
 * Callers:
 *     sub_1802747C0 @ 0x1802747C0 (sub_1802747C0.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall sub_18027395C(int a1, int a2)
{
  return (unsigned __int8)a1 - (unsigned int)BYTE2(a2) + 5 <= 0xA
      && BYTE1(a1) - (unsigned int)BYTE1(a2) + 5 <= 0xA
      && BYTE2(a1) - (unsigned int)(unsigned __int8)a2 + 5 <= 0xA;
}
