/*
 * XREFs of SHELL32_816 @ 0x180225DF0
 * Callers:
 *     sub_180225C60 @ 0x180225C60 (sub_180225C60.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     SHELL32_815 @ 0x1801E45C0 (SHELL32_815.c)
 */

__int64 __fastcall SHELL32_816(unsigned int a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v8; // ebx
  LPVOID ppv; // [rsp+30h] [rbp-38h] BYREF

  v8 = CoCreateInstance(&stru_180627B10, 0LL, 1u, &stru_18064D578, &ppv);
  if ( v8 >= 0 )
  {
    v8 = SHELL32_815(a1, a2, (__int64)ppv, a3, a4);
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v8;
}
