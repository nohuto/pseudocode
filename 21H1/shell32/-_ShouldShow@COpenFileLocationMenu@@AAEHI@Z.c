/*
 * XREFs of ?_ShouldShow@COpenFileLocationMenu@@AAEHI@Z @ 0x69B3273E
 * Callers:
 *     ?QueryContextMenu@COpenFileLocationMenu@@UAGJPAUHMENU__@@IIII@Z @ 0x69B31EA0 (-QueryContextMenu@COpenFileLocationMenu@@UAGJPAUHMENU__@@IIII@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _PathIsEqualOrSubFolder@8 @ 0x698DECB0 (_PathIsEqualOrSubFolder@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

BOOL __thiscall COpenFileLocationMenu::_ShouldShow(COpenFileLocationMenu *this, __int16 a2)
{
  BOOL v2; // edi
  DWORD v3; // esi
  int v4; // eax
  HKEY phkResult; // [esp+4h] [ebp-428h] BYREF
  LPCWSTR pszStr1; // [esp+8h] [ebp-424h] BYREF
  DWORD Type; // [esp+Ch] [ebp-420h] BYREF
  DWORD cchValueName; // [esp+10h] [ebp-41Ch] BYREF
  DWORD cbData; // [esp+14h] [ebp-418h] BYREF
  WCHAR ValueName[260]; // [esp+18h] [ebp-414h] BYREF
  WCHAR Data[260]; // [esp+220h] [ebp-20Ch] BYREF

  v2 = 1;
  if ( (a2 & 0x100) == 0
    && (*(int (__thiscall **)(_DWORD, _DWORD, int, LPCWSTR *))(**((_DWORD **)this + 5) + 20))(
         *(_DWORD *)(**((_DWORD **)this + 5) + 20),
         *((_DWORD *)this + 5),
         -2147319808,
         &pszStr1) >= 0 )
  {
    if ( !RegOpenKeyExW(
            HKEY_LOCAL_MACHINE,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\OpenContainingFolderHiddenList",
            0,
            0x20019u,
            &phkResult) )
    {
      cbData = 520;
      cchValueName = 260;
      v3 = 0;
      do
      {
        if ( RegEnumValueW(phkResult, v3, ValueName, &cchValueName, 0, &Type, (LPBYTE)Data, &cbData) )
          break;
        if ( Type == 1 )
        {
          v4 = lstrlenW(Data);
          v2 = StrCmpNICW(pszStr1, Data, v4) && !PathIsEqualOrSubFolder(Data, pszStr1);
        }
        else if ( Type == 2 )
        {
          SHExpandEnvironmentStringsW(Data, ValueName, 260);
          v2 = !PathIsEqualOrSubFolder(ValueName, pszStr1);
        }
        ++v3;
        cbData = 520;
        cchValueName = 260;
      }
      while ( v2 );
      RegCloseKey(phkResult);
    }
    CoTaskMemFree((LPVOID)pszStr1);
  }
  return v2;
}
