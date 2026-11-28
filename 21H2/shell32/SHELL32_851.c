/*
 * XREFs of SHELL32_851 @ 0x180231D30
 * Callers:
 *     sub_18006C62C @ 0x18006C62C (sub_18006C62C.c)
 *     sub_1800F0084 @ 0x1800F0084 (sub_1800F0084.c)
 *     sub_1800F30C0 @ 0x1800F30C0 (sub_1800F30C0.c)
 *     sub_180230D50 @ 0x180230D50 (sub_180230D50.c)
 *     sub_18029D0DC @ 0x18029D0DC (sub_18029D0DC.c)
 *     sub_1802DDC90 @ 0x1802DDC90 (sub_1802DDC90.c)
 *     sub_1802DDD60 @ 0x1802DDD60 (sub_1802DDD60.c)
 *     sub_1802DF66C @ 0x1802DF66C (sub_1802DF66C.c)
 *     sub_1802DF9E0 @ 0x1802DF9E0 (sub_1802DF9E0.c)
 *     SHELL32_897 @ 0x1802DFBC0 (SHELL32_897.c)
 *     sub_180539488 @ 0x180539488 (sub_180539488.c)
 * Callees:
 *     sub_1800D4BE0 @ 0x1800D4BE0 (sub_1800D4BE0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SHELL32_851(__int128 *a1, __int64 a2, __int64 a3)
{
  int v6; // ebx
  __int128 v8; // [rsp+30h] [rbp-38h] BYREF
  __int64 v9; // [rsp+40h] [rbp-28h] BYREF

  v8 = *a1;
  v6 = sub_1800D4BE0((unsigned __int8 *)&v8, (__int64)&stru_180622228, &v9);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, __int128 *, __int64, __int64))(*(_QWORD *)v9 + 144LL))(v9, a1 + 1, a2, a3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)v6;
}
