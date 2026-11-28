/*
 * XREFs of sub_1804F1D7C @ 0x1804F1D7C
 * Callers:
 *     sub_1804EF5DC @ 0x1804EF5DC (sub_1804EF5DC.c)
 *     sub_1804EFCF8 @ 0x1804EFCF8 (sub_1804EFCF8.c)
 *     sub_1804F0F68 @ 0x1804F0F68 (sub_1804F0F68.c)
 *     sub_1804F1938 @ 0x1804F1938 (sub_1804F1938.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804F1D7C(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 (__fastcall *v4)(__int64, __int64, const IID *, __int64, __int16, __int128 *, __int64, _QWORD, _QWORD); // rax
  __int128 v5; // [rsp+50h] [rbp-28h] BYREF
  __int64 v6; // [rsp+60h] [rbp-18h]

  if ( !a3 )
    return 2147500035LL;
  if ( !a1 )
    return 2147942487LL;
  v4 = *(__int64 (__fastcall **)(__int64, __int64, const IID *, __int64, __int16, __int128 *, __int64, _QWORD, _QWORD))(*(_QWORD *)a1 + 48LL);
  v5 = 0LL;
  v6 = 0LL;
  return v4(a1, a2, &stru_180625EE0, 1024LL, 2, &v5, a3, 0LL, 0LL);
}
