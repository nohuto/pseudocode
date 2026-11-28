/*
 * XREFs of sub_1802AAE48 @ 0x1802AAE48
 * Callers:
 *     sub_1802AA430 @ 0x1802AA430 (sub_1802AA430.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802AAE48(__int64 a1, LPARAM a2, LPARAM a3)
{
  HWND v5; // rcx
  LPARAM lParam[3]; // [rsp+20h] [rbp-28h] BYREF

  lParam[0] = a2;
  lParam[1] = (LPARAM)sub_1802AAEE0;
  (*(void (__fastcall **)(LPARAM))(*(_QWORD *)a3 + 8LL))(a3);
  v5 = *(HWND *)(a1 + 72);
  lParam[2] = a3;
  SendMessageW(v5, 0x1115u, 0LL, (LPARAM)lParam);
  return (*(__int64 (__fastcall **)(LPARAM))(*(_QWORD *)a3 + 16LL))(a3);
}
