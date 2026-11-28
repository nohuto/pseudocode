/*
 * XREFs of sub_18027E420 @ 0x18027E420
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_18010A2C0 @ 0x18010A2C0 (sub_18010A2C0.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 *__fastcall sub_18027E420(__int64 *lpMem, char a2)
{
  void *v4; // rcx

  v4 = (void *)lpMem[16];
  lpMem[16] = 0LL;
  CoTaskMemFree(v4);
  sub_1800056F0(lpMem + 15);
  sub_18010A2C0((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
