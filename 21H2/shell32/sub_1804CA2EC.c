/*
 * XREFs of sub_1804CA2EC @ 0x1804CA2EC
 * Callers:
 *     sub_1804C8F10 @ 0x1804C8F10 (sub_1804C8F10.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804CA2EC(__int64 a1, __int64 a2, int a3)
{
  int v4; // [rsp+30h] [rbp-18h] BYREF

  v4 = 2 * a3;
  return (*(unsigned int (__fastcall **)(__int64, const WCHAR *, _QWORD, __int64, int *))(*(_QWORD *)(a1 + 8) + 88LL))(
           a1 + 8,
           L"DefaultIcon",
           0LL,
           a2,
           &v4) == 0
       ? 0x80004005
       : 0;
}
