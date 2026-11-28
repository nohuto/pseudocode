/*
 * XREFs of sub_18024B3B0 @ 0x18024B3B0
 * Callers:
 *     sub_18024C1E0 @ 0x18024C1E0 (sub_18024C1E0.c)
 * Callees:
 *     sub_18008843C @ 0x18008843C (sub_18008843C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18024B028 @ 0x18024B028 (sub_18024B028.c)
 */

__int64 __fastcall sub_18024B3B0(__int64 a1)
{
  int v2; // ebx
  __int64 v3; // rcx
  __int64 v4; // r8
  HKEY phkResult; // [rsp+50h] [rbp-28h] BYREF
  HKEY hKey; // [rsp+58h] [rbp-20h] BYREF
  DWORD dwDisposition; // [rsp+60h] [rbp-18h] BYREF

  v2 = -2147467259;
  if ( !RegCreateKeyExW(HKEY_CURRENT_USER, L"Software\\Clients\\Mail", 0, 0LL, 0, 0x3001Fu, 0LL, &hKey, 0LL) )
  {
    if ( RegCreateKeyExW(hKey, L"Netscape Messenger", 0, 0LL, 1u, 5u, 0LL, &phkResult, &dwDisposition) )
      goto LABEL_7;
    if ( dwDisposition == 2 || (unsigned int)sub_18024B028(v3, (__int64)phkResult) )
    {
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 24) + 16LL))(*(_QWORD *)(a1 + 24));
      v2 = sub_18008843C((__int64)phkResult, 0LL, v4, a1 + 24);
    }
    RegCloseKey(phkResult);
    if ( v2 < 0 )
LABEL_7:
      SHDeleteKeyW(hKey, L"Netscape Messenger");
    RegCloseKey(hKey);
  }
  return (unsigned int)v2;
}
