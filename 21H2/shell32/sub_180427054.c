/*
 * XREFs of sub_180427054 @ 0x180427054
 * Callers:
 *     sub_180425300 @ 0x180425300 (sub_180425300.c)
 * Callees:
 *     sub_180026FF8 @ 0x180026FF8 (sub_180026FF8.c)
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall sub_180427054(__int64 a1)
{
  __int64 i; // rsi
  __int64 v3; // rdi
  int (__fastcall *v4)(__int64, __int64 *); // rbx
  __int64 v5; // [rsp+20h] [rbp-40h] BYREF
  __int64 v6; // [rsp+28h] [rbp-38h]
  __int64 v7; // [rsp+30h] [rbp-30h]
  LPCWSTR lpSubKey[3]; // [rsp+38h] [rbp-28h] BYREF

  for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 32); i = (unsigned int)(i + 1) )
  {
    v5 = 0LL;
    v6 = 0LL;
    v7 = 0LL;
    v3 = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 8 * i);
    v4 = *(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v3 + 72LL);
    sub_180055200((__int64)&v5);
    v6 = -1LL;
    v7 = -1LL;
    if ( v4(v3, &v5) >= 0 )
    {
      memset(lpSubKey, 0, sizeof(lpSubKey));
      if ( (int)sub_180026FF8(
                  (__int64)lpSubKey,
                  (__int64)L"%s\\%s",
                  L"Software\\Microsoft\\Windows\\CurrentVersion\\ApplicationView",
                  v5) >= 0 )
        RegDeleteKeyW(HKEY_CURRENT_USER, lpSubKey[0]);
      sub_180055200((__int64)lpSubKey);
    }
    sub_180055200((__int64)&v5);
  }
}
