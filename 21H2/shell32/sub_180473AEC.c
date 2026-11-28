/*
 * XREFs of sub_180473AEC @ 0x180473AEC
 * Callers:
 *     sub_180473BE4 @ 0x180473BE4 (sub_180473BE4.c)
 * Callees:
 *     sub_1800AF488 @ 0x1800AF488 (sub_1800AF488.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180473AEC(__int64 a1)
{
  UINT DriveTypeW; // esi
  __int64 v2; // rdi
  int (__fastcall *v3)(__int64, _QWORD, __int64, LPCWSTR *); // rbx
  __int64 v4; // rdx
  LPCWSTR pszPath; // [rsp+30h] [rbp-18h] BYREF

  DriveTypeW = 0;
  pszPath = 0LL;
  v2 = *(_QWORD *)(a1 + 80);
  v3 = *(int (__fastcall **)(__int64, _QWORD, __int64, LPCWSTR *))(*(_QWORD *)v2 + 112LL);
  sub_1800AF488((void **)&pszPath, 0LL);
  if ( v3(v2, 0LL, 1LL, &pszPath) >= 0 && !PathIsUNCW(pszPath) )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( pszPath[v4] );
    if ( PathCchStripToRoot((PWSTR)pszPath, v4 + 1) >= 0 )
      DriveTypeW = GetDriveTypeW(pszPath);
  }
  if ( pszPath )
    CoTaskMemFree((LPVOID)pszPath);
  return DriveTypeW;
}
