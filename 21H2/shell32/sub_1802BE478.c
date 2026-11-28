/*
 * XREFs of sub_1802BE478 @ 0x1802BE478
 * Callers:
 *     sub_1802C24B0 @ 0x1802C24B0 (sub_1802C24B0.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_1802BEA18 @ 0x1802BEA18 (sub_1802BEA18.c)
 *     sub_1802C2110 @ 0x1802C2110 (sub_1802C2110.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall sub_1802BE478(__int64 *a1)
{
  LPVOID v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = sub_180114470(0x90uLL);
  if ( v2 )
  {
    v3 = sub_1802BEA18(v2);
    if ( *a1 )
      sub_1802C2110(*a1);
    *a1 = v3;
  }
  return a1;
}
