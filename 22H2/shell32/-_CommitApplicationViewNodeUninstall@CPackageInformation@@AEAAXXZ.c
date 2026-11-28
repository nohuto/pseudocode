/*
 * XREFs of ?_CommitApplicationViewNodeUninstall@CPackageInformation@@AEAAXXZ @ 0x180425BF4
 * Callers:
 *     ?Commit@CPackageInformation@@UEAAJH@Z @ 0x180423EA0 (-Commit@CPackageInformation@@UEAAJH@Z.c)
 * Callees:
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180008264 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800BF0D0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall CPackageInformation::_CommitApplicationViewNodeUninstall(CPackageInformation *this)
{
  __int64 i; // rsi
  __int64 v3; // rdi
  int (__fastcall *v4)(__int64, __int64 *); // rbx
  __int64 v5; // [rsp+20h] [rbp-40h] BYREF
  __int64 v6; // [rsp+28h] [rbp-38h]
  __int64 v7; // [rsp+30h] [rbp-30h]
  LPCWSTR lpSubKey[3]; // [rsp+38h] [rbp-28h] BYREF

  for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 8); i = (unsigned int)(i + 1) )
  {
    v5 = 0LL;
    v6 = 0LL;
    v7 = 0LL;
    v3 = *(_QWORD *)(*((_QWORD *)this + 3) + 8 * i);
    v4 = *(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v3 + 72LL);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v5);
    v6 = -1LL;
    v7 = -1LL;
    if ( v4(v3, &v5) >= 0 )
    {
      memset(lpSubKey, 0, sizeof(lpSubKey));
      if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                  (__int64)lpSubKey,
                  (__int64)L"%s\\%s",
                  L"Software\\Microsoft\\Windows\\CurrentVersion\\ApplicationView",
                  v5) >= 0 )
        RegDeleteKeyW(HKEY_CURRENT_USER, lpSubKey[0]);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpSubKey);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v5);
  }
}
