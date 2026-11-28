/*
 * XREFs of sub_18056DC68 @ 0x18056DC68
 * Callers:
 *     sub_18056DDF0 @ 0x18056DDF0 (sub_18056DDF0.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 (__fastcall **__fastcall sub_18056DC68(_QWORD *a1))()
{
  __int64 (__fastcall **result)(); // rax
  __int16 v3; // [rsp+30h] [rbp-28h] BYREF
  __int64 v4; // [rsp+38h] [rbp-20h]

  *a1 = &off_1805CFA70;
  v3 = 0x4000;
  v4 = 0LL;
  IUnknown_Exec(a1[4], &stru_18061A678, 18LL, 0LL, &v3, 0LL);
  sub_180034C18(a1 + 4);
  result = &off_1805CFA68;
  *a1 = &off_1805CFA68;
  return result;
}
