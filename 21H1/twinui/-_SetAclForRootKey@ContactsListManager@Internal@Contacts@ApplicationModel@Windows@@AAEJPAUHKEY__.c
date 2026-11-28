/*
 * XREFs of ?_SetAclForRootKey@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@AAEJPAUHKEY__@@@Z @ 0x103FEB4B
 * Callers:
 *     ?_OpenRootRegistryKey@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@AAEJPAPAUHKEY__@@@Z @ 0x103FEABD (-_OpenRootRegistryKey@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@AAEJPAPAUH.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100ACE5B (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     _SHGetUserSid@8 @ 0x100B14C1 (_SHGetUserSid@8.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x100EE05B (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

int __thiscall Windows::ApplicationModel::Contacts::Internal::ContactsListManager::_SetAclForRootKey(
        Windows::ApplicationModel::Contacts::Internal::ContactsListManager *this,
        HKEY hKey)
{
  int v2; // ecx
  int v3; // esi
  signed int LastError; // eax
  bool v5; // sf
  LSTATUS v6; // eax
  LPWSTR v8; // [esp+Ch] [ebp-214h] BYREF
  int v9; // [esp+10h] [ebp-210h]
  int v10; // [esp+14h] [ebp-20Ch]
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [esp+18h] [ebp-208h] BYREF
  WCHAR StringSecurityDescriptor[256]; // [esp+1Ch] [ebp-204h] BYREF

  v8 = 0;
  v9 = 0;
  v10 = 0;
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((int)&v8);
  v9 = -1;
  v10 = -1;
  v3 = SHGetUserSid(v2, &v8);
  if ( v3 >= 0 )
  {
    v3 = StringCchPrintfW(
           (unsigned __int16 *)StringSecurityDescriptor,
           0x100u,
           L"D:P(A;OICI;KA;;;SY)(A;OICI;KA;;;BA)(A;OICI;KA;;;%s)",
           v8);
    if ( v3 >= 0 )
    {
      if ( ConvertStringSecurityDescriptorToSecurityDescriptorW(StringSecurityDescriptor, 1u, &SecurityDescriptor, 0) )
      {
        v6 = RegSetKeySecurity(hKey, 4u, SecurityDescriptor);
        v3 = v6;
        if ( v6 > 0 )
          v3 = (unsigned __int16)v6 | 0x80070000;
        LocalFree(SecurityDescriptor);
      }
      else
      {
        LastError = GetLastError();
        v3 = LastError;
        v5 = LastError < 0;
        if ( LastError > 0 )
        {
          v3 = (unsigned __int16)LastError | 0x80070000;
          v5 = 1;
        }
        if ( !v5 )
          v3 = -2147467259;
      }
    }
  }
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((int)&v8);
  return v3;
}
