/*
 * XREFs of sub_1804E16CC @ 0x1804E16CC
 * Callers:
 *     sub_1804E2EB4 @ 0x1804E2EB4 (sub_1804E2EB4.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804E16CC(__int64 a1, __int64 a2)
{
  signed int v4; // esi
  unsigned int i; // ebp
  __int64 v6; // rdi
  int (__fastcall *v7)(__int64, _QWORD, const IID *, __int64 *); // rbx
  __int64 v9; // [rsp+30h] [rbp-48h] BYREF
  unsigned int v10; // [rsp+38h] [rbp-40h] BYREF
  int v11; // [rsp+3Ch] [rbp-3Ch] BYREF

  v4 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)(a1 + 16) + 24LL))(*(_QWORD *)(a1 + 16), &v10);
  for ( i = 0; v4 >= 0; ++i )
  {
    if ( i >= v10 )
      break;
    v9 = 0LL;
    v6 = *(_QWORD *)(a1 + 16);
    v7 = *(int (__fastcall **)(__int64, _QWORD, const IID *, __int64 *))(*(_QWORD *)v6 + 32LL);
    sub_180018090(&v9);
    if ( v7(v6, i, &riid, &v9) >= 0
      && (*(int (__fastcall **)(__int64, __int64, __int64, int *))(*(_QWORD *)v9 + 56LL))(v9, a2, 805306368LL, &v11) >= 0 )
    {
      v4 = v11 == 0 ? 0x80004005 : 0;
    }
    sub_180018090(&v9);
  }
  return (unsigned int)v4;
}
