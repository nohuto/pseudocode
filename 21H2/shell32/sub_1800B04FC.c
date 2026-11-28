/*
 * XREFs of sub_1800B04FC @ 0x1800B04FC
 * Callers:
 *     sub_1800B02C8 @ 0x1800B02C8 (sub_1800B02C8.c)
 *     sub_1800B3224 @ 0x1800B3224 (sub_1800B3224.c)
 * Callees:
 *     sub_1800607E4 @ 0x1800607E4 (sub_1800607E4.c)
 *     sub_1800B052C @ 0x1800B052C (sub_1800B052C.c)
 */

__int64 __fastcall sub_1800B04FC(__int64 a1)
{
  if ( (unsigned __int8)sub_1800B052C(a1) )
    sub_1800607E4(dword_180707820, 0, 0);
  return 0LL;
}
