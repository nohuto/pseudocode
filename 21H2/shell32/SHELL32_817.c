/*
 * XREFs of SHELL32_817 @ 0x180229360
 * Callers:
 *     sub_180229E9C @ 0x180229E9C (sub_180229E9C.c)
 *     sub_180263BB0 @ 0x180263BB0 (sub_180263BB0.c)
 *     sub_180265B88 @ 0x180265B88 (sub_180265B88.c)
 *     sub_180266464 @ 0x180266464 (sub_180266464.c)
 *     sub_180293600 @ 0x180293600 (sub_180293600.c)
 *     sub_180295DEC @ 0x180295DEC (sub_180295DEC.c)
 *     sub_180545984 @ 0x180545984 (sub_180545984.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     SHELL32_814 @ 0x1801E4650 (SHELL32_814.c)
 */

__int64 __fastcall SHELL32_817(__int64 a1, unsigned int a2, __int64 a3, __int64 a4, __int64 a5, _QWORD *a6)
{
  int v10; // ebx
  LPVOID ppv; // [rsp+60h] [rbp-58h] BYREF
  __int64 v13; // [rsp+68h] [rbp-50h] BYREF

  v13 = 0LL;
  v10 = CoCreateInstance(&stru_180627B10, 0LL, 1u, &stru_18064D578, &ppv);
  if ( v10 >= 0 )
  {
    v10 = SHELL32_814(a1, a2, a3, 0LL, a4, 0LL, 0LL, 0LL, (__int64)ppv, a5, (__int64)&v13);
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  *a6 = v13;
  return (unsigned int)v10;
}
