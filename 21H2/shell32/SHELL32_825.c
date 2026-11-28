/*
 * XREFs of SHELL32_825 @ 0x180212D50
 * Callers:
 *     sub_1800D5588 @ 0x1800D5588 (sub_1800D5588.c)
 *     sub_180261A64 @ 0x180261A64 (sub_180261A64.c)
 *     sub_180266464 @ 0x180266464 (sub_180266464.c)
 *     sub_180545984 @ 0x180545984 (sub_180545984.c)
 *     sub_18058D908 @ 0x18058D908 (sub_18058D908.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     SHELL32_847 @ 0x1801E44A0 (SHELL32_847.c)
 */

__int64 __fastcall SHELL32_825(unsigned int a1, __int64 a2, unsigned int a3, __int64 a4, _QWORD *a5)
{
  int v9; // ebx
  LPVOID v11; // [rsp+30h] [rbp-48h] BYREF
  __int64 v12; // [rsp+38h] [rbp-40h] BYREF

  v12 = 0LL;
  v9 = CoCreateInstance(&stru_180627B10, 0LL, 1u, &stru_18064D578, &v11);
  if ( v9 >= 0 )
  {
    v9 = SHELL32_847(a1, a2, a3, (int)v11, a4, (__int64)&v12);
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v11 + 16LL))(v11);
  }
  *a5 = v12;
  return (unsigned int)v9;
}
