/*
 * XREFs of sub_18012BCF8 @ 0x18012BCF8
 * Callers:
 *     sub_18012B4B0 @ 0x18012B4B0 (sub_18012B4B0.c)
 *     sub_18012BA64 @ 0x18012BA64 (sub_18012BA64.c)
 *     sub_18012BC84 @ 0x18012BC84 (sub_18012BC84.c)
 *     sub_18012BE50 @ 0x18012BE50 (sub_18012BE50.c)
 * Callees:
 *     sub_18006AA34 @ 0x18006AA34 (sub_18006AA34.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

void __fastcall sub_18012BCF8(__int64 a1, void **a2)
{
  if ( a2 )
  {
    sub_18006AA34(a2 + 1, 0LL);
    sub_18006AA34(a2, 0LL);
    sub_18011498C(a2);
  }
}
