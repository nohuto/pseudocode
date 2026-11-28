/*
 * XREFs of ?_ShowHideDefaultBurnerInfo@CCDBurn@@CGXH@Z @ 0x6996DB29
 * Callers:
 *     ?Start@CCDBurn@@UAGJIPAPAXPAI@Z @ 0x6996D9D0 (-Start@CCDBurn@@UAGJIPAPAXPAI@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CCDBurn::_ShowHideDefaultBurnerInfo(void *this)
{
  const WCHAR *v2; // eax
  const WCHAR *v3; // ebx
  const WCHAR *v4; // edi
  const WCHAR *v5; // [esp+4h] [ebp-220h]
  const WCHAR *lpValueName; // [esp+8h] [ebp-21Ch]
  HKEY phkResult; // [esp+Ch] [ebp-218h] BYREF
  BYTE Data[4]; // [esp+10h] [ebp-214h] BYREF
  DWORD pcbData; // [esp+14h] [ebp-210h] BYREF
  unsigned __int16 pvData[260]; // [esp+18h] [ebp-20Ch] BYREF

  if ( !RegOpenKeyExW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning",
          0,
          3u,
          &phkResult) )
  {
    v2 = L"RemoteSessionDisable-CD Recorder Drive";
    lpValueName = L"RemoteSessionDisable-CD Recorder Drive";
    if ( this )
    {
      v2 = L"CD Recorder Drive";
      v5 = L"CD Recorder Drive";
    }
    else
    {
      v5 = L"RemoteSessionDisable-CD Recorder Drive";
    }
    if ( !this )
      lpValueName = L"CD Recorder Drive";
    v3 = L"DriveIndex";
    v4 = L"RemoteSessionDisable-DriveIndex";
    if ( !this )
    {
      v3 = L"RemoteSessionDisable-DriveIndex";
      v4 = L"DriveIndex";
    }
    pcbData = 520;
    pvData[0] = 0;
    if ( !RegGetValueW(phkResult, 0, v2, 2u, 0, pvData, &pcbData) )
    {
      RegSetValueExW(phkResult, lpValueName, 0, 1u, (const BYTE *)pvData, 2 * wcslen(pvData) + 2);
      RegDeleteValueW(phkResult, v5);
    }
    pcbData = 4;
    if ( !RegGetValueW(phkResult, 0, v3, 0x10u, 0, Data, &pcbData) )
    {
      RegSetValueExW(phkResult, v4, 0, 4u, Data, 4u);
      RegDeleteValueW(phkResult, v3);
    }
    RegCloseKey(phkResult);
  }
}
