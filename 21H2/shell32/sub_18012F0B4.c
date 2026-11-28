/*
 * XREFs of sub_18012F0B4 @ 0x18012F0B4
 * Callers:
 *     sub_18003ADA8 @ 0x18003ADA8 (sub_18003ADA8.c)
 *     sub_1804E5BE4 @ 0x1804E5BE4 (sub_1804E5BE4.c)
 * Callees:
 *     sub_1801DDB74 @ 0x1801DDB74 (sub_1801DDB74.c)
 */

_QWORD *__fastcall sub_18012F0B4(_QWORD *a1, _QWORD *a2)
{
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( !*a1 )
  {
    sub_1801DDB74(retaddr, 2542LL, "onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h");
    __debugbreak();
  }
  *a2 = *a1;
  return a2;
}
