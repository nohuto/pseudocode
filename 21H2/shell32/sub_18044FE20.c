/*
 * XREFs of sub_18044FE20 @ 0x18044FE20
 * Callers:
 *     sub_180450020 @ 0x180450020 (sub_180450020.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180012390 @ 0x180012390 (sub_180012390.c)
 *     sub_1800C2658 @ 0x1800C2658 (sub_1800C2658.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180450040 @ 0x180450040 (sub_180450040.c)
 *     sub_1804516E0 @ 0x1804516E0 (sub_1804516E0.c)
 *     sub_180452D7C @ 0x180452D7C (sub_180452D7C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18044FE20(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rcx
  int v7; // ebx
  __int64 v8; // rcx
  int v10; // [rsp+30h] [rbp-20h] BYREF
  unsigned int v11; // [rsp+34h] [rbp-1Ch] BYREF
  int v12; // [rsp+38h] [rbp-18h] BYREF
  int v13; // [rsp+3Ch] [rbp-14h] BYREF
  __int64 v14; // [rsp+40h] [rbp-10h] BYREF

  sub_1804516E0(*(_QWORD *)(a1 + 808));
  v7 = sub_180452D7C(v6, a2, &v11, &v10);
  if ( v7 >= 0 )
  {
    v7 = sub_180012390(a1, v10 + 1, v11, 1, 2);
    if ( v7 >= 0 )
    {
      v7 = sub_180452D7C(v8, a3, &v12, &v13);
      if ( v7 >= 0 )
        v7 = sub_180450040(a1, v13, v12, 1, 2);
    }
  }
  v14 = 0LL;
  if ( (int)sub_1800C2658(a1 - 88, &v14) >= 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 240LL))(v14);
  sub_1800056F0(&v14);
  return (unsigned int)v7;
}
