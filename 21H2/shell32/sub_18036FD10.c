/*
 * XREFs of sub_18036FD10 @ 0x18036FD10
 * Callers:
 *     sub_18036BD00 @ 0x18036BD00 (sub_18036BD00.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18036FD10(__int64 a1, __int64 a2)
{
  int v3; // eax
  int v4; // ecx
  int v6; // [rsp+30h] [rbp-18h] BYREF

  v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, const wchar_t *, int *))(*(_QWORD *)a2 + 40LL))(
         a2,
         *(_QWORD *)(a1 + 16),
         L"DesktopAppX",
         &v6);
  v4 = 0;
  if ( v3 >= 0 )
    LOBYTE(v4) = v6 == 1;
  *(_DWORD *)(a1 + 216) = v4;
  return 0LL;
}
