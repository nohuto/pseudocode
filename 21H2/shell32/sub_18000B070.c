/*
 * XREFs of sub_18000B070 @ 0x18000B070
 * Callers:
 *     sub_18000A9F4 @ 0x18000A9F4 (sub_18000A9F4.c)
 *     sub_18000AEC8 @ 0x18000AEC8 (sub_18000AEC8.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_18001C714 @ 0x18001C714 (sub_18001C714.c)
 */

__int64 *__fastcall sub_18000B070(__int64 *a1, __int64 *a2)
{
  __int64 v2; // rdi
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = *a2;
  if ( *a1 != *a2 )
  {
    v5 = *a2;
    sub_18001C714(&v5);
    v5 = *a1;
    *a1 = v2;
    sub_18001757C(&v5);
  }
  return a1;
}
