/*
 * XREFs of ?DoesExtensionOptOutOfLowIL@@YGHABU_GUID@@@Z @ 0x69ABED5C
 * Callers:
 *     _SHExtCoCreateLocalServerLowIL@20 @ 0x69ABF404 (_SHExtCoCreateLocalServerLowIL@20.c)
 * Callees:
 *     ?StringCchCatW@@YGJPAGIPBG@Z @ 0x6992F410 (-StringCchCatW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __usercall DoesExtensionOptOutOfLowIL@<eax>(int a1@<ecx>, unsigned int a2@<edi>)
{
  int v2; // esi
  WCHAR *v3; // ecx
  int v4; // edi
  WCHAR v5; // ax
  const unsigned __int16 *v8; // [esp+0h] [ebp-1B4h]
  HKEY phkResult; // [esp+4h] [ebp-1B0h] BYREF
  int pvData; // [esp+8h] [ebp-1ACh] BYREF
  DWORD pcbData; // [esp+Ch] [ebp-1A8h] BYREF
  WCHAR SubKey[168]; // [esp+10h] [ebp-1A4h] BYREF
  unsigned __int16 v13[40]; // [esp+160h] [ebp-54h] BYREF

  v2 = 0;
  if ( (int)SHStringFromGUIDW(a1, v13, 39) >= 0 )
  {
    v3 = SubKey;
    v4 = 167;
    do
    {
      if ( v4 == -2147483479 )
        break;
      v5 = *(WCHAR *)((char *)v3 + (char *)L"Software\\Classes\\CLSID\\" - (char *)SubKey);
      if ( !v5 )
        break;
      *v3++ = v5;
      --v4;
    }
    while ( v4 );
    if ( !v4 )
      --v3;
    *v3 = 0;
    if ( v4
      && StringCchCatW(167, SubKey, v13, a2, v8) >= 0
      && (!RegOpenKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 0x101u, &phkResult)
       || !RegOpenKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 0x201u, &phkResult)) )
    {
      pcbData = 4;
      if ( !RegGetValueW(phkResult, 0, L"DisableLowILProcessIsolation", 0x18u, 0, &pvData, &pcbData) && pvData )
        v2 = 1;
      RegCloseKey(phkResult);
    }
  }
  return v2;
}
