/*
 * XREFs of sub_18044F390 @ 0x18044F390
 * Callers:
 *     sub_180078218 @ 0x180078218 (sub_180078218.c)
 *     sub_1805A5BD0 @ 0x1805A5BD0 (sub_1805A5BD0.c)
 *     sub_1805A614C @ 0x1805A614C (sub_1805A614C.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18044D5DC @ 0x18044D5DC (sub_18044D5DC.c)
 */

char sub_18044F390()
{
  bool *v1; // [rsp+20h] [rbp-28h] BYREF
  char v2; // [rsp+28h] [rbp-20h] BYREF

  v2 = 0;
  v1 = (bool *)&v2;
  sub_18044D5DC(&v1);
  return v2;
}
