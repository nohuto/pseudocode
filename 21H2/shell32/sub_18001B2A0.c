/*
 * XREFs of sub_18001B2A0 @ 0x18001B2A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall sub_18001B2A0(__int64 a1, int a2)
{
  bool result; // al

  result = a2 != 0;
  *(_BYTE *)(a1 + 50) = a2 != 0;
  return result;
}
