/*
 * XREFs of sub_18007BE88 @ 0x18007BE88
 * Callers:
 *     sub_18005FAE8 @ 0x18005FAE8 (sub_18005FAE8.c)
 *     sub_18010B330 @ 0x18010B330 (sub_18010B330.c)
 *     sub_18020ACD0 @ 0x18020ACD0 (sub_18020ACD0.c)
 *     sub_1802242C4 @ 0x1802242C4 (sub_1802242C4.c)
 *     sub_180286AF0 @ 0x180286AF0 (sub_180286AF0.c)
 *     sub_180286D20 @ 0x180286D20 (sub_180286D20.c)
 *     sub_180287044 @ 0x180287044 (sub_180287044.c)
 *     sub_1802F3AC8 @ 0x1802F3AC8 (sub_1802F3AC8.c)
 *     sub_1802F3B44 @ 0x1802F3B44 (sub_1802F3B44.c)
 *     sub_180322130 @ 0x180322130 (sub_180322130.c)
 *     sub_1803478F4 @ 0x1803478F4 (sub_1803478F4.c)
 *     sub_1803806B0 @ 0x1803806B0 (sub_1803806B0.c)
 *     sub_1803D2FA0 @ 0x1803D2FA0 (sub_1803D2FA0.c)
 *     sub_1803D3F6C @ 0x1803D3F6C (sub_1803D3F6C.c)
 *     sub_180479730 @ 0x180479730 (sub_180479730.c)
 *     sub_1804798B0 @ 0x1804798B0 (sub_1804798B0.c)
 *     sub_180479A10 @ 0x180479A10 (sub_180479A10.c)
 *     sub_180479AB0 @ 0x180479AB0 (sub_180479AB0.c)
 *     sub_1804EAFE0 @ 0x1804EAFE0 (sub_1804EAFE0.c)
 *     sub_18050E390 @ 0x18050E390 (sub_18050E390.c)
 *     sub_18050E92C @ 0x18050E92C (sub_18050E92C.c)
 *     sub_180511F50 @ 0x180511F50 (sub_180511F50.c)
 *     sub_180513860 @ 0x180513860 (sub_180513860.c)
 * Callees:
 *     sub_18007BD6C @ 0x18007BD6C (sub_18007BD6C.c)
 *     sub_18007BE14 @ 0x18007BE14 (sub_18007BE14.c)
 *     sub_18007BF44 @ 0x18007BF44 (sub_18007BF44.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 sub_18007BE88(int a1, int a2, int a3, int a4, __int64 a5, IUnknown *punk, ...)
{
  IUnknown *v6; // rdi
  int v7; // ebx
  __int64 result; // rax
  IUnknown *v10; // [rsp+40h] [rbp-30h] BYREF
  __int64 v11; // [rsp+48h] [rbp-28h] BYREF
  int v12; // [rsp+50h] [rbp-20h] BYREF
  int v13; // [rsp+58h] [rbp-18h] BYREF
  int v14; // [rsp+60h] [rbp-10h] BYREF
  int v15; // [rsp+A8h] [rbp+38h] BYREF
  va_list va; // [rsp+C0h] [rbp+50h] BYREF

  va_start(va, punk);
  v15 = a4;
  v6 = punk;
  v7 = a2;
  result = a5;
  v14 = a1;
  v13 = a2;
  v11 = a5;
  v10 = punk;
  v12 = 1;
  if ( punk )
  {
    v13 = sub_18007BD6C(punk);
    v7 = v13;
    result = sub_18007BE14(v6);
    v12 = result;
  }
  if ( a1 )
  {
    if ( v7 != -1 )
      return sub_18007BF44(
               (unsigned int)&v14,
               (unsigned int)&v13,
               (unsigned int)&v12,
               (unsigned int)&v15,
               (__int64)&v11,
               (__int64)&v10,
               (__int64)va);
  }
  return result;
}
