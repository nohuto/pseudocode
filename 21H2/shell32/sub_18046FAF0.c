/*
 * XREFs of sub_18046FAF0 @ 0x18046FAF0
 * Callers:
 *     sub_1802BB3C0 @ 0x1802BB3C0 (sub_1802BB3C0.c)
 *     sub_1802BCDBC @ 0x1802BCDBC (sub_1802BCDBC.c)
 *     sub_18046FAF0 @ 0x18046FAF0 (sub_18046FAF0.c)
 * Callees:
 *     sub_18046FAF0 @ 0x18046FAF0 (sub_18046FAF0.c)
 */

__int64 __fastcall sub_18046FAF0(__int64 a1)
{
  __int64 result; // rax

  result = 0LL;
  *(_BYTE *)(a1 + 16) = 0;
  if ( *(_QWORD *)(a1 + 120) )
    return sub_18046FAF0();
  return result;
}
