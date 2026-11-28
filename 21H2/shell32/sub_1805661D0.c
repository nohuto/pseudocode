/*
 * XREFs of sub_1805661D0 @ 0x1805661D0
 * Callers:
 *     sub_180565ED0 @ 0x180565ED0 (sub_180565ED0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1805661D0(__int64 a1, __int64 a2)
{
  __int64 v2; // rcx
  unsigned int v3; // ebx
  __int16 v5; // [rsp+40h] [rbp-28h] BYREF
  __int64 v6; // [rsp+48h] [rbp-20h]

  v2 = *(_QWORD *)(a1 + 32);
  v3 = 0;
  if ( !v2 )
    return 0LL;
  v5 = 0x4000;
  v6 = a2;
  LOBYTE(v3) = (*(unsigned int (__fastcall **)(__int64, __int128 *, __int64, _QWORD, __int16 *, _QWORD))(*(_QWORD *)v2 + 32LL))(
                 v2,
                 &xmmword_180636DD8,
                 2LL,
                 0LL,
                 &v5,
                 0LL) == 0;
  return v3;
}
