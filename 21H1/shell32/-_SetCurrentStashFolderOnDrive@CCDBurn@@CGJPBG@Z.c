/*
 * XREFs of ?_SetCurrentStashFolderOnDrive@CCDBurn@@CGJPBG@Z @ 0x69A33061
 * Callers:
 *     ?_HandleApply@CCDBurn@@AAEHPAUHWND__@@@Z @ 0x69A30ED7 (-_HandleApply@CCDBurn@@AAEHPAUHWND__@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ___report_rangecheckfailure @ 0x6997BF4B (___report_rangecheckfailure.c)
 *     ?_GetCurrentStashDrive@CCDBurn@@CGJPAGIH@Z @ 0x69A2F86A (-_GetCurrentStashDrive@CCDBurn@@CGJPAGIH@Z.c)
 *     ?_GetCurrentStashFolder@CCDBurn@@CGJPAGIH@Z @ 0x69A2F8D9 (-_GetCurrentStashFolder@CCDBurn@@CGJPAGIH@Z.c)
 */

int __usercall CCDBurn::_SetCurrentStashFolderOnDrive@<eax>(unsigned __int16 *a1@<ecx>, unsigned int a2@<edi>)
{
  int result; // eax
  unsigned int v4; // ecx
  bool v5; // sf
  size_t v6; // [esp-10h] [ebp-244h]
  size_t v7; // [esp-8h] [ebp-23Ch]
  unsigned int v8; // [esp+0h] [ebp-234h]
  int v9; // [esp+0h] [ebp-234h]
  struct _SHFILEOPSTRUCTW v10; // [esp+4h] [ebp-230h] BYREF
  WCHAR String1[262]; // [esp+24h] [ebp-210h] BYREF

  String1[0] = 0;
  if ( CCDBurn::_GetCurrentStashDrive(260, (char *)String1, a1, v8, (int)v10.hwnd) >= 0
    && CompareStringOrdinal(String1, -1, a1, -1, 1) == 2 )
  {
    return 0;
  }
  String1[0] = 0;
  if ( CCDBurn::_GetCurrentStashFolder((char *)String1, 0, a2, v9) >= 0 )
  {
    v4 = 2 * wcslen(String1) + 2;
    if ( v4 >= 0x20A )
      __report_rangecheckfailure();
    v10.hwnd = 0;
    *(WCHAR *)((char *)String1 + v4) = 0;
    v10.pFrom = String1;
    v10.fFlags = 1052;
    v10.pTo = 0;
    memset(&v10.fAnyOperationsAborted, 0, 12);
    v10.wFunc = 3;
    STORAGE_SHFileOperation(&v10);
  }
  String1[0] = 0;
  if ( GetTempPathW(0x105u, String1) )
  {
    LODWORD(v7) = 261;
    PathCchStripToRoot(String1, v7);
  }
  if ( CompareStringOrdinal(a1, -1, String1, -1, 1) == 2 )
  {
    SHDeleteValueW(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning",
      L"ImageStashLocation");
    return 0;
  }
  else
  {
    HIDWORD(v6) = a1;
    LODWORD(v6) = 261;
    result = PathCchCombine(String1, v6, L"Windows Burn Temp Files", (PCWSTR)HIDWORD(v7));
    if ( result >= 0 )
    {
      if ( CreateDirectoryW(String1, 0) )
      {
        result = SHSetValueW(
                   HKEY_CURRENT_USER,
                   L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning",
                   L"ImageStashLocation",
                   1u,
                   String1,
                   2 * wcslen(String1) + 2);
        if ( result > 0 )
          return (unsigned __int16)result | 0x80070000;
      }
      else
      {
        result = GetLastError();
        v5 = result < 0;
        if ( result > 0 )
        {
          result = (unsigned __int16)result | 0x80070000;
          v5 = result < 0;
        }
        if ( !v5 )
          return -2147467259;
      }
    }
  }
  return result;
}
