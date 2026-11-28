/*
 * XREFs of sub_1804114C0 @ 0x1804114C0
 * Callers:
 *     sub_180410A90 @ 0x180410A90 (sub_180410A90.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18025D460 @ 0x18025D460 (sub_18025D460.c)
 */

void __fastcall sub_1804114C0(__int64 a1)
{
  int DriveNumberW; // eax
  __int64 v2; // rcx
  LPCWSTR pszPath; // [rsp+20h] [rbp-18h] BYREF

  if ( *(_DWORD *)(a1 + 384) )
  {
    if ( (*(int (__fastcall **)(_QWORD, __int64, LPCWSTR *))(**(_QWORD **)(a1 + 288) + 40LL))(
           *(_QWORD *)(a1 + 288),
           2147844096LL,
           &pszPath) >= 0 )
    {
      DriveNumberW = PathGetDriveNumberW(pszPath);
      sub_18025D460(v2, DriveNumberW);
      CoTaskMemFree((LPVOID)pszPath);
    }
  }
}
