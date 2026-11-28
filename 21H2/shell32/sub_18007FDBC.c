/*
 * XREFs of sub_18007FDBC @ 0x18007FDBC
 * Callers:
 *     sub_18007F944 @ 0x18007F944 (sub_18007F944.c)
 *     sub_18007FD64 @ 0x18007FD64 (sub_18007FD64.c)
 *     sub_180135334 @ 0x180135334 (sub_180135334.c)
 *     sub_18020CFA0 @ 0x18020CFA0 (sub_18020CFA0.c)
 *     sub_180231DD4 @ 0x180231DD4 (sub_180231DD4.c)
 *     sub_180253228 @ 0x180253228 (sub_180253228.c)
 * Callees:
 *     sub_1800895B8 @ 0x1800895B8 (sub_1800895B8.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

char sub_18007FDBC()
{
  char *v1; // [rsp+20h] [rbp-28h] BYREF
  char v2; // [rsp+28h] [rbp-20h] BYREF

  v2 = 1;
  v1 = &v2;
  sub_1800895B8(&v1);
  return v2;
}
