/*
 * XREFs of sub_18000CDCC @ 0x18000CDCC
 * Callers:
 *     sub_18000CCE0 @ 0x18000CCE0 (sub_18000CCE0.c)
 *     sub_1804567F4 @ 0x1804567F4 (sub_1804567F4.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18000CDCC(__int64 *a1, __int16 a2, __int64 a3)
{
  __int64 v3; // rax
  __int64 (__fastcall *v4)(__int64 *, __int16 *, _QWORD *); // rax
  _QWORD v6[3]; // [rsp+30h] [rbp-48h] BYREF
  __int16 v7; // [rsp+48h] [rbp-30h] BYREF
  __int64 v8; // [rsp+50h] [rbp-28h]
  int v9; // [rsp+58h] [rbp-20h]
  int v10; // [rsp+5Ch] [rbp-1Ch]
  int v11; // [rsp+60h] [rbp-18h]

  v7 = a2;
  v8 = 0LL;
  v6[2] = 0LL;
  v6[1] = a3;
  v3 = *a1;
  v9 = 1;
  v10 = -1;
  v11 = 1;
  v4 = *(__int64 (__fastcall **)(__int64 *, __int16 *, _QWORD *))(v3 + 56);
  v6[0] = 1LL;
  return v4(a1, &v7, v6);
}
