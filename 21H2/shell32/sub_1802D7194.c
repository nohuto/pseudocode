/*
 * XREFs of sub_1802D7194 @ 0x1802D7194
 * Callers:
 *     sub_1802D6630 @ 0x1802D6630 (sub_1802D6630.c)
 *     sub_1802D688C @ 0x1802D688C (sub_1802D688C.c)
 *     sub_1802D6CF8 @ 0x1802D6CF8 (sub_1802D6CF8.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

int __fastcall sub_1802D7194(HWND hDlg, __int64 *a2)
{
  __int64 v2; // rax
  int result; // eax
  WCHAR String[80]; // [rsp+20h] [rbp-B8h] BYREF

  v2 = *a2;
  String[0] = 0;
  result = (*(__int64 (__fastcall **)(__int64 *, WCHAR *, __int64))(v2 + 16))(a2, String, 80LL);
  if ( result >= 0 )
    return SetDlgItemTextW(hDlg, 14402, String);
  return result;
}
