/*
 * XREFs of SHELL32_922 @ 0x1802DCB30
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1802DC51C @ 0x1802DC51C (sub_1802DC51C.c)
 */

_BOOL8 __fastcall SHELL32_922(_OWORD *a1, int a2)
{
  __int128 v4; // [rsp+20h] [rbp-38h] BYREF
  int v5; // [rsp+44h] [rbp-14h]

  sub_1802DC51C((__int64)a1, a1, &v4);
  return a2 == (a2 & v5);
}
