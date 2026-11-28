/*
 * XREFs of sub_1804CCA84 @ 0x1804CCA84
 * Callers:
 *     sub_1804CDA40 @ 0x1804CDA40 (sub_1804CDA40.c)
 *     sub_1804CDFF0 @ 0x1804CDFF0 (sub_1804CDFF0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804CE080 @ 0x1804CE080 (sub_1804CE080.c)
 *     sub_1804CEDF4 @ 0x1804CEDF4 (sub_1804CEDF4.c)
 */

__int64 __fastcall sub_1804CCA84(__int64 a1, int a2, int a3, int a4, _QWORD *a5)
{
  int v6; // ebx
  __int64 v7; // r9
  int v9; // [rsp+30h] [rbp-38h] BYREF
  __int64 v10; // [rsp+38h] [rbp-30h] BYREF

  *a5 = 0LL;
  v6 = sub_1804CE080(a1, a2, a3, a4, (__int64)&v10);
  if ( v6 >= 0 )
  {
    v7 = *(_QWORD *)(a1 + 8);
    v9 = 0;
    v6 = sub_1804CEDF4(&v9, v10, a5, v7);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)v6;
}
