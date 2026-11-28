/*
 * XREFs of sub_1802BD004 @ 0x1802BD004
 * Callers:
 *     sub_1802BC6A0 @ 0x1802BC6A0 (sub_1802BC6A0.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802BABC8 @ 0x1802BABC8 (sub_1802BABC8.c)
 *     sub_1802BBA00 @ 0x1802BBA00 (sub_1802BBA00.c)
 *     sub_1802BBE8C @ 0x1802BBE8C (sub_1802BBE8C.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1802BD004(__int64 a1, __int64 a2)
{
  int v4; // ebx
  __int64 v5; // r8
  void *v7; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+28h] [rbp-20h] BYREF

  v8 = 0LL;
  v4 = sub_1802BBE8C(a1, 0);
  if ( v4 >= 0 )
    v4 = sub_1802BBA00(a1, (unsigned int)v7, (__int64)&unk_180657BE0, (__int64)&v8);
  if ( v4 >= 0 )
  {
    v7 = 0LL;
    v4 = sub_1802BABC8(*(_QWORD *)(a1 + 16), v8, v5, &v7);
    if ( v4 >= 0 )
      v4 = (*(__int64 (__fastcall **)(__int64, void *))(*(_QWORD *)a2 + 280LL))(a2, v7);
    if ( v7 )
      (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  sub_1800056F0(&v8);
  return (unsigned int)v4;
}
