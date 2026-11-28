/*
 * XREFs of ?_FindKnownCustomEventDeviceFromContainer@CAutoPlayParams@@AAEJPAG0I@Z @ 0x69ACD2BC
 * Callers:
 *     ?_DeleteCustomEventInfoIfExists@CAutoPlayParams@@AAEXABU_GUID@@@Z @ 0x69ACCECD (-_DeleteCustomEventInfoIfExists@CAutoPlayParams@@AAEXABU_GUID@@@Z.c)
 *     ?_SaveKnownCustomEventInfo@CAutoPlayParams@@AAEJABU_GUID@@PBG@Z @ 0x69ACE9C1 (-_SaveKnownCustomEventInfo@CAutoPlayParams@@AAEJABU_GUID@@PBG@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _RegGetValueString@20 @ 0x69A661B2 (_RegGetValueString@20.c)
 */

int __thiscall CAutoPlayParams::_FindKnownCustomEventDeviceFromContainer(
        CAutoPlayParams *this,
        unsigned __int16 *psz2,
        unsigned __int16 *a3,
        unsigned int a4)
{
  LSTATUS v4; // eax
  int v5; // esi
  bool v6; // sf
  DWORD v7; // esi
  LSTATUS v8; // eax
  bool v9; // sf
  DWORD i; // [esp-1Ch] [ebp-28Ch]
  unsigned int v12; // [esp+0h] [ebp-270h]
  const unsigned __int16 *v13; // [esp+4h] [ebp-26Ch]
  HKEY phkResult; // [esp+Ch] [ebp-264h] BYREF
  DWORD cchName; // [esp+10h] [ebp-260h] BYREF
  WCHAR Name[260]; // [esp+14h] [ebp-25Ch] BYREF
  WCHAR psz1[40]; // [esp+21Ch] [ebp-54h] BYREF

  v4 = RegOpenKeyExW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\KnownDevices",
         0,
         0x20019u,
         &phkResult);
  v5 = v4;
  v6 = v4 < 0;
  if ( v4 > 0 )
  {
    v5 = (unsigned __int16)v4 | 0x80070000;
    v6 = 1;
  }
  if ( !v6 )
  {
    v7 = 0;
    for ( i = 0; ; i = v7 )
    {
      cchName = 260;
      v8 = RegEnumKeyExW(phkResult, i, Name, &cchName, 0, 0, 0, 0);
      v9 = v8 < 0;
      if ( v8 > 0 )
        v9 = 1;
      if ( v9 )
        break;
      if ( RegGetValueString(phkResult, Name, L"ContainerID", psz1, 0x27u) && !StrCmpIW(psz1, psz2) )
      {
        v5 = StringCchCopyW(39, (char *)a3, Name, v12, v13);
        goto LABEL_13;
      }
      ++v7;
    }
    v5 = -2147024894;
LABEL_13:
    RegCloseKey(phkResult);
  }
  return v5;
}
