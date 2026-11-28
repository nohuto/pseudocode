/*
 * XREFs of sub_180342F40 @ 0x180342F40
 * Callers:
 *     <none>
 * Callees:
 *     sub_18010BC5C @ 0x18010BC5C (sub_18010BC5C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180316E9C @ 0x180316E9C (sub_180316E9C.c)
 *     sub_180345438 @ 0x180345438 (sub_180345438.c)
 *     sub_180345BE8 @ 0x180345BE8 (sub_180345BE8.c)
 */

__int64 __fastcall sub_180342F40(__int64 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  __int64 v6; // rcx
  int v7; // ebx
  __int64 v9; // [rsp+30h] [rbp-38h] BYREF
  unsigned int v10; // [rsp+38h] [rbp-30h] BYREF

  v10 = a3;
  if ( a2 )
    return (unsigned int)sub_180316E9C(a1 & -(__int64)(a1 != 8), a2, a3, a4);
  if ( (unsigned int)sub_180345BE8(a1, &v10) )
    return (unsigned int)sub_18010BC5C((__int64)hInstance, (__int64)&off_1805F9190, 3u, v10, a4);
  v7 = sub_180345438(v6 - 8, 0LL, &stru_18061F098, &v9);
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64))(*(_QWORD *)v9 + 144LL))(v9, 0LL, v10, a4);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)v7;
}
