/*
 * XREFs of sub_180321880 @ 0x180321880
 * Callers:
 *     <none>
 * Callees:
 *     sub_180064F90 @ 0x180064F90 (sub_180064F90.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18045C3B8 @ 0x18045C3B8 (sub_18045C3B8.c)
 */

__int64 __fastcall sub_180321880(__int64 a1)
{
  IUnknown *v1; // rbx
  HWND phwnd; // [rsp+20h] [rbp-18h] BYREF

  v1 = *(IUnknown **)(a1 - 8);
  sub_180064F90(v1, &phwnd);
  return sub_18045C3B8(phwnd, v1);
}
