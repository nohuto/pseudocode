/*
 * XREFs of ?_GetCachedDriveInfoKey@CCDBurn@@CGJPBGPAPAUHKEY__@@H@Z @ 0x69975765
 * Callers:
 *     ?_GetCachedDriveInfo@CCDBurn@@CGJPBGPAKPAH2@Z @ 0x6997570F (-_GetCachedDriveInfo@CCDBurn@@CGJPBGPAKPAH2@Z.c)
 *     ?CDBurn_SetHardwareCompatibilityWithUDF@@YGXHH@Z @ 0x69A28ECE (-CDBurn_SetHardwareCompatibilityWithUDF@@YGXHH@Z.c)
 *     ?_SetCachedDriveInfo@CCDBurn@@CGJPBGKH0@Z @ 0x69A32CF9 (-_SetCachedDriveInfo@CCDBurn@@CGJPBGKH0@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge CCDBurn::_GetCachedDriveInfoKey@<eax>(
        HKEY *a1@<edx>,
        const WCHAR *a2@<ecx>,
        const unsigned __int16 *a3,
        HKEY *a4,
        int a5)
{
  const WCHAR *FileNameW; // eax
  int v7; // ecx
  LSTATUS v8; // eax
  bool v9; // sf
  size_t v11; // [esp-Ch] [ebp-220h]
  const WCHAR *v12; // [esp+0h] [ebp-214h]
  HKEY phkResult; // [esp+4h] [ebp-210h] BYREF
  WCHAR pszPathOut[260]; // [esp+8h] [ebp-20Ch] BYREF

  FileNameW = PathFindFileNameW(a2);
  HIDWORD(v11) = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning\\Drives";
  LODWORD(v11) = 260;
  v7 = PathCchCombine(pszPathOut, v11, FileNameW, v12);
  if ( v7 >= 0 )
  {
    if ( a3 )
      v8 = RegCreateKeyExW(HKEY_CURRENT_USER, pszPathOut, 0, 0, 0, 0x2001Fu, 0, &phkResult, 0);
    else
      v8 = RegOpenKeyExW(HKEY_CURRENT_USER, pszPathOut, 0, 0x20019u, &phkResult);
    v7 = v8;
    v9 = v8 < 0;
    if ( v8 > 0 )
    {
      v7 = (unsigned __int16)v8 | 0x80070000;
      v9 = 1;
    }
    if ( !v9 )
      *a1 = phkResult;
  }
  return v7;
}
