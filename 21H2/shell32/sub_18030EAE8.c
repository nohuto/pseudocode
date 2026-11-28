/*
 * XREFs of sub_18030EAE8 @ 0x18030EAE8
 * Callers:
 *     sub_18030EFFC @ 0x18030EFFC (sub_18030EFFC.c)
 *     sub_18030F73C @ 0x18030F73C (sub_18030F73C.c)
 * Callees:
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802BB960 @ 0x1802BB960 (sub_1802BB960.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18030EAE8(__int64 a1, __int64 a2, _DWORD *a3)
{
  int v4; // ebx
  int v6; // [rsp+30h] [rbp-28h] BYREF
  __int64 v7; // [rsp+38h] [rbp-20h] BYREF
  _BYTE v8[8]; // [rsp+40h] [rbp-18h] BYREF

  *a3 = 0;
  v7 = 0LL;
  v4 = sub_1802BB960(*(_QWORD *)(a1 + 88), a2, 1u, (__int64)&stru_18061DF68, &v7);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, int *, _BYTE *))(*(_QWORD *)v7 + 128LL))(v7, &v6, v8);
    if ( v4 >= 0 )
      *a3 = v6;
  }
  sub_180006170(&v7);
  return (unsigned int)v4;
}
