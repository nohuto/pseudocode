/*
 * XREFs of sub_1802A64BC @ 0x1802A64BC
 * Callers:
 *     sub_1802A82E0 @ 0x1802A82E0 (sub_1802A82E0.c)
 * Callees:
 *     sub_18009A870 @ 0x18009A870 (sub_18009A870.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1802A64BC(char *a1, char **a2)
{
  char *v3[3]; // [rsp+20h] [rbp-28h] BYREF

  v3[0] = *(char **)a1;
  v3[1] = *a2;
  v3[2] = (char *)L"_auto_file";
  return sub_18009A870(a1, v3, 3LL);
}
