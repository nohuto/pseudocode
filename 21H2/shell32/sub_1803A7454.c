/*
 * XREFs of sub_1803A7454 @ 0x1803A7454
 * Callers:
 *     sub_1803A7D28 @ 0x1803A7D28 (sub_1803A7D28.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall sub_1803A7454(__int64 a1)
{
  BOOL v1; // ebx
  LPCWSTR pszPath; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  if ( (*(int (__fastcall **)(__int64, __int64, LPCWSTR *))(*(_QWORD *)a1 + 40LL))(a1, 2147844096LL, &pszPath) >= 0 )
  {
    if ( PathIsRootW(pszPath) )
      v1 = !PathIsUNCW(pszPath);
    CoTaskMemFree((LPVOID)pszPath);
  }
  return v1;
}
