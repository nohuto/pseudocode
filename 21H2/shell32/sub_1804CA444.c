/*
 * XREFs of sub_1804CA444 @ 0x1804CA444
 * Callers:
 *     sub_1804C88B0 @ 0x1804C88B0 (sub_1804C88B0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804CA444(__int64 a1, _DWORD *a2)
{
  int v3; // eax
  unsigned int v4; // ecx
  int v6; // [rsp+30h] [rbp-18h] BYREF

  v6 = 4;
  v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, const wchar_t *, _DWORD *, int *))(*(_QWORD *)(a1 + 8) + 88LL))(
         a1 + 8,
         0LL,
         L"EditFlags",
         a2,
         &v6);
  v4 = 0;
  if ( !v3 )
  {
    *a2 = 0;
    return 1;
  }
  return v4;
}
