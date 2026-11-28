/*
 * XREFs of sub_1802D1628 @ 0x1802D1628
 * Callers:
 *     sub_1800A3500 @ 0x1800A3500 (sub_1800A3500.c)
 * Callees:
 *     sub_1802D1814 @ 0x1802D1814 (sub_1802D1814.c)
 */

__int64 __fastcall sub_1802D1628(__int64 a1, void *a2)
{
  unsigned int v4; // edi
  void *v5; // rcx

  v4 = 0;
  sub_1802D1814();
  v5 = *(void **)(a1 + 40);
  if ( v5 )
    return EqualSid(v5, a2);
  return v4;
}
