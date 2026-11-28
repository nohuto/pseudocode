/*
 * XREFs of sub_18000EF08 @ 0x18000EF08
 * Callers:
 *     sub_18000E8EC @ 0x18000E8EC (sub_18000E8EC.c)
 *     sub_180088920 @ 0x180088920 (sub_180088920.c)
 *     sub_18024BBB0 @ 0x18024BBB0 (sub_18024BBB0.c)
 *     sub_18024BFD0 @ 0x18024BFD0 (sub_18024BFD0.c)
 * Callees:
 *     sub_18000EFA4 @ 0x18000EFA4 (sub_18000EFA4.c)
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18000EF08(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v7; // rax
  _QWORD v8[4]; // [rsp+20h] [rbp-40h] BYREF
  int v9; // [rsp+40h] [rbp-20h] BYREF
  __int64 v10; // [rsp+48h] [rbp-18h] BYREF
  void *retaddr; // [rsp+78h] [rbp+18h]
  __int64 v12; // [rsp+80h] [rbp+20h] BYREF
  __int64 v13; // [rsp+88h] [rbp+28h] BYREF

  v13 = a2;
  v12 = a1;
  *a3 = 0LL;
  v10 = 0LL;
  v8[0] = &v9;
  v9 = -2147023741;
  v8[1] = &v12;
  v8[2] = &v13;
  v8[3] = &v10;
  v4 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD *, _QWORD *))sub_18000EFA4)(a1, a2, a3, v8);
  v5 = v4;
  if ( v4 < 0 )
  {
    sub_1800D1940(
      retaddr,
      265LL,
      "onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\StateRepoHelpers.h",
      (unsigned int)v4);
  }
  else
  {
    v5 = v9;
    if ( v9 >= 0 )
    {
      v7 = v10;
      v10 = 0LL;
      v5 = 0;
      *a3 = v7;
    }
  }
  sub_18001757C(&v10);
  return v5;
}
