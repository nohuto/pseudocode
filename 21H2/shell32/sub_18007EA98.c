/*
 * XREFs of sub_18007EA98 @ 0x18007EA98
 * Callers:
 *     sub_18007C714 @ 0x18007C714 (sub_18007C714.c)
 *     sub_18007E5B0 @ 0x18007E5B0 (sub_18007E5B0.c)
 *     sub_18007E8E0 @ 0x18007E8E0 (sub_18007E8E0.c)
 *     sub_18010621C @ 0x18010621C (sub_18010621C.c)
 *     sub_18010C15C @ 0x18010C15C (sub_18010C15C.c)
 *     sub_18022E478 @ 0x18022E478 (sub_18022E478.c)
 *     sub_1802D7FEC @ 0x1802D7FEC (sub_1802D7FEC.c)
 * Callees:
 *     sub_1800C5110 @ 0x1800C5110 (sub_1800C5110.c)
 */

__int64 __fastcall sub_18007EA98(void **a1)
{
  __int64 result; // rax
  void *v3; // rcx

  result = 1LL;
  v3 = *a1;
  if ( v3 )
  {
    result = sub_1800C5110(v3);
    *a1 = 0LL;
  }
  return result;
}
