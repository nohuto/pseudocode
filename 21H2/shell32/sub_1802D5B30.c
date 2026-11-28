/*
 * XREFs of sub_1802D5B30 @ 0x1802D5B30
 * Callers:
 *     <none>
 * Callees:
 *     sub_180064F90 @ 0x180064F90 (sub_180064F90.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18028BD60 @ 0x18028BD60 (sub_18028BD60.c)
 */

__int64 __fastcall sub_1802D5B30(__int64 a1)
{
  __int64 result; // rax
  const WCHAR *v2; // rbx
  __int64 v3; // [rsp+28h] [rbp-30h]
  HWND phwnd; // [rsp+40h] [rbp-18h] BYREF

  result = 0LL;
  v2 = (const WCHAR *)(a1 + 64);
  if ( *(_WORD *)(a1 + 64) )
  {
    sub_180064F90(*(IUnknown **)(a1 - 8), &phwnd);
    return sub_18028BD60(0LL, phwnd, v2, 0LL, 1, v3, 3);
  }
  return result;
}
