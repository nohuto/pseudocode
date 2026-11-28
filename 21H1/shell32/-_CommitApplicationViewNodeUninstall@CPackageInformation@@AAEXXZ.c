/*
 * XREFs of ?_CommitApplicationViewNodeUninstall@CPackageInformation@@AAEXXZ @ 0x6996CF9F
 * Callers:
 *     ?Commit@CPackageInformation@@UAGJH@Z @ 0x698F6580 (-Commit@CPackageInformation@@UAGJH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPBGZZ @ 0x698DBD34 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJP.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

void __thiscall CPackageInformation::_CommitApplicationViewNodeUninstall(CPackageInformation *this)
{
  CPackageInformation *v1; // eax
  unsigned int i; // ebx
  int v3; // esi
  int (__thiscall *v4)(_DWORD, int, unsigned int *); // edi
  LPCWSTR lpSubKey[3]; // [esp+14h] [ebp-28h] BYREF
  unsigned int v7; // [esp+20h] [ebp-1Ch] BYREF
  int v8; // [esp+24h] [ebp-18h]
  int v9; // [esp+28h] [ebp-14h]
  int v10; // [esp+38h] [ebp-4h]

  v1 = this;
  for ( i = 0; i < *((_DWORD *)this + 5); ++i )
  {
    v7 = 0;
    v8 = 0;
    v9 = 0;
    v10 = 0;
    v3 = *(_DWORD *)(*((_DWORD *)v1 + 4) + 4 * i);
    v4 = *(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)v3 + 36);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v7);
    v8 = -1;
    v9 = -1;
    if ( v4(v4, v3, &v7) >= 0 )
    {
      memset(lpSubKey, 0, sizeof(lpSubKey));
      LOBYTE(v10) = 1;
      if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
             (int)lpSubKey,
             (int)L"%s\\%s",
             L"Software\\Microsoft\\Windows\\CurrentVersion\\ApplicationView",
             v7) >= 0 )
        RegDeleteKeyW(HKEY_CURRENT_USER, lpSubKey[0]);
      LOBYTE(v10) = 2;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)lpSubKey);
    }
    v10 = 3;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v7);
    v1 = this;
    v10 = -1;
  }
}
