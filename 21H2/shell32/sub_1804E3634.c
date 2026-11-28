/*
 * XREFs of sub_1804E3634 @ 0x1804E3634
 * Callers:
 *     sub_1804E37E0 @ 0x1804E37E0 (sub_1804E37E0.c)
 * Callees:
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804E15D8 @ 0x1804E15D8 (sub_1804E15D8.c)
 *     sub_1804E316C @ 0x1804E316C (sub_1804E316C.c)
 *     sub_1804E32F8 @ 0x1804E32F8 (sub_1804E32F8.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804E3634(__int64 a1, unsigned int a2, void **a3)
{
  __int64 v6; // rcx
  int v7; // ebx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v11; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v12[8]; // [rsp+38h] [rbp-30h] BYREF

  *a3 = 0LL;
  v6 = *(_QWORD *)(a1 + 32);
  if ( v6 )
    v7 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v6 + 24LL))(v6, v12);
  else
    v7 = -2147467259;
  if ( v7 >= 0 )
  {
    v11 = 0LL;
    v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const IID *, __int64 *))(**(_QWORD **)(a1 + 32) + 32LL))(
           *(_QWORD *)(a1 + 32),
           a2,
           &riid,
           &v11);
    if ( v7 >= 0 )
    {
      v7 = sub_1804E316C(v8, v11);
      if ( v7 >= 0 )
      {
        v7 = sub_1804E32F8(a1, v11);
        if ( v7 >= 0 )
          v7 = sub_1804E15D8(v11, *(_BYTE *)(a1 + 12), v9, a3);
      }
    }
    sub_180006170(&v11);
  }
  return (unsigned int)v7;
}
