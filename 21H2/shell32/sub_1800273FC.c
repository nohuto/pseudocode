/*
 * XREFs of sub_1800273FC @ 0x1800273FC
 * Callers:
 *     sub_180003460 @ 0x180003460 (sub_180003460.c)
 *     sub_1800273A0 @ 0x1800273A0 (sub_1800273A0.c)
 * Callees:
 *     sub_18002745C @ 0x18002745C (sub_18002745C.c)
 *     sub_1800275E0 @ 0x1800275E0 (sub_1800275E0.c)
 *     sub_180027684 @ 0x180027684 (sub_180027684.c)
 *     sub_1800277D8 @ 0x1800277D8 (sub_1800277D8.c)
 *     sub_180282484 @ 0x180282484 (sub_180282484.c)
 */

__int64 __fastcall sub_1800273FC(__int64 a1)
{
  unsigned int v2; // edi

  if ( !(unsigned int)sub_1800277D8() )
    return 0;
  if ( (unsigned int)sub_180027684(a1) )
    return 0;
  if ( (unsigned int)sub_1800275E0(a1) )
    return 0;
  v2 = 1;
  if ( !(unsigned int)sub_18002745C(a1, 0LL) && !(unsigned int)sub_180282484(a1, 1LL) )
    return 0;
  return v2;
}
