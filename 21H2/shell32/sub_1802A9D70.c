/*
 * XREFs of sub_1802A9D70 @ 0x1802A9D70
 * Callers:
 *     sub_1802ABDF8 @ 0x1802ABDF8 (sub_1802ABDF8.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802A9D70(__int64 a1)
{
  unsigned int IsURLW; // ebx
  LPCWSTR pszPath; // [rsp+20h] [rbp-18h] BYREF

  IsURLW = 0;
  if ( (*(int (__fastcall **)(__int64, __int64, LPCWSTR *))(*(_QWORD *)a1 + 40LL))(a1, 2147647488LL, &pszPath) >= 0 )
  {
    IsURLW = PathIsURLW(pszPath);
    CoTaskMemFree((LPVOID)pszPath);
  }
  return IsURLW;
}
