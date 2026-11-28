/*
 * XREFs of ?_IsDriveItem@@YGHPAUIShellItem@@@Z @ 0x69B805CB
 * Callers:
 *     ?_ShouldAddFilesystemPages@@YG_NPAUIDataObject@@@Z @ 0x69B80C89 (-_ShouldAddFilesystemPages@@YG_NPAUIDataObject@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

BOOL __thiscall _IsDriveItem(void *this)
{
  BOOL v1; // edi
  LPCWSTR pszPath; // [esp+8h] [ebp-8h] BYREF

  v1 = 0;
  if ( (*(int (__thiscall **)(_DWORD, void *, int, LPCWSTR *))(*(_DWORD *)this + 20))(
         *(_DWORD *)(*(_DWORD *)this + 20),
         this,
         -2147123200,
         &pszPath) >= 0 )
  {
    if ( PathIsRootW(pszPath) )
      v1 = !PathIsUNCW(pszPath);
    CoTaskMemFree((LPVOID)pszPath);
  }
  return v1;
}
