/*
 * XREFs of sub_18037FB30 @ 0x18037FB30
 * Callers:
 *     sub_18037F790 @ 0x18037F790 (sub_18037F790.c)
 *     sub_18037FA10 @ 0x18037FA10 (sub_18037FA10.c)
 * Callees:
 *     sub_1800C736C @ 0x1800C736C (sub_1800C736C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18037FBD4 @ 0x18037FBD4 (sub_18037FBD4.c)
 */

__int64 __fastcall sub_18037FB30(int a1, int a2, __int64 a3, __int64 a4, __int64 a5, int a6, __int64 a7)
{
  int v9; // ebx
  int v10; // r8d
  int v11; // r9d
  __int64 v13; // [rsp+40h] [rbp-28h] BYREF

  v9 = sub_1800C736C(a7, 0, &v13);
  if ( v9 >= 0 )
  {
    v9 = sub_18037FBD4(a1, a2, v10, v11, a5, a6, v13);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  return (unsigned int)v9;
}
