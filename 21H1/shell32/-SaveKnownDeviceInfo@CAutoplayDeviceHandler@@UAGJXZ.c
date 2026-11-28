/*
 * XREFs of ?SaveKnownDeviceInfo@CAutoplayDeviceHandler@@UAGJXZ @ 0x69B50A80
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCatW@@YGJPAGIPBG@Z @ 0x6992F410 (-StringCchCatW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?SHRegSetString@@YGJPAUHKEY__@@PBG11@Z @ 0x69A603F5 (-SHRegSetString@@YGJPAUHKEY__@@PBG11@Z.c)
 */

int __stdcall CAutoplayDeviceHandler::SaveKnownDeviceInfo(CAutoplayDeviceHandler *this)
{
  int v1; // esi
  LSTATUS v2; // eax
  bool v3; // sf
  _WORD *v4; // ecx
  _WORD *v5; // esi
  LSTATUS v7; // eax
  bool v8; // sf
  _WORD *v9; // ecx
  _WORD *v10; // edx
  LSTATUS v12; // eax
  bool v13; // sf
  _WORD *v14; // ecx
  _WORD *v15; // edx
  LSTATUS v17; // eax
  size_t v19; // [esp-4h] [ebp-220h]
  unsigned int v20; // [esp+0h] [ebp-21Ch]
  const unsigned __int16 *v21; // [esp+0h] [ebp-21Ch]
  const unsigned __int16 *v22; // [esp+4h] [ebp-218h]
  const unsigned __int16 *v23; // [esp+4h] [ebp-218h]
  HKEY phkResult; // [esp+Ch] [ebp-210h] BYREF
  WCHAR SubKey[260]; // [esp+10h] [ebp-20Ch] BYREF

  qmemcpy(SubKey, L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\KnownDevices\\", 0xA4u);
  LODWORD(v19) = 356;
  memset(&SubKey[82], 0, v19);
  v1 = StringCchCatW(260, SubKey, *((unsigned __int16 **)this + 2), v20, v22);
  if ( v1 >= 0 )
  {
    v2 = RegCreateKeyExW(HKEY_CURRENT_USER, SubKey, 0, 0, 0, 0x20006u, 0, &phkResult, 0);
    v1 = v2;
    v3 = v2 < 0;
    if ( v2 > 0 )
    {
      v1 = (unsigned __int16)v2 | 0x80070000;
      v3 = 1;
    }
    if ( !v3 )
    {
      v1 = SHRegSetString(
             L"KnownInterfaces",
             phkResult,
             (const WCHAR *)this + 12,
             (unsigned __int16 *)&pszSubIdList,
             v21,
             v23);
      if ( v1 >= 0 )
      {
        v4 = (_WORD *)*((_DWORD *)this + 139);
        v5 = v4 + 1;
        while ( *v4++ )
          ;
        v7 = RegSetValueExW(phkResult, L"ContainerID", 0, 1u, *((const BYTE **)this + 139), 2 * (v4 - v5) + 2);
        v1 = v7;
        v8 = v7 < 0;
        if ( v7 > 0 )
        {
          v1 = (unsigned __int16)v7 | 0x80070000;
          v8 = 1;
        }
        if ( !v8 )
        {
          v9 = (_WORD *)*((_DWORD *)this + 3);
          v10 = v9 + 1;
          while ( *v9++ )
            ;
          v12 = RegSetValueExW(phkResult, L"Label", 0, 1u, *((const BYTE **)this + 3), 2 * (v9 - v10) + 2);
          v1 = v12;
          v13 = v12 < 0;
          if ( v12 > 0 )
          {
            v1 = (unsigned __int16)v12 | 0x80070000;
            v13 = 1;
          }
          if ( !v13 )
          {
            v14 = (_WORD *)*((_DWORD *)this + 4);
            v15 = v14 + 1;
            while ( *v14++ )
              ;
            v17 = RegSetValueExW(phkResult, L"Icon", 0, 2u, *((const BYTE **)this + 4), 2 * (v14 - v15) + 2);
            v1 = v17;
            if ( v17 > 0 )
              v1 = (unsigned __int16)v17 | 0x80070000;
          }
        }
      }
      RegCloseKey(phkResult);
    }
  }
  return v1;
}
