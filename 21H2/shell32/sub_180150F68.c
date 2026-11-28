/*
 * XREFs of sub_180150F68 @ 0x180150F68
 * Callers:
 *     sub_18015084C @ 0x18015084C (sub_18015084C.c)
 * Callees:
 *     sub_180150394 @ 0x180150394 (sub_180150394.c)
 *     sub_18015076C @ 0x18015076C (sub_18015076C.c)
 */

unsigned __int8 __fastcall sub_180150F68(volatile signed __int64 *a1)
{
  unsigned __int8 v2; // bl
  unsigned int v4; // [rsp+58h] [rbp+20h] BYREF

  sub_180150394(a1, (__int64)&v4);
  v2 = (v4 >> 12) & 0x3F;
  sub_18015076C(a1, 1u, v2, 2);
  return v2;
}
