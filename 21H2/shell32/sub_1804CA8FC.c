/*
 * XREFs of sub_1804CA8FC @ 0x1804CA8FC
 * Callers:
 *     sub_1804C88B0 @ 0x1804C88B0 (sub_1804C88B0.c)
 *     sub_1804CAA18 @ 0x1804CAA18 (sub_1804CAA18.c)
 *     sub_1804CAC74 @ 0x1804CAC74 (sub_1804CAC74.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804CA8FC(__int64 a1, __int64 a2)
{
  int v3; // [rsp+30h] [rbp-18h] BYREF

  v3 = 4;
  return (*(unsigned int (__fastcall **)(__int64, _QWORD, const wchar_t *, __int64, int *))(*(_QWORD *)(a1 + 8) + 88LL))(
           a1 + 8,
           0LL,
           L"EditFlags",
           a2,
           &v3) == 0
       ? 0x80004005
       : 0;
}
