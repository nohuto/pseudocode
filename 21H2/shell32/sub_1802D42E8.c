/*
 * XREFs of sub_1802D42E8 @ 0x1802D42E8
 * Callers:
 *     sub_1802D5430 @ 0x1802D5430 (sub_1802D5430.c)
 *     sub_1802D5AB0 @ 0x1802D5AB0 (sub_1802D5AB0.c)
 * Callees:
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802D408C @ 0x1802D408C (sub_1802D408C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802D42E8(__int64 a1, __int64 *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  int v5; // edx
  __int64 v7; // [rsp+20h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  *a2 = 0LL;
  v7 = 0LL;
  v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)a1 + 64LL))(a1, 0LL, &v7);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v3 = sub_1802D408C(v7, a2);
    v4 = v3;
    if ( v3 >= 0 )
    {
      v4 = 0;
      goto LABEL_7;
    }
    v5 = 1803;
  }
  else
  {
    v5 = 1802;
  }
  sub_1800D1940((int)retaddr, v5, (int)"shell\\shell32\\drvx.cpp", v3);
LABEL_7:
  sub_180006170(&v7);
  return v4;
}
