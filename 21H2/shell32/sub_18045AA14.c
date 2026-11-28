/*
 * XREFs of sub_18045AA14 @ 0x18045AA14
 * Callers:
 *     sub_180481248 @ 0x180481248 (sub_180481248.c)
 *     sub_180481D90 @ 0x180481D90 (sub_180481D90.c)
 *     sub_180482668 @ 0x180482668 (sub_180482668.c)
 *     sub_180482E44 @ 0x180482E44 (sub_180482E44.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18045AA14(__int64 a1, __int64 a2)
{
  int v2; // eax
  unsigned int v3; // ecx
  unsigned int v5; // [rsp+20h] [rbp-18h] BYREF

  v2 = (*(__int64 (__fastcall **)(__int64, __int64, unsigned int *))(*(_QWORD *)a1 + 40LL))(a1, a2, &v5);
  v3 = v5;
  if ( v2 < 0 )
    return 1;
  return v3;
}
