/*
 * XREFs of sub_1800CFBD4 @ 0x1800CFBD4
 * Callers:
 *     sub_18002DA94 @ 0x18002DA94 (sub_18002DA94.c)
 *     sub_1800CF9D8 @ 0x1800CF9D8 (sub_1800CF9D8.c)
 *     sub_1800CFA8C @ 0x1800CFA8C (sub_1800CFA8C.c)
 *     sub_18010FE94 @ 0x18010FE94 (sub_18010FE94.c)
 *     sub_18034765C @ 0x18034765C (sub_18034765C.c)
 *     sub_1804C58D4 @ 0x1804C58D4 (sub_1804C58D4.c)
 *     sub_1804DB42C @ 0x1804DB42C (sub_1804DB42C.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800CFBD4(unsigned int a1, __int64 a2, _QWORD *a3)
{
  HRESULT v6; // ebx
  LPVOID ppv; // [rsp+30h] [rbp-28h] BYREF

  *a3 = 0LL;
  if ( a1 )
  {
    v6 = CoCreateInstance(&stru_180621C70, 0LL, 1u, &stru_180621C80, &ppv);
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, __int64, _QWORD *))(*(_QWORD *)ppv + 40LL))(ppv, a1, a2, a3);
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v6;
}
