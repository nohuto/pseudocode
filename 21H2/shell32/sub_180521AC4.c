/*
 * XREFs of sub_180521AC4 @ 0x180521AC4
 * Callers:
 *     sub_180521954 @ 0x180521954 (sub_180521954.c)
 * Callees:
 *     sub_180020794 @ 0x180020794 (sub_180020794.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804655F4 @ 0x1804655F4 (sub_1804655F4.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180521AC4(int a1, __int64 a2, __int64 a3)
{
  __int64 (__fastcall *v6)(__int64, const IID *, __int64 *); // rbx
  int v7; // ebx
  __int128 *v8; // rax
  _WORD v10[12]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v11; // [rsp+38h] [rbp-30h] BYREF

  v11 = 0LL;
  v6 = *(__int64 (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)a3 + 176LL);
  sub_180020794(&v11);
  v7 = v6(a3, &stru_18061F1D8, &v11);
  if ( v7 >= 0 )
  {
    v10[0] = 11;
    v10[4] = -1;
    v8 = sub_1804655F4(a1, a2);
    v7 = (*(__int64 (__fastcall **)(__int64, __int128 *, _WORD *))(*(_QWORD *)v11 + 48LL))(v11, v8, v10);
  }
  sub_180020794(&v11);
  return (unsigned int)v7;
}
