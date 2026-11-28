/*
 * XREFs of SHELL32_927 @ 0x1802B80B0
 * Callers:
 *     sub_180367D10 @ 0x180367D10 (sub_180367D10.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802B6404 @ 0x1802B6404 (sub_1802B6404.c)
 */

__int64 __fastcall SHELL32_927(__int64 a1, int a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  _QWORD *v5; // rdi
  int v7; // ebx
  __int64 v9; // [rsp+20h] [rbp-38h] BYREF
  __int64 (__fastcall ***v10)(_QWORD, __int64, _QWORD *); // [rsp+28h] [rbp-30h] BYREF
  int v11; // [rsp+68h] [rbp+10h] BYREF
  __int64 v12; // [rsp+70h] [rbp+18h] BYREF

  v12 = a3;
  v11 = a2;
  v5 = a5;
  v9 = a1;
  v10 = 0LL;
  *a5 = 0LL;
  sub_18001757C((__int64 *)&v10);
  v7 = sub_1802B6404(&v10, &v9, &v11, &v12);
  if ( v7 >= 0 )
    v7 = (**v10)(v10, a4, v5);
  sub_18001757C((__int64 *)&v10);
  return (unsigned int)v7;
}
