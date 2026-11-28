/*
 * XREFs of sub_180208070 @ 0x180208070
 * Callers:
 *     sub_1802195C8 @ 0x1802195C8 (sub_1802195C8.c)
 * Callees:
 *     sub_1800B2248 @ 0x1800B2248 (sub_1800B2248.c)
 *     sub_1800D439C @ 0x1800D439C (sub_1800D439C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180208900 @ 0x180208900 (sub_180208900.c)
 *     sub_180219668 @ 0x180219668 (sub_180219668.c)
 *     sub_18021D0E8 @ 0x18021D0E8 (sub_18021D0E8.c)
 */

__int64 __fastcall sub_180208070(__int64 a1, int a2, __int64 a3)
{
  unsigned int v3; // ebx
  unsigned int v5; // r14d
  __int64 v8; // rdx
  __int64 v9; // r8
  int v11; // [rsp+20h] [rbp-A8h] BYREF
  int v12; // [rsp+24h] [rbp-A4h] BYREF
  _BYTE v13[24]; // [rsp+28h] [rbp-A0h] BYREF
  _BYTE v14[96]; // [rsp+40h] [rbp-88h] BYREF

  v3 = 0;
  v5 = 0;
  if ( !(unsigned int)sub_180208900() )
    return sub_180219668(a1 - 400, v8, a3, v5);
  if ( a2 != 1 )
    return sub_180219668(a1 - 400, v8, a3, v5);
  v5 = 1;
  if ( (unsigned int)sub_1800D439C(a1 - 400) != 1 )
    return sub_180219668(a1 - 400, v8, a3, v5);
  if ( (*(int (__fastcall **)(_QWORD, _BYTE *, int *))(**(_QWORD **)(a1 + 904) + 24LL))(
         *(_QWORD *)(a1 + 904),
         v13,
         &v12) < 0 )
    return sub_180219668(a1 - 400, v8, a3, v5);
  sub_18021D0E8(a1 - 400, v14, v9, &v11);
  if ( !v11 || (unsigned int)sub_1800B2248((__int64)v14, (__int64)v13) || !(unsigned int)sub_1800B2248(a3, (__int64)v13) )
    return sub_180219668(a1 - 400, v8, a3, v5);
  LOBYTE(v3) = v12 == 0;
  return (*(__int64 (__fastcall **)(_QWORD, _BYTE *, _QWORD))(**(_QWORD **)(a1 + 904) + 32LL))(
           *(_QWORD *)(a1 + 904),
           v13,
           v3);
}
