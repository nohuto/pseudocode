/*
 * XREFs of sub_1800193A0 @ 0x1800193A0
 * Callers:
 *     sub_1804DB7F8 @ 0x1804DB7F8 (sub_1804DB7F8.c)
 * Callees:
 *     sub_1800193F0 @ 0x1800193F0 (sub_1800193F0.c)
 *     sub_1800CF950 @ 0x1800CF950 (sub_1800CF950.c)
 *     sub_1800CFB28 @ 0x1800CFB28 (sub_1800CFB28.c)
 */

__int64 __fastcall sub_1800193A0(__int64 a1, __int64 a2, __int64 a3)
{
  if ( !(unsigned int)sub_1800193F0(a1, a3) )
    return 2147500037LL;
  sub_1800CF950(*(unsigned int *)(a1 + 36));
  return sub_1800CFB28(a3, &stru_180620D60, a1 + 36);
}
