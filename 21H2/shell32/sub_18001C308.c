/*
 * XREFs of sub_18001C308 @ 0x18001C308
 * Callers:
 *     sub_18001A280 @ 0x18001A280 (sub_18001A280.c)
 *     sub_18001AE08 @ 0x18001AE08 (sub_18001AE08.c)
 *     sub_18001C130 @ 0x18001C130 (sub_18001C130.c)
 *     sub_180327930 @ 0x180327930 (sub_180327930.c)
 *     sub_1803361F8 @ 0x1803361F8 (sub_1803361F8.c)
 *     sub_180490AEC @ 0x180490AEC (sub_180490AEC.c)
 *     sub_1804CB9D4 @ 0x1804CB9D4 (sub_1804CB9D4.c)
 *     sub_180582184 @ 0x180582184 (sub_180582184.c)
 *     sub_18059DE00 @ 0x18059DE00 (sub_18059DE00.c)
 *     sub_18059E49C @ 0x18059E49C (sub_18059E49C.c)
 *     sub_18059EA20 @ 0x18059EA20 (sub_18059EA20.c)
 * Callees:
 *     sub_18001C33C @ 0x18001C33C (sub_18001C33C.c)
 */

__int64 __fastcall sub_18001C308(__int64 a1)
{
  __int64 v1; // rbx

  v1 = 0LL;
  if ( a1 && (unsigned int)sub_18001C33C() )
    return a1;
  return v1;
}
