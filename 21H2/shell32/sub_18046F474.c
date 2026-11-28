/*
 * XREFs of sub_18046F474 @ 0x18046F474
 * Callers:
 *     sub_18046E10C @ 0x18046E10C (sub_18046E10C.c)
 *     sub_18046E260 @ 0x18046E260 (sub_18046E260.c)
 *     sub_18046E3A8 @ 0x18046E3A8 (sub_18046E3A8.c)
 *     sub_18046E4FC @ 0x18046E4FC (sub_18046E4FC.c)
 *     sub_18046E650 @ 0x18046E650 (sub_18046E650.c)
 *     sub_18046E7A4 @ 0x18046E7A4 (sub_18046E7A4.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18046F474(__int64 a1, int a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( !*(_BYTE *)(a1 + 40) || a2 != 33619975 && a2 != 35061768 && a2 != 35651599 && (a2 & 0x4000000) == 0 )
    return 1LL;
  return result;
}
