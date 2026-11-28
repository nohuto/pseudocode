/*
 * XREFs of sub_1802F3B44 @ 0x1802F3B44
 * Callers:
 *     sub_180221048 @ 0x180221048 (sub_180221048.c)
 *     sub_1802F3830 @ 0x1802F3830 (sub_1802F3830.c)
 * Callees:
 *     sub_180064F90 @ 0x180064F90 (sub_180064F90.c)
 *     sub_18007BE88 @ 0x18007BE88 (sub_18007BE88.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

BOOL __fastcall sub_1802F3B44(IUnknown *punk, __int64 a2, int a3)
{
  int v5; // [rsp+30h] [rbp-28h]
  HWND phwnd; // [rsp+40h] [rbp-18h] BYREF

  v5 = 0;
  sub_18007BE88(16128, 0, a3, 2, 0LL, punk, v5);
  sub_180064F90(punk, &phwnd);
  return SHCreateThread((LPTHREAD_START_ROUTINE)sub_1802F38A0, (void *)1, 8u, 0LL);
}
