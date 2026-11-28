/*
 * XREFs of ?_Initialize@CExtensionStateManager@@AAEJPBGPAUHSTRING__@@@Z @ 0x103DD0EB
 * Callers:
 *     ?CreateInstance@CExtensionStateManager@@SGJPBGPAUHSTRING__@@ABU_GUID@@PAPAX@Z @ 0x103DB326 (-CreateInstance@CExtensionStateManager@@SGJPBGPAUHSTRING__@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPBGZZ @ 0x100DC204 (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPBGZZ.c)
 */

int __userpurge CExtensionStateManager::_Initialize@<eax>(
        CExtensionStateManager *this@<ecx>,
        size_t *a2@<esi>,
        const unsigned __int16 *a3,
        HSTRING string)
{
  HKEY *v4; // edi
  int v5; // esi
  PCWSTR StringRawBuffer; // eax
  LSTATUS Key; // eax
  LPCWSTR lpSubKey[3]; // [esp+Ch] [ebp-Ch] BYREF

  v4 = (HKEY *)((char *)this + 12);
  if ( *((_DWORD *)this + 3) )
    return -2147418113;
  memset(lpSubKey, 0, sizeof(lpSubKey));
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0);
  v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
         0,
         a2,
         lpSubKey,
         (unsigned int)L"%s\\%s",
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AppContract",
         StringRawBuffer);
  if ( v5 >= 0 )
  {
    Key = RegCreateKeyExW(HKEY_CURRENT_USER, lpSubKey[0], 0, 0, 0, 0xF003Fu, 0, v4, 0);
    v5 = Key;
    if ( Key > 0 )
      v5 = (unsigned __int16)Key | 0x80070000;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)lpSubKey);
  return v5;
}
